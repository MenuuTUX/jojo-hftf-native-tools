// sub_800E6FA8
int __fastcall sub_800E6FA8(int a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1

  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 6);
    v4 = v3 != 0;
    v5 = v3 + 1;
    if ( v4 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 128) + 372) + 4) & 0xFFFF00) != 0x100 && *(_BYTE *)(a1 + 23) != 0 )
        sub_80025A50(a1, 2u);
      if ( *(char *)(a1 + 77) == -1 )
      {
        v6 = *(unsigned __int8 *)(a1 + 23);
        ++*(_BYTE *)(a1 + 5);
        if ( v6 != 0 )
          sub_80025A50(a1, 2u);
      }
      return sub_80026A04(a1);
    }
    else
    {
      *(_BYTE *)(a1 + 6) = v5;
      sub_800BB2A4(a1, 46);
      return sub_800258F0(a1, 2u);
    }
  }
  return result;
}

