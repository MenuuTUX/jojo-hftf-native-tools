// sub_800F9D14
int __fastcall sub_800F9D14(int a1)
{
  int v2; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = v2 << 16;
  if ( result == 0 )
  {
    *(_BYTE *)(a1 + 354) = 0;
    result = sub_800C1F38(a1);
  }
  *(_BYTE *)(a1 + 1) = 0;
  return result;
}

