import unittest

import playlist_tool


class PlaylistToolTests(unittest.TestCase):
    def test_parse_canonical_and_legacy_rows(self):
        self.assertEqual(
            playlist_tool.parse_line("Station Name https://example.test/live dB24"),
            ("Station Name", "https://example.test/live", 24),
        )
        self.assertEqual(
            playlist_tool.parse_line("Station Name\thttps://example.test/live\t7"),
            ("Station Name", "https://example.test/live", -1),
        )
        self.assertIsNone(playlist_tool.parse_line("bad\trow"))

    def test_format_uses_tag_for_measured_cut_and_zero_for_unmeasured(self):
        self.assertEqual(
            playlist_tool.format_line("Station Name", "https://example.test/live", 0),
            "Station Name https://example.test/live dB0",
        )
        self.assertEqual(
            playlist_tool.format_line("Station Name", "https://example.test/live", -1),
            "Station Name https://example.test/live 0",
        )

    def test_half_step_matches_firmware_rounding_in_both_directions(self):
        self.assertEqual(playlist_tool.half_step(0, 3), 2)
        self.assertEqual(playlist_tool.half_step(10, 6), 8)

    def test_estimate_chains_three_independent_windows(self):
        blocks = [(1.0, -8.0), (11.0, -12.0), (21.0, -18.0)]
        cut, level = playlist_tool.estimate_cut(blocks, -18.0)
        self.assertEqual(cut, 3)
        self.assertAlmostEqual(level, -38.0 / 3.0)

    def test_calculation_ignores_estimate_window_and_leans_from_stored_cut(self):
        blocks = [(29.9, -5.0), (30.0, -10.0), (40.0, -10.0)]
        cut, level = playlist_tool.calculate_cut(blocks, -18.0, 4)
        self.assertEqual(cut, 6)
        self.assertAlmostEqual(level, -10.0)


if __name__ == "__main__":
    unittest.main()
