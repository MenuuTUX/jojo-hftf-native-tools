// sub_800F6CC0
int __fastcall sub_800F6CC0(int a1)
{
  int v2; // $s0
  unsigned int v3; // $s1
  int v4; // $s3
  int result; // $v0
  void *v6; // $a1
  char v7; // $v1
  int v8; // $v0
  int v9; // $v1
  char v10; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 304);
  result = v3 < 2;
  if ( v3 == 1 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 77) == 2 )
    {
      *(_BYTE *)v2 = 1;
      *(_BYTE *)(v2 + 1) = 1;
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v2 + 517) = 1;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_WORD *)(v2 + 238) = 63;
      *(_WORD *)(v2 + 240) = 63;
      *(_BYTE *)(v4 + 32) = 1;
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(v2 + 506) = 8;
      *(_WORD *)(v2 + 5) = (unsigned __int8)v3;
      *(_BYTE *)(v2 + 7) = 0;
      *(_BYTE *)(v2 + 8) = 1;
      *(_BYTE *)(v2 + 518) = v7;
    }
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      v8 = *(unsigned __int8 *)(a1 + 7);
      v9 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 77) = 0;
      result = v8 + 1;
      *(_BYTE *)(a1 + 7) = result;
      if ( v9 == 0 )
      {
        *(_DWORD *)(a1 + 116) = -262144;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -8192;
        return -8192;
      }
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 7) < 2u )
    {
      if ( *(_BYTE *)(a1 + 7) != 0 )
        return result;
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 267);
      v6 = (void *)off_800FC748;
      return sub_800268BC(a1, (int)v6);
    }
    if ( v3 == 2 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result == 0 )
        return result;
      v10 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_BYTE *)(a1 + 7) = v10 + 1;
      v6 = off_800FC454;
      return sub_800268BC(a1, (int)v6);
    }
    result = -1;
    if ( v3 == 3 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
  }
  return result;
}

