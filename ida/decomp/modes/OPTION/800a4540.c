// sub_800A4540
int __fastcall sub_800A4540(int a1, int a2, int a3, int a4, int a5, char a6)
{
  char v7; // $v0
  char v8; // $v0
  char v9; // $v0
  bool v10; // dc
  int result; // $v0
  int v12; // $s0
  char v13; // $v0

  if ( (a2 & 0x10000000) != 0 )
  {
    sub_8002438C(262);
    v7 = 16;
LABEL_8:
    v12 = a5 - 1;
    *(_BYTE *)(a4 + 8) = v7;
    if ( a5 - 1 < 0 )
      return a6;
    return v12;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    sub_8002438C(262);
    v8 = 16;
LABEL_13:
    *(_BYTE *)(a4 + 8) = v8;
    result = a5 + 1;
    if ( a6 >= a5 + 1 )
      return result;
    return 0;
  }
  if ( (a1 & 0x10000000) != 0 )
  {
    v9 = *(_BYTE *)(a4 + 8) - 1;
    *(_BYTE *)(a4 + 8) = v9;
    v10 = (v9 & 0x80) == 0;
    result = a5;
    if ( v10 )
      return result;
    sub_8002438C(262);
    v7 = 6;
    goto LABEL_8;
  }
  result = a5;
  if ( (a1 & 0x40000000) != 0 )
  {
    v13 = *(_BYTE *)(a4 + 8) - 1;
    *(_BYTE *)(a4 + 8) = v13;
    v10 = (v13 & 0x80) == 0;
    result = a5;
    if ( !v10 )
    {
      sub_8002438C(262);
      v8 = 6;
      goto LABEL_13;
    }
  }
  return result;
}

