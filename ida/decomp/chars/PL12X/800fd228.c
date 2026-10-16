// sub_800FD228
int __fastcall sub_800FD228(int a1)
{
  int v2; // $a1
  int result; // $v0
  int v4; // $s1
  char v5; // $v1
  int v6; // $v0
  int v7; // $a0
  int v8; // $v0
  int v9; // $a0
  __int16 v10; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 372);
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
      {
        *(_BYTE *)(a1 + 6) = v5 + 1;
        *(_WORD *)(a1 + 256) = 199;
        *(_BYTE *)(a1 + 316) = 1;
        *(_BYTE *)(a1 + 320) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 6) = 1;
      v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 6);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = a1;
      *(_WORD *)(a1 + 256) = 0;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
    }
    result = 2;
    if ( *(_BYTE *)(a1 + 6) == 2 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        v7 = a1;
        if ( (*(_DWORD *)(v4 + 4) & 0xFFFF00) != 0x20100 )
          goto LABEL_14;
        v8 = sub_800FDDD4(a1);
        v7 = a1;
        if ( v8 != 0 )
          goto LABEL_14;
        if ( *(_BYTE *)(a1 + 313) == 0 )
        {
LABEL_15:
          v9 = *(_DWORD *)(a1 + 116);
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          result = *(_DWORD *)(a1 + 108) + v9;
          v10 = *(_WORD *)(a1 + 12) - 1;
          *(_DWORD *)(a1 + 108) = result;
          *(_WORD *)(a1 + 12) = v10;
          return result;
        }
      }
      v7 = a1;
LABEL_14:
      ++*(_BYTE *)(a1 + 5);
      sub_80025A50(v7, 2u);
      goto LABEL_15;
    }
  }
  return result;
}

