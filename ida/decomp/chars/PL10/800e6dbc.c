// sub_800E6DBC
int __fastcall sub_800E6DBC(int a1)
{
  int result; // $v0
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1

  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 6);
    v3 = v2 != 0;
    v4 = v2 + 1;
    if ( !v3 )
    {
      *(_BYTE *)(a1 + 6) = v4;
      *(_DWORD *)(a1 + 116) = 0x2000;
      *(_DWORD *)(a1 + 124) = 0x4000;
    }
    if ( *(__int16 *)(a1 + 110) >= 35 )
    {
      v5 = *(_DWORD *)(a1 + 116);
      v6 = *(_DWORD *)(a1 + 108) - v5;
      v7 = v5 + *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 108) = v6;
      *(_DWORD *)(a1 + 116) = v7;
      return sub_80026A04(a1);
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

