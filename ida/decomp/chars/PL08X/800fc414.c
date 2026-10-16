// sub_800FC414
int __fastcall sub_800FC414(int a1)
{
  int result; // $v0
  char v3; // $v0
  unsigned __int8 v4; // $a1
  char v5; // $v0
  bool v6; // dc

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 1 )
      return result;
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    if ( sub_800C36F4(a1) )
      return sub_800C4354(a1);
    if ( sub_800B0160(a1) )
      return sub_800C2E80(a1);
    v5 = *(_BYTE *)(a1 + 598) + 1;
    *(_BYTE *)(a1 + 598) = v5;
    v6 = v5 >= 112;
    result = v5 < 9;
    if ( !v6 )
    {
      if ( result != 0 )
        return result;
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        result = 2293760;
        if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
          return result;
      }
      else
      {
        result = *(_WORD *)(a1 + 460) & 0x8000;
        if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
          return result;
      }
    }
    *(_DWORD *)(a1 + 108) = 2293760;
    return sub_800C1F38(a1);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = *(_BYTE *)(a1 + 8);
    v4 = *(_BYTE *)(a1 + 610);
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_BYTE *)(a1 + 598) = 0;
    *(_BYTE *)(a1 + 8) = v3 + 1;
    return sub_800BB5A0(a1, v4);
  }
  return result;
}

