// sub_8001663C
BOOL __fastcall sub_8001663C(unsigned __int8 a1)
{
  int v2; // $s1
  int v3; // $a0
  char v4; // $v1
  char v5; // $v0
  char v6; // $a1
  char v7; // $v1
  char v8; // $v0
  char v9; // $v1
  __int16 v10; // $v0

  v2 = a1;
  if ( a1 == 2 )
  {
    if ( byte_80066740[0] != 0 )
    {
      v3 = sub_80025548(0, 49, 2);
      v6 = 1;
      *(_BYTE *)(v3 + 8) = 1;
      *(_BYTE *)(v3 + 4) = 0;
      v9 = word_80079206;
      v10 = 30;
    }
    else
    {
      v3 = sub_80025548(0, 49, 2);
      v6 = 0;
      *(_BYTE *)(v3 + 8) = 1;
      *(_BYTE *)(v3 + 4) = 0;
      v9 = word_80079206;
      v10 = 34;
    }
    *(_WORD *)(v3 + 16) = v10;
    *(_BYTE *)(v3 + 10) = 2;
    *(_DWORD *)(v3 + 128) = &byte_800791F8;
    *(_BYTE *)(v3 + 50) = 8;
    *(_BYTE *)(v3 + 9) = v9;
  }
  else if ( byte_80077E98[1300 * word_80079206 + 1072] != 0 )
  {
    v3 = sub_80025548(0, 49, 2);
    *(_BYTE *)(v3 + 4) = a1;
    *(_BYTE *)(v3 + 8) = 0;
    v4 = word_80079206;
    *(_WORD *)(v3 + 16) = 30;
    *(_BYTE *)(v3 + 10) = 1;
    *(_DWORD *)(v3 + 128) = &byte_800791F8;
    *(_BYTE *)(v3 + 9) = v4;
    if ( v2 != 0 )
      v5 = 10;
    else
      v5 = 8;
    *(_BYTE *)(v3 + 50) = v5;
    v6 = 1;
  }
  else
  {
    v3 = sub_80025548(0, 49, 2);
    *(_BYTE *)(v3 + 4) = a1;
    *(_BYTE *)(v3 + 8) = 0;
    v7 = word_80079206;
    *(_WORD *)(v3 + 16) = 34;
    *(_BYTE *)(v3 + 10) = 1;
    *(_DWORD *)(v3 + 128) = &byte_800791F8;
    *(_BYTE *)(v3 + 9) = v7;
    if ( v2 != 0 )
      v8 = 10;
    else
      v8 = 8;
    *(_BYTE *)(v3 + 50) = v8;
    v6 = 0;
  }
  return sub_800167F0(v3, v6);
}

