// sub_800C798C
BOOL __fastcall sub_800C798C(int a1)
{
  int v2; // $s0
  int v3; // $a0
  char v4; // $v0
  __int16 v5; // $v1
  int v6; // $s0
  int v7; // $v0
  __int16 v8; // $v1
  int v9; // $v0
  __int16 v10; // $v1
  BOOL result; // $v0

  v2 = 0;
  do
  {
    v3 = sub_80025548(6u, 1, 1);
    if ( v3 != 0 )
    {
      v4 = *(_BYTE *)(a1 + 19);
      *(_BYTE *)(v3 + 50) = 24;
      *(_BYTE *)(v3 + 19) = v4;
      *(_WORD *)(v3 + 106) = HIWORD(dword_800DAE70);
      v5 = HIWORD(dword_800DAE74);
      *(_WORD *)(v3 + 240) = 63;
      *(_WORD *)(v3 + 238) = 63;
      *(_DWORD *)(v3 + 196) = 0x80000;
      *(_WORD *)(v3 + 110) = v5;
    }
    ++v2;
  }
  while ( (unsigned __int16)v2 < 8u );
  v6 = 0;
  do
  {
    v7 = sub_80025548(6u, 1, 4);
    if ( v7 != 0 )
    {
      *(_BYTE *)(v7 + 19) = *(_BYTE *)(a1 + 19);
      *(_WORD *)(v7 + 106) = HIWORD(dword_800DAE70);
      v8 = HIWORD(dword_800DAE74);
      *(_WORD *)(v7 + 240) = 63;
      *(_WORD *)(v7 + 238) = 63;
      *(_DWORD *)(v7 + 196) = 0x40000;
      *(_BYTE *)(v7 + 50) = 24;
      *(_WORD *)(v7 + 110) = v8;
    }
    v9 = sub_80025548(6u, 1, 5);
    if ( v9 != 0 )
    {
      *(_BYTE *)(v9 + 19) = *(_BYTE *)(a1 + 19);
      *(_WORD *)(v9 + 106) = HIWORD(dword_800DAE70);
      v10 = HIWORD(dword_800DAE74);
      *(_WORD *)(v9 + 240) = 63;
      *(_WORD *)(v9 + 238) = 63;
      *(_DWORD *)(v9 + 196) = 0x40000;
      *(_BYTE *)(v9 + 50) = 24;
      *(_WORD *)(v9 + 110) = v10;
    }
    result = (unsigned __int16)++v6 < 4u;
  }
  while ( (unsigned __int16)v6 < 4u );
  return result;
}

