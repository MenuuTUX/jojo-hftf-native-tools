// sub_800ADE14
int __fastcall sub_800ADE14(int a1)
{
  int v1; // $s1
  int v2; // $a0
  int result; // $v0
  int v4; // $s2
  int v5; // $a2
  __int16 v6; // $v0
  __int16 v7; // $v0
  int v8; // $v0

  v1 = *(_DWORD *)(a1 + 372);
  v2 = *(_DWORD *)(a1 + 376);
  result = (unsigned __int8)byte_80066CAD[1];
  v4 = *(_DWORD *)(v1 + 380);
  v5 = *(_DWORD *)(v1 + 384);
  BYTE1(dword_80066CC8[0]) = 0;
  if ( byte_80066CAD[1] == 0 )
  {
    result = 3;
    if ( BYTE1(dword_80066CA8) == 0 && byte_80066CA2 != 3 )
    {
      *(_WORD *)(v4 + 494) = *(_WORD *)(v4 + 362);
      v6 = *(_WORD *)(v5 + 362);
      *(_BYTE *)(v5 + 342) = 0;
      *(_WORD *)(v5 + 494) = v6;
      *(_BYTE *)(v4 + 342) = 0;
      byte_80066CA0[*(char *)(v1 + 310) + 19] = 1;
      if ( byte_80066CA2 != 0 )
      {
        *(_BYTE *)(v1 + 325) = 0;
        *(_BYTE *)(v2 + 325) = 0;
        if ( byte_80066CA2 != 0 )
        {
          *(_WORD *)(v1 + 362) = *(_WORD *)(v1 + 494);
          v7 = *(_WORD *)(v2 + 494);
          *(_WORD *)(v2 + 362) = v7;
          if ( v7 < 0 )
            *(_WORD *)(v2 + 362) = 1;
          if ( *(_BYTE *)(v1 + 342) != 0 || *(_BYTE *)(v2 + 342) != 0 )
          {
            *(_BYTE *)(v2 + 342) = 0;
            v8 = *(__int16 *)(v1 + 362);
            *(_BYTE *)(v1 + 342) = 0;
            if ( v8 < 0 )
            {
              *(_BYTE *)(v4 + 263) = 60;
              *(_BYTE *)(v5 + 263) = 60;
              *(_BYTE *)(v1 + 263) = 60;
              *(_BYTE *)(v2 + 263) = 60;
              BYTE2(dword_8006D2EC[0]) = 1;
              BYTE1(dword_80066CA8) = 1;
              *(_BYTE *)(v1 + 344) = 1;
              *(_BYTE *)(v1 + 528) = 1;
              *(_BYTE *)(v2 + 1) = 0;
              *(_BYTE *)v2 = 0;
              *(_WORD *)(v1 + 5) = 2;
              *(_BYTE *)(v1 + 7) = 0;
              *(_BYTE *)(v1 + 8) = 0;
              *(_BYTE *)(v2 + 507) = 0;
              *(_BYTE *)(v1 + 507) = 0;
              *(_BYTE *)(v2 + 517) = 0;
              *(_BYTE *)(v1 + 517) = 0;
              *(_DWORD *)(v1 + 264) = v4;
              *(_DWORD *)(v2 + 264) = v4;
            }
          }
        }
        byte_80066CA2 |= *(_BYTE *)(v1 + 310) + 1;
        *(_BYTE *)(v2 + 361) = 0;
        *(_BYTE *)(v1 + 361) = 0;
        result = byte_80066C6C;
        if ( byte_80066C6C == 0 )
        {
          result = *(char *)(v1 + 311);
          if ( *(_BYTE *)(v1 + 311) == 0 )
          {
            result = BYTE2(dword_80066CC8[1]) | 2;
            BYTE2(dword_80066CC8[1]) |= 2u;
          }
        }
      }
      else
      {
        if ( byte_80066C6C == 0 && *(_BYTE *)(v1 + 311) == 11 )
          BYTE2(dword_80066CC8[1]) = 1;
        byte_80066CA2 = *(_BYTE *)(v1 + 310) + 1;
        byte_80066CA0[*(char *)(v1 + 310) + 39] = 0;
        *(_BYTE *)(v5 + 361) = 1;
        *(_BYTE *)(v4 + 361) = 1;
        sub_8002C73C(0);
        *(_BYTE *)(v1 + 263) = 10;
        sub_80024104(v4, 181);
        byte_8006D301 = 1;
        return sub_8001729C(6, 1);
      }
    }
  }
  return result;
}

