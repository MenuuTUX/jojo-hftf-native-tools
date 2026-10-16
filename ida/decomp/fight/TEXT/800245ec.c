// sub_800245EC
char *__fastcall sub_800245EC(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1

  v1 = *(char *)(a1 + 311);
  v2 = 105;
  if ( v1 != 5 && v1 != 21 )
    v2 = 104;
  return sub_80024104(a1, v2);
}

