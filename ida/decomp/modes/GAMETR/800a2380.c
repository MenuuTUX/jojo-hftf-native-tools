// sub_800A2380
int __fastcall sub_800A2380(int a1, int a2, char a3)
{
  char *v4; // $v0
  __int16 v5; // $v1
  __int16 v6; // $a0
  int v7; // $s0
  int v8; // $s2
  char v9; // $v0
  char v10; // $v0
  char v11; // $v0
  int v12; // $v1
  char v13; // $v0
  bool v14; // dc
  int result; // $v0

  if ( a3 != 0 )
    v4 = &byte_8006CEC8;
  else
    v4 = &byte_8006CEB8;
  v5 = *((_WORD *)v4 + 3);
  v6 = *((_WORD *)v4 + 1);
  v7 = *(unsigned __int8 *)(a2 + 3);
  v8 = v7;
  if ( (v5 & 0x1000) != 0 )
  {
    v9 = 20;
    goto LABEL_10;
  }
  v10 = 20;
  if ( (v5 & 0x4000) != 0 )
    goto LABEL_15;
  if ( (v6 & 0x1000) == 0 )
  {
    v12 = v7 << 24;
    if ( (v6 & 0x4000) == 0 )
      goto LABEL_17;
    v13 = *(_BYTE *)(a2 + 9) - 1;
    *(_BYTE *)(a2 + 9) = v13;
    v14 = (v13 & 0x80) == 0;
    result = v7 << 24;
    if ( v14 )
      goto LABEL_18;
    v10 = 6;
LABEL_15:
    *(_BYTE *)(a2 + 9) = v10;
    sub_8002438C(137);
    ++v7;
    v12 = v8 << 24;
    if ( (char)v7 >= 8 )
      v7 = 0;
    goto LABEL_17;
  }
  v11 = *(_BYTE *)(a2 + 9) - 1;
  *(_BYTE *)(a2 + 9) = v11;
  v12 = v7 << 24;
  if ( v11 < 0 )
  {
    v9 = 6;
LABEL_10:
    *(_BYTE *)(a2 + 9) = v9;
    sub_8002438C(137);
    --v7;
    v12 = v8 << 24;
    if ( (v7 & 0x80) != 0 )
      v7 = 7;
  }
LABEL_17:
  result = v7 << 24;
LABEL_18:
  if ( v12 != result )
    *(_BYTE *)(a2 + 3) = v7;
  return result;
}

