// sub_80026158
int __fastcall sub_80026158(unsigned __int8 *a1)
{
  int v1; // $v1
  unsigned __int8 v2; // $a1
  int v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v0
  unsigned __int8 v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1
  int result; // $v0
  int v10; // $v1
  unsigned __int8 v11; // $a1
  int v12; // $v1
  __int16 v13; // $v0
  int v14; // $v1
  __int16 v15; // $v0
  bool v16; // dc
  int v17; // $v0

  if ( a1[1] == 255 )
    goto LABEL_27;
  if ( (word_8006CEBE & 0x1000) != 0 || (word_8006CECE & 0x1000) != 0 )
  {
    if ( a1[2] < 2u )
      goto LABEL_27;
    v1 = a1[1];
    *((_WORD *)a1 + 2) = 32;
LABEL_15:
    v6 = v1 - 1;
    if ( v1 - 1 < 0 )
      v6 = a1[2] - 1;
    a1[1] = v6;
    goto LABEL_27;
  }
  if ( (word_8006CEBE & 0x4000) != 0 || (word_8006CECE & 0x4000) != 0 )
  {
    v2 = 0;
    if ( a1[2] < 2u )
      goto LABEL_27;
    v3 = a1[1];
    v4 = 32;
    goto LABEL_23;
  }
  if ( (word_8006CEBA & 0x1000) != 0 || (word_8006CECA & 0x1000) != 0 )
  {
    if ( a1[2] < 2u )
      goto LABEL_27;
    v5 = *((_WORD *)a1 + 2) - 1;
    *((_WORD *)a1 + 2) = v5;
    if ( (v5 & 0x8000) == 0 )
      goto LABEL_27;
    v1 = a1[1];
    *((_WORD *)a1 + 2) = 8;
    goto LABEL_15;
  }
  if ( (word_8006CEBA & 0x4000) == 0 && (word_8006CECA & 0x4000) == 0 )
  {
    *((_WORD *)a1 + 2) = 32;
    goto LABEL_27;
  }
  if ( a1[2] >= 2u )
  {
    v7 = *((_WORD *)a1 + 2) - 1;
    *((_WORD *)a1 + 2) = v7;
    v2 = 0;
    if ( v7 < 0 )
    {
      v3 = a1[1];
      v4 = 8;
LABEL_23:
      *((_WORD *)a1 + 2) = v4;
      v8 = v3 + 1;
      if ( v8 < a1[2] )
        v2 = v8;
      a1[1] = v2;
    }
  }
LABEL_27:
  result = -2147024896;
  if ( *a1 == 255 )
    return result;
  if ( word_8006CEBE < 0 || word_8006CECE < 0 )
  {
    result = 32;
    if ( a1[3] < 2u )
      return result;
    v10 = *a1;
    *((_WORD *)a1 + 3) = 32;
LABEL_32:
    result = v10 - 1;
    if ( v10 - 1 < 0 )
      result = a1[3] - 1;
    *a1 = result;
    return result;
  }
  if ( (word_8006CEBE & 0x2000) != 0 || (word_8006CECE & 0x2000) != 0 )
  {
    result = a1[3] < 2u;
    v11 = 0;
    if ( a1[3] < 2u )
      return result;
    v12 = *a1;
    v13 = 32;
    goto LABEL_39;
  }
  if ( word_8006CEBA < 0 || word_8006CECA < 0 )
  {
    result = a1[3] < 2u;
    if ( a1[3] < 2u )
      return result;
    v15 = *((_WORD *)a1 + 3) - 1;
    *((_WORD *)a1 + 3) = v15;
    v16 = (v15 & 0x8000) == 0;
    result = 8;
    if ( v16 )
      return result;
    v10 = *a1;
    *((_WORD *)a1 + 3) = 8;
    goto LABEL_32;
  }
  if ( (word_8006CEBA & 0x2000) == 0 )
  {
    result = 32;
    if ( (word_8006CECA & 0x2000) == 0 )
    {
      *((_WORD *)a1 + 3) = 32;
      return result;
    }
  }
  result = a1[3] < 2u;
  if ( a1[3] >= 2u )
  {
    v17 = *((unsigned __int16 *)a1 + 3) - 1;
    *((_WORD *)a1 + 3) = v17;
    result = v17 << 16;
    v11 = 0;
    if ( result < 0 )
    {
      v12 = *a1;
      v13 = 8;
LABEL_39:
      *((_WORD *)a1 + 3) = v13;
      v14 = v12 + 1;
      result = v14 < a1[3];
      if ( v14 < a1[3] )
        v11 = v14;
      *a1 = v11;
    }
  }
  return result;
}

