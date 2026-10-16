// sub_800A2584
int __fastcall sub_800A2584(int a1, char a2, _BYTE *a3, char a4)
{
  char *v7; // $v0
  __int16 v8; // $v1
  int v9; // $s0
  int v10; // $s3
  char v11; // $v0
  char v12; // $v0
  char v13; // $v0
  int v14; // $v1
  char v15; // $v0
  bool v16; // dc
  int result; // $v0

  if ( a2 != 0 )
    v7 = &byte_8006CEC8;
  else
    v7 = &byte_8006CEB8;
  v8 = *((_WORD *)v7 + 3);
  v9 = (char)*a3;
  v10 = v9;
  if ( (v8 & 0x2000) != 0 )
  {
    sub_8002438C(140);
    v11 = 20;
LABEL_11:
    *(_BYTE *)(a1 + 8) = v11;
    v14 = ++v9 << 16;
    if ( a4 < (__int16)v9 )
    {
      v9 = 0;
LABEL_18:
      v14 = v9 << 16;
      goto LABEL_19;
    }
    goto LABEL_19;
  }
  if ( v8 < 0 )
  {
    sub_8002438C(140);
    v12 = 20;
  }
  else
  {
    if ( (*((_WORD *)v7 + 1) & 0x2000) != 0 )
    {
      v13 = *(_BYTE *)(a1 + 8) - 1;
      *(_BYTE *)(a1 + 8) = v13;
      v14 = v9 << 16;
      if ( (v13 & 0x80) == 0 )
        goto LABEL_19;
      sub_8002438C(140);
      v11 = 6;
      goto LABEL_11;
    }
    v14 = v9 << 16;
    if ( (*((_WORD *)v7 + 1) & 0x8000) == 0 )
      goto LABEL_19;
    v15 = *(_BYTE *)(a1 + 8) - 1;
    *(_BYTE *)(a1 + 8) = v15;
    v16 = (v15 & 0x80) == 0;
    result = v9 << 16;
    if ( v16 )
      goto LABEL_20;
    sub_8002438C(140);
    v12 = 6;
  }
  *(_BYTE *)(a1 + 8) = v12;
  v14 = --v9 << 16;
  if ( (v9 & 0x8000) != 0 )
  {
    v9 = a4;
    goto LABEL_18;
  }
LABEL_19:
  result = v10 << 16;
LABEL_20:
  if ( v14 != result )
    *a3 = v9;
  return result;
}

