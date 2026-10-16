// sub_80024ADC
char *__fastcall sub_80024ADC(int a1, __int16 a2)
{
  unsigned __int8 v2; // $t0
  char *v3; // $a2
  __int16 v4; // $a0
  int v5; // $v0
  char *v6; // $v1
  char *result; // $v0

  v2 = *(_BYTE *)(a1 + 310) + 2;
  v3 = &byte_8008A000[v2];
  v3[19368] = 4;
  v3[19364] = 1;
  *(_WORD *)&byte_8008A000[2 * v2 + 19356] = a2;
  v4 = *(_WORD *)(a1 + 106) - HIWORD(dword_80066CE8);
  if ( v4 < -192 )
  {
    v4 = -192;
LABEL_5:
    v5 = v2;
    goto LABEL_6;
  }
  v5 = v2;
  if ( v4 >= 576 )
  {
    v4 = 575;
    goto LABEL_5;
  }
LABEL_6:
  v6 = &byte_8008A000[2 * v5];
  result = &byte_8008A000[v5];
  *((_WORD *)v6 + 9686) = v4;
  result[19380] = 1;
  return result;
}

