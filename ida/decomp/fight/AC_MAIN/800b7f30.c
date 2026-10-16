// sub_800B7F30
int __fastcall sub_800B7F30(int a1)
{
  int *v2; // $s0
  int v3; // $s2
  int result; // $v0
  bool v5; // dc
  __int16 v6; // $v0
  __int16 v7; // $v1
  __int16 v8; // $v1

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = v2[17];
  result = 1;
  if ( *(unsigned __int8 *)(a1 + 506) != *((__int16 *)v2 + 49) )
    goto LABEL_9;
  v5 = !sub_800B90C8(a1);
  result = 1;
  if ( v5 )
    goto LABEL_9;
  v5 = !sub_800B912C(a1);
  result = 1;
  if ( v5 )
    goto LABEL_9;
  v6 = *((_WORD *)v2 + 53) - 1;
  *((_WORD *)v2 + 53) = v6;
  v5 = v6 == 0;
  result = 1;
  if ( v5 )
    goto LABEL_9;
  v7 = *(_WORD *)(v3 + 106);
  v8 = v7 >= *(__int16 *)(a1 + 106) ? v7 - *((_WORD *)v2 + 47) : v7 + *((_WORD *)v2 + 47);
  result = 1;
  if ( (unsigned int)(unsigned __int16)(v8 - *(_WORD *)(a1 + 106)) + 5 < 0xB )
LABEL_9:
    *((_BYTE *)v2 + 81) = 1;
  return result;
}

