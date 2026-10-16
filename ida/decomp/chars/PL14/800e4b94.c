// sub_800E4B94
int __fastcall sub_800E4B94(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  int result; // $v0
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v0
  int v9; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = v2 != 0;
  result = v2 + 1;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 7) = result;
    return result;
  }
  sub_80026A04(a1);
  v6 = *(unsigned __int8 *)(a1 + 7);
  result = 2;
  if ( v6 == 1 )
  {
    if ( sub_800E647C(a1) == 0 && (*(_DWORD *)(v3 + 4) & 0xFFFF00) == 0x100 )
    {
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        v7 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 16;
        *(_BYTE *)(a1 + 7) = v7 + 1;
        sub_800268BC(a1, off_800E8DC8);
      }
      result = (unsigned __int8)byte_80066CA2;
      if ( byte_80066CA2 == 0 )
        return sub_800B428C((_DWORD *)a1);
      return result;
    }
LABEL_14:
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  if ( v6 != 2 )
    return result;
  v8 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v8;
  v9 = v8;
  if ( v8 == 0 )
    goto LABEL_14;
  result = 128;
  if ( v9 == 8 )
    *(_BYTE *)(a1 + 184) = 0x80;
  return result;
}

