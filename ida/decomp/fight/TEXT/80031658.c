// sub_80031658
int __fastcall sub_80031658(int a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  __int16 v5; // $v1
  __int16 v6; // $a0
  int v7; // $s0
  int v8; // $s3
  unsigned __int8 v9; // $v0
  unsigned __int8 v10; // $v0
  unsigned __int8 v11; // $v0
  int v12; // $v1
  unsigned __int8 v13; // $v0
  bool v14; // dc
  int v15; // $v0
  int result; // $v0

  if ( a3 != 0 )
  {
    v5 = word_8006CECE;
    v6 = word_8006CECA;
    v7 = a2[4];
  }
  else
  {
    v5 = word_8006CEBE;
    v6 = word_8006CEBA;
    v7 = a2[3];
  }
  v8 = v7;
  v9 = 20;
  if ( (v5 & 0x1000) != 0 )
  {
LABEL_9:
    a2[9] = v9;
    sub_8002438C(137);
    --v7;
    v12 = v8 << 24;
    if ( (v7 & 0x80) != 0 )
      v7 = 10;
    goto LABEL_16;
  }
  v10 = 20;
  if ( (v5 & 0x4000) != 0 )
    goto LABEL_14;
  if ( (v6 & 0x1000) == 0 )
  {
    v12 = v7 << 24;
    if ( (v6 & 0x4000) == 0 )
      goto LABEL_16;
    v13 = a2[9] - 1;
    a2[9] = v13;
    v14 = (v13 & 0x80) == 0;
    v15 = v7 << 24;
    if ( v14 )
      goto LABEL_17;
    v10 = 6;
LABEL_14:
    a2[9] = v10;
    sub_8002438C(137);
    ++v7;
    v12 = v8 << 24;
    if ( (char)v7 >= 11 )
      v7 = 0;
    goto LABEL_16;
  }
  v11 = a2[9] - 1;
  a2[9] = v11;
  v12 = v7 << 24;
  if ( (v11 & 0x80) != 0 )
  {
    v9 = 6;
    goto LABEL_9;
  }
LABEL_16:
  v15 = v7 << 24;
LABEL_17:
  v14 = v12 == v15;
  result = a3;
  if ( !v14 )
  {
    if ( a3 != 0 )
      a2[4] = v7;
    else
      a2[3] = v7;
  }
  return result;
}

