// sub_800E5CAC
int __fastcall sub_800E5CAC(int a1)
{
  __int16 v2; // $v0
  int v3; // $a0
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(char *)(a1 + 77) > 0 )
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 77));
    *(_BYTE *)(a1 + 77) = 0;
  }
  v2 = *(_WORD *)(a1 + 14) + 1;
  v3 = v2;
  *(_WORD *)(a1 + 14) = v2;
  result = 3 * (((unsigned __int64)(1431655766LL * v2) >> 32) - (v2 >> 15));
  if ( (v3 - result) << 16 == 0 )
  {
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 9);
    if ( result != 0 )
      *(_DWORD *)(result + 128) = a1;
  }
  return result;
}

