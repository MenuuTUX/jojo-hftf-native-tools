// sub_800E31D4
int __fastcall sub_800E31D4(int a1)
{
  int result; // $v0
  int v3; // $a0
  char v4; // $v0
  int v5; // $a0
  __int16 v6; // $v1
  int v7; // $v0
  int v8; // $v1

  result = (unsigned __int8)byte_80066CA2;
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      if ( *(_BYTE *)(a1 + 6) == 1 )
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          v7 = *(unsigned __int8 *)(a1 + 5);
          *(_BYTE *)(a1 + 1) = 0;
          result = v7 + 1;
          *(_BYTE *)(a1 + 5) = result;
          return result;
        }
        v8 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 108) = v8;
      }
      return sub_80026A04(a1);
    }
    if ( *(_WORD *)(a1 + 12) != 0 && (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 && sub_800E34C8(a1) == 0 )
    {
      if ( *(_BYTE *)(a1 + 313) == 0 )
      {
LABEL_12:
        v5 = *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        v6 = *(_WORD *)(a1 + 12) - 1;
        *(_DWORD *)(a1 + 108) += v5;
        *(_WORD *)(a1 + 12) = v6;
        return sub_80026A04(a1);
      }
      v4 = *(_BYTE *)(a1 + 6);
    }
    else
    {
      v4 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 0;
    }
    *(_BYTE *)(a1 + 6) = v4 + 1;
    sub_800268BC(a1, (int)off_800E70D0);
    sub_80025A50(a1, 2u);
    goto LABEL_12;
  }
  return result;
}

