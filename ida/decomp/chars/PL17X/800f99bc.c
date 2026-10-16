// sub_800F99BC
int __fastcall sub_800F99BC(int a1)
{
  int result; // $v0
  int v3; // $a0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  char v7; // $a1
  int v8; // $v1

  result = (unsigned __int8)byte_80066CA2;
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  if ( byte_80066CA2 == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 6);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( v5 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        v8 = *(unsigned __int8 *)(a1 + 23);
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        if ( v8 != 0 )
          return sub_80025A50(a1, 2u);
      }
      else
      {
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 && *(_BYTE *)(a1 + 23) != 0 )
          sub_80025A50(a1, 2u);
        return sub_80026A04(a1);
      }
    }
    else
    {
      v7 = *(_BYTE *)(a1 + 136);
      *(_BYTE *)(a1 + 6) = v6;
      sub_800BB2A4(a1, v7);
      return sub_800258F0(a1, 2u);
    }
  }
  return result;
}

