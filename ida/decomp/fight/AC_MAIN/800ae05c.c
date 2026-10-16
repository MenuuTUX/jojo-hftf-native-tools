// sub_800AE05C
int __fastcall sub_800AE05C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  result = (unsigned __int8)byte_80066CAD[1];
  v4 = *(_DWORD *)(a1 + 384);
  if ( byte_80066CAD[1] == 0 )
  {
    result = BYTE1(dword_80066CA8);
    if ( BYTE1(dword_80066CA8) == 0 )
    {
      byte_80066CA2 = (*(_BYTE *)(a1 + 310) + 1) | 0x80;
      byte_80066CA0[*(char *)(a1 + 310) + 19] = 1;
      *(_BYTE *)(v4 + 361) = 1;
      v5 = *(_WORD *)(v2 + 362);
      *(_BYTE *)(v2 + 361) = 1;
      *(_WORD *)(v2 + 494) = v5;
      v6 = *(_WORD *)(v4 + 362);
      *(_BYTE *)(v4 + 342) = 0;
      *(_WORD *)(v4 + 494) = v6;
      *(_BYTE *)(v2 + 342) = 0;
      sub_8002C73C(0);
      *(_BYTE *)(a1 + 263) = 10;
      sub_80024104(v2, 181);
      byte_8006D301 = 1;
      return sub_8001729C(6, 1);
    }
  }
  return result;
}

