"""Focused tests for the final gate's source and missing-evidence behavior."""

import importlib.util
import tempfile
import unittest
from pathlib import Path


SCRIPT = Path(__file__).resolve().parents[1] / "final_gate.py"
SPEC = importlib.util.spec_from_file_location("phase1_final_gate", SCRIPT)
gate = importlib.util.module_from_spec(SPEC)
assert SPEC.loader is not None
SPEC.loader.exec_module(gate)


class FinalGateTests(unittest.TestCase):
    def test_source_scan_ignores_comments_and_strings_but_finds_guest_addresses(self):
        with tempfile.TemporaryDirectory() as tmp:
            source = Path(tmp) / "sample.c"
            source.write_text(
                '/* CPUState #include <psxrecomp/runtime.h> 0x80010000 */\n'
                'const char *note = "0x1F801040";\n'
                'unsigned address = 0x80010000;\n',
                encoding="utf-8",
            )
            findings = gate.source_findings(source)
        self.assertEqual(["no_guest_address_literal"], [item["rule"] for item in findings])

    def test_phase1_report_keeps_phase4_checks_unmeasured(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp) / "platform"
            root.mkdir()
            (root / "clean.c").write_text("int main(void) { return 0; }\n", encoding="utf-8")
            report = gate.phase1_report(root)
        self.assertEqual("pass", report["checks"][0]["status"])
        self.assertEqual("NOT_MEASURED", report["status"])
        checks = {item["id"]: item for item in report["phase4_final_target_checks"]["checks"]}
        self.assertEqual("NOT_MEASURED", checks["translated_symbols"]["status"])

    def test_supplied_product_is_scanned_and_missing_binary_is_not_a_pass(self):
        with tempfile.TemporaryDirectory() as tmp:
            product = Path(tmp) / "Jojo.app"
            product.mkdir()
            (product / "resource.txt").write_bytes(b"psxrecomp")
            report = gate.final_report(None, None, product, None)
        checks = {item["id"]: item for item in report["checks"]}
        self.assertEqual("fail", checks["product_strings"]["status"])
        self.assertEqual("NOT_MEASURED", checks["translated_symbols"]["status"])
        self.assertEqual("fail", report["status"])


if __name__ == "__main__":
    unittest.main()
