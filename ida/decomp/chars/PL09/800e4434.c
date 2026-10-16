// sub_800E4434
int __fastcall sub_800E4434(int a1, int a2)
{
  int result; // $v0

  result = HIWORD(dword_80066CE8) + 112;
  *(_WORD *)(a2 + 106) = result;
  return result;
}

