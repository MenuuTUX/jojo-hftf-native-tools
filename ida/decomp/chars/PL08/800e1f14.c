// sub_800E1F14
int __fastcall sub_800E1F14(int a1)
{
  unsigned int v2; // $v1
  int v3; // $s1
  int result; // $v0
  char v5; // $v0
  int v6; // $v1
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    v7 = *(_DWORD *)(v3 + 112);
    v8 = *(_DWORD *)(a1 + 104) + v7;
    *(_DWORD *)(a1 + 112) = v7;
    *(_DWORD *)(a1 + 104) = v8;
    sub_80026A04(a1);
    result = 7;
    if ( *(_BYTE *)(v3 + 506) != 7 )
    {
      v9 = *(unsigned __int8 *)(a1 + 610);
      ++*(_BYTE *)(a1 + 8);
      if ( v9 != 0 )
        return sub_800B4AD0(a1, 0x18u);
      else
        return sub_800B4AD0(a1, 0x17u);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v5 = *(_BYTE *)(a1 + 8);
    v6 = *(unsigned __int8 *)(a1 + 610);
    *(_BYTE *)(a1 + 611) = 0;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    if ( v6 != 0 )
      return sub_800B4AD0(a1, 9u);
    else
      return sub_800B4AD0(a1, 8u);
  }
  return result;
}

