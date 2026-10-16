// sub_80034F2C
int __fastcall sub_80034F2C(int a1)
{
  char v1; // $a1
  int result; // $v0
  int v3; // $v0
  int v4; // $v1

  v1 = *(_BYTE *)(a1 + 6);
  result = 1;
  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 1 )
      return result;
    v4 = 0x100000;
    if ( *(__int16 *)(a1 + 106) >= 113 )
    {
      *(_BYTE *)(a1 + 6) = v1 + 1;
      *(_WORD *)(a1 + 106) = 112;
      return 112;
    }
    v3 = *(_DWORD *)(a1 + 104);
  }
  else
  {
    if ( *(__int16 *)(a1 + 106) < 64 )
    {
      *(_BYTE *)(a1 + 6) = v1 + 1;
      *(_WORD *)(a1 + 106) = 64;
      return 64;
    }
    v3 = *(_DWORD *)(a1 + 104);
    v4 = -2097152;
  }
  result = v3 + v4;
  *(_DWORD *)(a1 + 104) = result;
  return result;
}

