// sub_800E4680
int __fastcall sub_800E4680(int a1, int a2)
{
  int result; // $v0

  result = HIWORD(dword_80066CE8) + 192;
  *(_WORD *)(a2 + 106) = result;
  return result;
}

