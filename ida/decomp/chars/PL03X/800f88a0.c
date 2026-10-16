// sub_800F88A0
int __fastcall sub_800F88A0(int a1)
{
  _BYTE *v2; // $s1
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  sub_80026A04(a1);
  result = 9;
  if ( *(char *)(a1 + 77) != -1 && v2[506] == 9 )
  {
    result = 128;
    if ( *(_BYTE *)(a1 + 77) != 0 )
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
    v2[507] = 0;
    v2[517] = 0;
  }
  return result;
}

