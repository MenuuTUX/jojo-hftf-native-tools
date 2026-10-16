// sub_800E66F4
int __fastcall sub_800E66F4(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v4;
    sub_800268BC(a1, off_800EB068);
    return (int)sub_80024104(a1, 277);
  }
  return result;
}

