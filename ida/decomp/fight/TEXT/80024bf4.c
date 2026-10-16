// sub_80024BF4
int __fastcall sub_80024BF4(int a1, __int16 a2)
{
  int v2; // $s0
  char *v3; // $s1
  char *v4; // $s0
  int result; // $v0

  v2 = (unsigned __int8)(1 - *(_BYTE *)(a1 + 310));
  v3 = &byte_8008A000[v2];
  v4 = &byte_8008A000[2 * v2];
  v3[19368] = 6;
  v3[19364] = 1;
  *((_WORD *)v4 + 9678) = a2;
  result = sub_80024D88(*(_WORD *)(a1 + 106) - HIWORD(dword_80066CE8));
  *((_WORD *)v4 + 9686) = result;
  v3[19380] = 1;
  return result;
}

