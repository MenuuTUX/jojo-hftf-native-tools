// sub_800FD94C
int __fastcall sub_800FD94C(int a1)
{
  int v2; // $a1
  int v3; // $v0
  char v4; // $v0
  int result; // $v0
  int v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 )
  {
    if ( byte_80066CA2 == 0 )
      sub_80026A04(a1);
    v6 = -131072;
    if ( *(_BYTE *)(a1 + 11) == 0 )
      v6 = 0x10000;
    result = *(_DWORD *)(a1 + 104) + (v6 | 0x8000);
    *(_DWORD *)(a1 + 104) = result;
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 5) = v4 + 1;
    result = -1;
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x10100 )
      *(_BYTE *)(v2 + 77) = -1;
  }
  return result;
}

