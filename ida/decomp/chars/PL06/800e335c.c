// sub_800E335C
int __fastcall sub_800E335C(int a1)
{
  int v2; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_800268BC(a1, (int)off_800EA3FC);
  }
  return result;
}

