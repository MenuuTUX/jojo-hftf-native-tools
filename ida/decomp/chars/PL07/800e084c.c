// sub_800E084C
int __fastcall sub_800E084C(int a1)
{
  int v1; // $s0
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v1 = a1;
  if ( *(_BYTE *)(a1 + 517) != 0 )
    return sub_800AF7EC(a1);
  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    sub_800268BC(a1, off_800E5A2C);
    sub_80024104(v1, 268);
  }
  sub_80026A04(v1);
  result = -1;
  a1 = v1;
  if ( *(char *)(v1 + 77) == -1 )
    return sub_800AF7EC(a1);
  return result;
}

