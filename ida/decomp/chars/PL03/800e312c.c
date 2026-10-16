// sub_800E312C
int __fastcall sub_800E312C(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  v3 = *(char *)(a1 + 77);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  result = 9;
  if ( v3 != -1 && (result = 1, *(_BYTE *)(v2 + 506) == 9) && *(_BYTE *)(v2 + 78) == 1 )
  {
    result = 128;
    if ( v3 != 0 )
    {
      *(_BYTE *)(a1 + 184) = 0x80;
      *(_BYTE *)(a1 + 176) = -125;
      return 131;
    }
  }
  else
  {
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(v2 + 517) = 0;
  }
  return result;
}

