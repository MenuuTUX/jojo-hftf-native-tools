// sub_800317B4
int __fastcall sub_800317B4(int a1, _BYTE *a2, unsigned __int8 a3)
{
  __int16 v6; // $a0
  __int16 v7; // $a1
  char v8; // $s3
  int v9; // $s0
  int v10; // $s4
  char v11; // $v0
  char v12; // $v0
  char v13; // $v0
  int v14; // $v1
  char v15; // $v0
  bool v16; // dc
  int v17; // $v0
  unsigned __int8 v18; // $a0
  char v19; // $v0
  int result; // $v0

  if ( a3 != 0 )
  {
    v6 = word_8006CECE;
    v7 = word_8006CECA;
    v8 = a2[4];
  }
  else
  {
    v6 = word_8006CEBE;
    v7 = word_8006CEBA;
    v8 = a2[3];
  }
  if ( v8 >= 8 )
  {
    if ( v8 != 8 )
      goto LABEL_36;
    if ( (v6 & 0xA0A0) != 0 )
    {
      sub_8002438C(140);
      a2[8] = 20;
      if ( a3 == 0 )
      {
        byte_8006CE57 ^= 1u;
        if ( (byte_8006CE57 & 1) != 0 )
          goto LABEL_36;
        v18 = 0;
LABEL_35:
        sub_80011160(v18, 1, 125, 20);
        goto LABEL_36;
      }
    }
    else
    {
      if ( (v7 & 0xA0A0) == 0 )
        goto LABEL_36;
      v19 = a2[8] - 1;
      a2[8] = v19;
      if ( (v19 & 0x80) == 0 )
        goto LABEL_36;
      sub_8002438C(140);
      a2[8] = 6;
      if ( a3 == 0 )
      {
        byte_8006CE57 ^= 1u;
        if ( (byte_8006CE57 & 1) != 0 )
          goto LABEL_36;
        v18 = 0;
        goto LABEL_35;
      }
    }
    byte_8006CE57 ^= 2u;
    if ( (byte_8006CE57 & 2) != 0 )
      goto LABEL_36;
    v18 = 1;
    goto LABEL_35;
  }
  v9 = *(unsigned __int16 *)(2 * v8 + 16 * a3 + a1);
  v10 = v9;
  if ( (v6 & 0x2020) != 0 )
  {
    sub_8002438C(140);
    v11 = 20;
LABEL_12:
    a2[8] = v11;
    v14 = ++v9 << 16;
    if ( (__int16)v9 >= 9 )
    {
      v9 = 0;
LABEL_19:
      v14 = v9 << 16;
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  if ( (v6 & 0x8080) != 0 )
  {
    sub_8002438C(140);
    v12 = 20;
  }
  else
  {
    if ( (v7 & 0x2020) != 0 )
    {
      v13 = a2[8] - 1;
      a2[8] = v13;
      v14 = v9 << 16;
      if ( (v13 & 0x80) == 0 )
        goto LABEL_20;
      sub_8002438C(140);
      v11 = 6;
      goto LABEL_12;
    }
    v14 = v9 << 16;
    if ( (v7 & 0x8080) == 0 )
      goto LABEL_20;
    v15 = a2[8] - 1;
    a2[8] = v15;
    v16 = (v15 & 0x80) == 0;
    v17 = v9 << 16;
    if ( v16 )
      goto LABEL_21;
    sub_8002438C(140);
    v12 = 6;
  }
  a2[8] = v12;
  v14 = --v9 << 16;
  if ( (v9 & 0x8000) != 0 )
  {
    v9 = 8;
    goto LABEL_19;
  }
LABEL_20:
  v17 = v10 << 16;
LABEL_21:
  if ( v14 != v17 )
    *(_WORD *)(2 * v8 + 16 * a3 + a1) = v9;
LABEL_36:
  result = (unsigned __int8)byte_8006CE57;
  *(_BYTE *)(a1 + 39) = byte_8006CE57;
  return result;
}

