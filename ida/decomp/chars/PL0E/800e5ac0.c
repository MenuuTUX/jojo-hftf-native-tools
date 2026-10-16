// sub_800E5AC0
int __fastcall sub_800E5AC0(int a1)
{
  int v1; // $v0
  int v3; // $s0
  __int16 v4; // $v1
  int result; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 != 0 && *(_BYTE *)(v3 + 361) != 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    v4 = *(_WORD *)(v3 + 110);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 110) = v4;
    return 1;
  }
  else if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
  }
  else
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
    }
    if ( *(_BYTE *)(v3 + 78) != 1 || (result = 256, (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100) )
    {
      ++*(_BYTE *)(a1 + 6);
      return sub_800268BC(a1, (int)off_800E6FD8[0]);
    }
  }
  return result;
}

