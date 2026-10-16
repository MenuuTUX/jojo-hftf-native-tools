// sub_800F9E74
int __fastcall sub_800F9E74(int a1, int a2)
{
  int result; // $v0

  result = *(unsigned __int16 *)(a1 + 106);
  *(_WORD *)(a2 + 106) = result;
  return result;
}

