// sub_800F79C0
int __fastcall sub_800F79C0(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int v6; // $v1
  int result; // $v0
  __int16 v8; // $a1

  v2 = *(unsigned __int8 *)(a1 + 9);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    v5 = *(unsigned __int8 *)(a1 + 517);
    *(_BYTE *)(a1 + 9) = v4;
    if ( v5 != 0 )
      *(_WORD *)(a1 + 12) = 0;
    else
      *(_WORD *)(a1 + 12) = 2;
    sub_800268BC(a1, (int)*(&off_80100054 + *(__int16 *)(a1 + 12) + 6));
  }
  sub_80026A04(a1);
  v6 = *(char *)(a1 + 77);
  result = 1;
  if ( v6 == -1 )
    return sub_800AF7EC(a1);
  if ( v6 == 1 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
      v8 = 263;
    else
      v8 = 267;
    result = (int)sub_80024104(a1, v8);
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

