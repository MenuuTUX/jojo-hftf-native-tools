// sub_800C6FF8
BOOL __fastcall sub_800C6FF8(int a1)
{
  unsigned __int16 i; // $s0
  int v3; // $v1
  __int16 v4; // $v0
  char v5; // $v0

  sub_800C7C34(a1);
  for ( i = 0; i < 8u; ++i )
  {
    v3 = sub_80025548(6u, 2, 1);
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 50) = 24;
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v4 = *(_WORD *)(a1 + 106) + 56;
      else
        v4 = *(_WORD *)(a1 + 106) - 56;
      *(_WORD *)(v3 + 106) = v4;
      *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110) + 68;
      v5 = *(_BYTE *)(a1 + 19);
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = i;
      *(_BYTE *)(v3 + 19) = v5;
    }
  }
  return sub_800C7B1C(a1);
}

