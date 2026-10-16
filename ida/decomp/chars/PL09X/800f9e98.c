// sub_800F9E98
int __fastcall sub_800F9E98(int a1, int a2)
{
  int result; // $v0

  result = HIWORD(dword_80066CE8) - 48;
  *(_WORD *)(a2 + 106) = result;
  return result;
}

