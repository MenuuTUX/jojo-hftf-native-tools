// sub_800FBB3C
int __fastcall sub_800FBB3C(int a1)
{
  int v1; // $v0
  int v3; // $s1
  int v4; // $v1
  int result; // $v0
  int v6; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  if ( v1 == 0 || !sub_800BB784(*(_DWORD *)(a1 + 128)) )
    sub_80026A04(a1);
  if ( byte_80066CAD[1] != 0 )
    *(_WORD *)(a1 + 256) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) + *(_WORD *)(a1 + 114);
  v4 = *(char *)(a1 + 77);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + *(_WORD *)(a1 + 118);
  if ( v4 == -1 || (result = 8, (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100) || *(_BYTE *)(v3 + 506) != 8 )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    result = v6 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

