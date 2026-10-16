// sub_800F9E80
int __fastcall sub_800F9E80(int a1, int a2)
{
  int result; // $v0

  result = HIWORD(dword_80066CE8) + 192;
  *(_WORD *)(a2 + 106) = result;
  return result;
}

