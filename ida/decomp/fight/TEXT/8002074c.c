// sub_8002074C
unsigned int __fastcall sub_8002074C(char *a1)
{
  unsigned int v1; // $t0
  char v2; // $t1
  int v3; // $a3
  _BYTE *v4; // $a2
  int v5; // $v0
  unsigned int v6; // $v0
  int v7; // $v1
  unsigned int v8; // $v0
  char *v9; // $a1
  char v10; // $v0
  unsigned int result; // $v0
  char v12; // $v0
  int v13; // $v1
  int v14; // $v0

  v2 = 0x80;
  v3 = 128;
  v4 = (_BYTE *)&unk_1F800380;
  do
  {
    v5 = v1 & 1;
    if ( (v2 & 7) == 0 )
    {
      LOBYTE(v1) = *a1++;
      v5 = v1 & 1;
    }
    if ( v5 == 0 )
    {
      --v3;
      v14 = (unsigned __int8)*a1++;
      *v4++ = v14;
LABEL_13:
      result = (unsigned __int8)v1;
      goto LABEL_14;
    }
    v6 = (unsigned __int8)*a1;
    v7 = v6 & 0xF;
    v8 = v6 >> 4;
    ++a1;
    if ( v8 != 0 )
    {
      v3 -= v7;
      v9 = &v4[-v8];
      if ( v7 == 0 )
        goto LABEL_13;
      do
      {
        v10 = *v9++;
        --v7;
        *v4++ = v10;
      }
      while ( v7 != 0 );
      result = (unsigned __int8)v1;
    }
    else
    {
      v12 = *a1++;
      v13 = v7 + 1;
      v3 -= v13;
      if ( v13 == 0 )
        goto LABEL_13;
      do
      {
        *v4 = v12;
        --v13;
        ++v4;
      }
      while ( v13 != 0 );
      result = (unsigned __int8)v1;
    }
LABEL_14:
    v1 = result >> 1;
    --v2;
  }
  while ( v3 != 0 );
  return result;
}

