// sub_800F98AC
int __fastcall sub_800F98AC(int a1)
{
  int v2; // $v0
  int result; // $v0
  bool v4; // dc
  int v5; // $v0
  int v6; // $v0
  int v7; // $v1

  v2 = *(unsigned __int8 *)(a1 + 325) - 1;
  if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v2, (result = v2 << 24) == 0) )
  {
    if ( byte_80066CA2 == 0 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
    }
    v4 = sub_800FA2C0(a1) != 0;
    result = 5;
    if ( !v4 )
    {
      v5 = *(unsigned __int8 *)(a1 + 137) - 1;
      *(_BYTE *)(a1 + 137) = v5;
      result = v5 << 24;
      if ( result != 0 )
        return result;
      v6 = (unsigned __int8)(*(_BYTE *)(a1 + 138) + 1);
      *(_BYTE *)(a1 + 138) = v6;
      if ( (char)v6 < 3 )
      {
        v7 = *(unsigned __int8 *)(a1 + 4);
        *(_BYTE *)(a1 + 137) = 2;
        if ( v7 == 1 )
          return sub_800BB2A4(a1, 70);
        else
          return sub_800BB2A4(a1, 66);
      }
      result = 5;
    }
    *(_BYTE *)(a1 + 8) = 5;
  }
  return result;
}

