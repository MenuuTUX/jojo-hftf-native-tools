// sub_80018FEC
int sub_80018FEC()
{
  int result; // $v0
  int v1; // $s3
  int v2; // $s4
  int v3; // $s1
  unsigned int *v4; // $s2
  int v5; // $a1
  char *v6; // $a0
  char *v7; // $v1
  bool v8; // dc
  RECT rect; // [sp+10h] [-8h] BYREF

  do
  {
    result = (unsigned __int8)byte_8007923B;
    v1 = (byte_8007928A - byte_8007928B) & 7;
    if ( byte_8007923B != 0 && ((byte_8007928A - byte_8007928B) & 7) == 0 )
      v1 = 8;
    v2 = 0;
    if ( v1 > 0 )
    {
      while ( 1 )
      {
        byte_8007923C = 1;
        v3 = *(_DWORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 136];
        v4 = &p[512 * (unsigned __int8)byte_8007928B];
        if ( v3 >= 2048 )
          v3 = 2048;
        for ( ;
              v3 > 0;
              *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 142] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 150] )
        {
          rect = *(RECT *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 140];
          LoadImage(&rect, v4);
          v5 = rect.w * 2 * rect.h;
          *(_DWORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 136] -= v5;
          *(_DWORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 152] += v5;
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 140] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 148];
          v3 -= v5;
          v4 = (unsigned int *)((char *)v4 + v5);
        }
        v6 = &byte_80079208[56 * (unsigned __int8)byte_80079289];
        if ( *((_DWORD *)v6 + 39) == *((_DWORD *)v6 + 38) )
        {
          *((_DWORD *)v6 + 38) = 0;
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 140] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 160];
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 142] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 162];
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 144] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 164];
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 146] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 166];
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 148] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 168];
          *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 150] += *(_WORD *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 170];
        }
        byte_8007928B = (byte_8007928B + 1) & 7;
        v7 = &byte_80079208[56 * (unsigned __int8)byte_80079289];
        if ( *((int *)v7 + 34) <= 0 )
          break;
        result = ++v2 < v1;
        word_8007924A = 0;
        if ( v2 >= v1 )
          goto LABEL_16;
      }
      *((_WORD *)v7 + 66) = 0;
      result = (unsigned __int8)byte_80079289++ + 1;
      if ( byte_80079261 == 0 )
      {
        v8 = (unsigned __int8)result != (unsigned __int8)byte_80079288;
        result = 1;
        if ( !v8 )
          byte_80079247 = 1;
      }
    }
LABEL_16:
    ;
  }
  while ( v1 != v2 );
  byte_8007923C = 0;
  return result;
}

