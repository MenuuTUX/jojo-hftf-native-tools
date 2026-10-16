// sub_800E33BC
int __fastcall sub_800E33BC(int a1)
{
  unsigned int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_800BB648((_DWORD *)a1);
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      v6 = *(unsigned __int8 *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      result = v6 + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = -1;
    if ( v2 == 2 && *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      v4 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 8) = 1;
      *(_DWORD *)(a1 + 112) = -262144;
      result = 0x4000;
      *(_BYTE *)(a1 + 77) = 0;
      *(_DWORD *)(a1 + 120) = 0x4000;
      if ( v4 != 0 )
      {
        result = -*(_DWORD *)(a1 + 112);
        v5 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = v5;
      }
    }
  }
  return result;
}

