// sub_800AE12C
int __fastcall sub_800AE12C(int a1)
{
  int v2; // $v1
  int v3; // $a0
  __int16 v4; // $v0
  __int16 v5; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_DWORD *)(a1 + 368);
  byte_80066CA2 = *(_BYTE *)(v2 + 310) + 1;
  byte_80066CA0[*(char *)(v2 + 310) + 19] = 1;
  *(_BYTE *)(v3 + 361) = 1;
  v4 = *(_WORD *)(a1 + 362);
  *(_BYTE *)(a1 + 361) = 1;
  *(_WORD *)(a1 + 494) = v4;
  v5 = *(_WORD *)(v3 + 362);
  *(_BYTE *)(v3 + 342) = 0;
  *(_WORD *)(v3 + 494) = v5;
  *(_BYTE *)(a1 + 342) = 0;
  result = 11;
  if ( byte_80066C6C == 0 && *(_BYTE *)(a1 + 311) == 11 )
  {
    result = BYTE2(dword_80066CC8[1]) | 4;
    BYTE2(dword_80066CC8[1]) |= 4u;
  }
  return result;
}

