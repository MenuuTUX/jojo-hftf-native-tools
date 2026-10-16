"""Regression proof that shared addresses keep independent replay and bank evidence."""
import importlib.util
import json
from pathlib import Path
import sys
import tempfile

HERE = Path(__file__).resolve().parent

def load(name):
    spec = importlib.util.spec_from_file_location(name, HERE / (name + '.py'))
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module

def main():
    replay, bank = load('replay'), load('bank_replay')
    line = 'JOJO_REPLAY fn=0x800F9000 states=2 compared=2 mismatches=%d reference_only=0 frozen_skip=0 info_undeclared=0 max_stack_depth=8 blocked=0 cyc_ref=200 cyc_nat=10 mem_ops=20 unattempted=0 group=%s'
    functions, groups = replay.replay_counts('\n'.join([line % (0, 'pl02x'), line % (1, 'pl03x')]))
    assert functions['800F9000']['compared'] == 4
    assert functions['800F9000']['mismatches'] == 1
    assert groups['pl02x']['800F9000']['mismatches'] == 0
    assert groups['pl03x']['800F9000']['mismatches'] == 1
    old, old_groups = replay.replay_counts((line % (0, 'pl02x')).split(' group=')[0])
    assert old['800F9000']['compared'] == 2 and old_groups == {}
    with tempfile.TemporaryDirectory() as td:
        root = Path(td); game = root / 'game'; game.mkdir(); bank.GAME = str(game)
        for group in ['pl02x', 'pl03x']:
            (game / ('gen_%s.spec.json' % group)).write_text(json.dumps([{'addr': '800F9000'}]))
        (game / 'bank.json').write_text('original bank')
        run = root / 'run'; run.mkdir()
        summary = {'control': 'native', 'done': 'JOJO_REPLAY done', 'functions': functions, 'groups': groups}
        (run / 'replay_summary.json').write_text(json.dumps(summary))
        sys.argv = ['bank_replay.py', str(run), '--group', 'pl02x']; bank.main()
        assert '800F9000' in json.loads((game / 'gen_pl02x.bank.json').read_text())
        sys.argv = ['bank_replay.py', str(run), '--group', 'pl03x']; bank.main()
        assert json.loads((game / 'gen_pl03x.bank.json').read_text()) == {}
        assert (game / 'bank.json').read_text() == 'original bank'
        summary['skip'] = ['800F9000']
        (run / 'replay_summary.json').write_text(json.dumps(summary))
        sys.argv = ['bank_replay.py', str(run), '--group', 'pl02x']; bank.main()
        assert json.loads((game / 'gen_pl02x.bank.json').read_text()) == {}
        sys.argv = ['bank_replay.py', str(run)]
        try: bank.main()
        except SystemExit as exc: assert exc.code == 2
        else: raise AssertionError('mixed-module results reached the global bank')
        assert (game / 'bank.json').read_text() == 'original bank'
    print('module replay parsing and bank isolation checks passed')

if __name__ == '__main__': main()
