// sub_800E58DC
int __fastcall sub_800E58DC(int a1)
{
  bool v2; // dc
  int v3; // $v0
  int result; // $v0

  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  v2 = *(__int16 *)(a1 + 12) >= 15;
  *(_WORD *)(a1 + 256) = 0;
  if ( !v2 )
    *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 12) & 1;
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  result = v3 << 16;
  if ( result == 0 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

