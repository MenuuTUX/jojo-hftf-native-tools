// sub_800A43D0
int __fastcall sub_800A43D0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // $s0
  int v8; // $v0
  char v9; // $v0
  bool v10; // dc
  int result; // $v0
  char v12; // $v0
  int v13; // $s0
  int v14; // $v0
  char v15; // $v0
  char v16; // $v0

  if ( (a2 & 0x400000) != 0 )
  {
    sub_8002438C(140);
    *(_BYTE *)(a4 + 8) = 16;
    v7 = a5 + 1;
    v8 = a6 << 24;
LABEL_8:
    v10 = v8 >> 24 >= v7;
    result = v7;
    if ( v10 )
      return result;
    return 0;
  }
  if ( (a1 & 0x400000) != 0 )
  {
    v9 = *(_BYTE *)(a4 + 8) - 1;
    *(_BYTE *)(a4 + 8) = v9;
    v10 = (v9 & 0x80) == 0;
    result = a5;
    if ( v10 )
      return result;
    sub_8002438C(140);
    v12 = 6;
    if ( (char)a6 == 127 )
      v12 = 1;
    *(_BYTE *)(a4 + 8) = v12;
    v7 = a5 + 1;
    v8 = a6 << 24;
    goto LABEL_8;
  }
  if ( (a2 & 0x800000) != 0 )
  {
    sub_8002438C(140);
    v13 = a5 - 1;
    *(_BYTE *)(a4 + 8) = 16;
    if ( a5 - 1 >= 0 )
      return v13;
    v14 = a6 << 24;
    return v14 >> 24;
  }
  result = a5;
  if ( (a1 & 0x800000) != 0 )
  {
    v15 = *(_BYTE *)(a4 + 8) - 1;
    *(_BYTE *)(a4 + 8) = v15;
    v10 = (v15 & 0x80) == 0;
    result = a5;
    if ( !v10 )
    {
      sub_8002438C(140);
      v16 = 6;
      if ( (char)a6 == 127 )
        v16 = 1;
      v13 = a5 - 1;
      *(_BYTE *)(a4 + 8) = v16;
      if ( a5 - 1 >= 0 )
        return v13;
      v14 = a6 << 24;
      return v14 >> 24;
    }
  }
  return result;
}

