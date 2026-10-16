// sub_800F8738
int __fastcall sub_800F8738(int a1)
{
  int result; // $v0
  int v3; // $a0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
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
      if ( *(char *)(a1 + 77) != -1
        && ((v7 = *(unsigned __int8 *)(v3 + 506)) == 9 || *(_BYTE *)(v3 + 506) == 0 || v7 == 2 || v7 == 1) )
      {
        if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 && *(_BYTE *)(a1 + 23) != 0 )
          sub_80025A50(a1, 2u);
        return sub_80026A04(a1);
      }
      else
      {
        v8 = *(unsigned __int8 *)(a1 + 23);
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        if ( v8 != 0 )
          return sub_80025A50(a1, 2u);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 6) = v6;
      sub_800BB2A4(a1, 4);
      return sub_800258F0(a1, 2u);
    }
  }
  return result;
}

