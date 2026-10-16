// sub_800193A8
int sub_800193A8()
{
  int v0; // $s3
  int v1; // $s2
  char *v2; // $v1
  signed int v3; // $s0
  char *v4; // $v1
  char v5; // $v0

  v0 = (byte_8007928A - byte_8007928B) & 7;
  if ( byte_8007923B != 0 && ((byte_8007928A - byte_8007928B) & 7) == 0 )
    v0 = 8;
  v1 = 0;
  if ( v0 > 0 )
  {
    while ( 1 )
    {
      byte_8007923C = 1;
      v2 = &byte_80079208[56 * (unsigned __int8)byte_80079289];
      v3 = *((_DWORD *)v2 + 34);
      if ( v3 >= 2048 )
        v3 = 2048;
      if ( (__int16)SsVabTransBodyPartly((int)&p[512 * (unsigned __int8)byte_8007928B], v3, (unsigned __int8)v2[184]) == -1 )
      {
        byte_80079610 = 1;
        ++byte_8007924D;
        *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 132] = 0;
        sub_80018EE8(byte_80079208);
        goto LABEL_14;
      }
      while ( SsVabTransCompleted(0) << 16 == 0 )
        ;
      *(_DWORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 136] -= v3;
      byte_8007928B = (byte_8007928B + 1) & 7;
      v4 = &byte_80079208[56 * (unsigned __int8)byte_80079289];
      if ( *((int *)v4 + 34) <= 0 )
        break;
      ++v1;
      word_8007924A = 0;
      if ( v1 >= v0 )
        goto LABEL_14;
    }
    *((_WORD *)v4 + 66) = 0;
    v5 = ++byte_80079289;
    if ( byte_80079261 == 0 && v5 == byte_80079288 )
      byte_80079247 = 1;
  }
LABEL_14:
  byte_8007923C = v0 != v1;
  return 1;
}

