// sub_800F91E8
int __fastcall sub_800F91E8(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( byte_80066CA2 == 0 )
    sub_80026A04(a1);
  if ( byte_80066CAD[1] != 0 )
    *(_WORD *)(a1 + 256) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
  v3 = *(char *)(a1 + 77);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 118);
  if ( v3 == -1 || (result = 8, (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100) || *(_BYTE *)(v2 + 506) != 8 )
  {
    v5 = *(unsigned __int8 *)(a1 + 5);
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    result = v5 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

