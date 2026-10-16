// sub_800E29B4
int __fastcall sub_800E29B4(int a1)
{
  _BYTE *v2; // $s1
  int v3; // $v0
  char v4; // $v0
  int result; // $v0
  int v6; // $v1

  v2 = *(_BYTE **)(a1 + 368);
  sub_800E2B24((unsigned __int8 *)a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      v6 = *(unsigned __int8 *)(a1 + 77);
      if ( v6 == 128 )
      {
        ++*(_BYTE *)(a1 + 7);
      }
      else if ( (char)v6 == -1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800BB2A4(a1, 52);
      }
    }
    else if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      v2[507] = 0;
      v2[517] = 0;
      return result;
    }
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = sub_80025548(v2[310] + 4, 0, 0);
    if ( v3 != 0 )
      *(_DWORD *)(v3 + 128) = a1;
    v4 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
  }
  return sub_80026A04(a1);
}

