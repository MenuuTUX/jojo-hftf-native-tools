// sub_800AE2BC
int __fastcall sub_800AE2BC(int a1)
{
  int v2; // $s3
  int v3; // $s0
  int v4; // $s1
  char *v5; // $v1
  int v6; // $v1
  int v7; // $v0
  int result; // $v0
  int v9; // $v1
  __int16 v10; // $v0
  int v11; // $v1
  __int16 v12; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  v4 = *(_DWORD *)(a1 + 384);
  byte_80066CA0[*(char *)(a1 + 310) + 19] = 0;
  v5 = &byte_80066CA0[*(char *)(v4 + 310)];
  if ( (unsigned int)(unsigned __int8)v5[19] - 2 < 2 )
    v5[19] = 0;
  v6 = (unsigned __int8)byte_80066CA2 & ~(*(unsigned __int8 *)(a1 + 310) + 1);
  byte_80066CA2 &= ~(*(_BYTE *)(a1 + 310) + 1);
  if ( v6 != 0 )
  {
    *(_BYTE *)(v2 + 361) = 1;
    v12 = *(_WORD *)(a1 + 362);
    *(_BYTE *)(a1 + 361) = 1;
    *(_WORD *)(a1 + 494) = v12;
    result = *(unsigned __int16 *)(v2 + 362);
    *(_BYTE *)(v2 + 342) = 0;
    *(_WORD *)(v2 + 494) = result;
    *(_BYTE *)(a1 + 342) = 0;
  }
  else
  {
    sub_8002C73C(1);
    byte_8006D301 = 0;
    sub_8001729C(3, 0);
    sub_8001729C(5, 10);
    *(_BYTE *)(v2 + 361) = 0;
    *(_BYTE *)(a1 + 361) = 0;
    *(_BYTE *)(v2 + 342) = 0;
    *(_BYTE *)(a1 + 342) = 0;
    *(_BYTE *)(v4 + 361) = 0;
    v7 = *(unsigned __int8 *)(v3 + 342);
    *(_BYTE *)(v3 + 361) = 0;
    if ( v7 != 0 || (result = *(unsigned __int8 *)(v4 + 342), *(_BYTE *)(v4 + 342) != 0) )
    {
      *(_BYTE *)(v4 + 342) = 0;
      v9 = *(unsigned __int8 *)(v3 + 5);
      result = 1;
      *(_BYTE *)(v3 + 342) = 0;
      if ( v9 == 1 )
      {
        *(_BYTE *)(v3 + 5) = 1;
        *(_BYTE *)(v3 + 6) = 1;
        *(_BYTE *)(v3 + 7) = 27;
        *(_BYTE *)(v3 + 8) = 0;
        *(_BYTE *)(v4 + 7) = 27;
        *(_BYTE *)(v4 + 5) = 1;
        *(_BYTE *)(v4 + 6) = 1;
        *(_BYTE *)(v4 + 8) = 0;
        *(_BYTE *)(v3 + 329) = 16;
        *(_BYTE *)(v3 + 330) = 0;
        *(_BYTE *)(v4 + 329) = 16;
        *(_BYTE *)(v4 + 330) = 0;
        *(_DWORD *)(v3 + 264) = a1;
        *(_DWORD *)(v4 + 264) = a1;
        *(_WORD *)(v3 + 362) = *(_WORD *)(v3 + 494);
        v10 = *(_WORD *)(v4 + 494);
        *(_WORD *)(v4 + 362) = v10;
        if ( v10 < 0 )
          *(_WORD *)(v4 + 362) = -1;
        if ( *(__int16 *)(v3 + 362) >= 0 )
        {
          result = byte_80066C6C;
          if ( byte_80066C6C == 0 )
            BYTE2(dword_80066CC8[1]) = 0;
        }
        else
        {
          if ( byte_80066C6C == 0 && *(_BYTE *)(a1 + 311) == 0 && *(_BYTE *)(v3 + 311) == 11 )
            BYTE2(dword_80066CC8[1]) |= 8u;
          *(_BYTE *)(a1 + 263) = 60;
          *(_BYTE *)(v2 + 263) = 60;
          *(_BYTE *)(v3 + 263) = 60;
          *(_BYTE *)(v4 + 263) = 60;
          BYTE2(dword_8006D2EC[0]) = 1;
          BYTE1(dword_80066CA8) = 1;
          v11 = *(char *)(v3 + 311);
          result = 8;
          *(_BYTE *)(v3 + 344) = 1;
          *(_BYTE *)(v3 + 528) = 1;
          *(_WORD *)(v3 + 5) = 2;
          *(_BYTE *)(v3 + 7) = 0;
          *(_BYTE *)(v3 + 8) = 0;
          *(_BYTE *)(v4 + 507) = 0;
          *(_BYTE *)(v3 + 507) = 0;
          if ( v11 == 8 )
          {
            *(_BYTE *)(v4 + 6) = 1;
            *(_WORD *)(v4 + 7) = 22;
            *(_BYTE *)(v4 + 329) = 2;
            *(_BYTE *)(v4 + 330) = 2;
            return 22;
          }
          else
          {
            *(_BYTE *)(v4 + 517) = 0;
            *(_BYTE *)(v3 + 517) = 0;
          }
        }
      }
    }
  }
  return result;
}

