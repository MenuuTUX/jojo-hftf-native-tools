// sub_800E4674
int __fastcall sub_800E4674(int a1, int a2)
{
  int result; // $v0

  result = *(unsigned __int16 *)(a1 + 106);
  *(_WORD *)(a2 + 106) = result;
  return result;
}

