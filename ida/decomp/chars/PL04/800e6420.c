// sub_800E6420
int __fastcall sub_800E6420(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1
  int result; // $v0
  int v6; // $v0
  int v7; // $hi

  v2 = *(_DWORD *)(a1 + 348);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 || *(_BYTE *)(a1 + 354) == 0 )
  {
    sub_80026A04(a1);
  }
  else
  {
    ++*(_BYTE *)(a1 + 8);
    *(_DWORD *)(v2 + 116) = -65536;
    *(_DWORD *)(v2 + 124) = -16384;
    sub_800268BC(a1, (int)off_800EB008);
  }
  v4 = *(unsigned __int16 *)(a1 + 12);
  result = 1717960704;
  if ( (unsigned int)(v4 - 31) < 0x9F )
  {
    v6 = (__int16)v4 / 20 + 1;
    v7 = (__int16)v4 % v6;
    if ( (__int16)((__int16)v4 / 20) == -1 )
      _break(7u, 0);
    if ( (__int16)((__int16)v4 / 20) == -2 && (__int16)v4 == 0x80000000 )
      _break(6u, 0);
    result = (__int16)v4 % v6;
    if ( v7 == 0 )
    {
      sub_800E6D14(a1);
      *(_BYTE *)(a1 + 603) = 2;
      *(_BYTE *)(a1 + 604) = 2;
      return 2;
    }
  }
  return result;
}

