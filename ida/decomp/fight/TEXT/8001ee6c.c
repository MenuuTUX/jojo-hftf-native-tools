// sub_8001EE6C
// write access to const memory has been detected, the output may be wrong!
int sub_8001EE6C()
{
  __int16 v0; // $s3
  int v1; // $s1
  int v2; // $s2
  int v3; // $s0
  int *v4; // $s0
  __int16 i; // $s3
  int v6; // $v0
  int v7; // $v1

  v0 = 0;
  LOWORD(v1) = 0;
  do
  {
    v2 = 4 * v0;
    do
    {
      v3 = 3840 * (__int16)v1;
      SetSprt16((SPRT_16 *)&dword_800797C8[v2 + v3]);
      LOWORD(v1) = v1 + 1;
      v4 = &dword_800797C8[v3 + v2];
      *((_BYTE *)v4 + 4) = 0x80;
      *((_BYTE *)v4 + 5) = 0x80;
      *((_BYTE *)v4 + 6) = 0x80;
      *((_WORD *)v4 + 7) = 31232;
    }
    while ( (__int16)v1 < 2 );
    ++v0;
    v1 = 0;
  }
  while ( v0 < 960 );
  for ( i = 0; i < 192; ++i )
  {
    v6 = 0;
    do
    {
      v7 = 1536 * (v6 >> 16) + 8 * i;
      *((_BYTE *)&loc_80080FC8 + v7 + 3) = 1;
      *(_DWORD *)((char *)&loc_80080FCC + v7) = (((((i / 32) << 6) + 384) & 0x3FF) >> 6) | 0xE1000020;
      v6 = ++v1 << 16;
    }
    while ( (__int16)v1 < 2 );
    v1 = 0;
  }
  ClearOTagR(&dword_801FB800, 256);
  ClearOTagR(&dword_801FBC70, 256);
  dword_8006D388 = 0;
  dword_80073BC0 = 0;
  word_80081BC8 = 0;
  return -2146959360;
}

