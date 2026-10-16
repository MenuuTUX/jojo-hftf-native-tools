// sub_800F72D8
int __fastcall sub_800F72D8(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  char v8; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(unsigned __int8 *)(a1 + 8) >= 3u )
  {
    if ( *(_BYTE *)(a1 + 8) == 3 )
    {
      v4 = *(_DWORD *)(a1 + 112);
      v5 = *(_DWORD *)(a1 + 104) + v4;
      v6 = v4 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) = v5;
      *(_DWORD *)(a1 + 112) = v6;
      *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
      if ( sub_800B2738(a1) )
        return sub_800B2744(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v3 = *(_WORD *)(v2 + 106) + 16;
    else
      v3 = *(_WORD *)(v2 + 106) - 16;
    *(_WORD *)(a1 + 106) = v3;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    sub_800268BC(a1, (int)off_800FF838);
  }
  v8 = *(_BYTE *)(v2 + 8);
  *(_BYTE *)(a1 + 8) = v8;
  if ( v8 == 3 )
    sub_800B4AD0(a1, 0xBu);
  return sub_80026A04(a1);
}

