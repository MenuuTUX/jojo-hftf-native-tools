// sub_800A8EA4
int *__fastcall sub_800A8EA4(int a1)
{
  int *result; // $v0
  int i; // $s0
  char v4[8]; // [sp+10h] [-8h] BYREF

  result = &dword_80073B40[(*(char *)(a1 + 310) + 2) ^ 1];
  for ( i = result[64]; i != 0; i = *(_DWORD *)(i + 100) )
  {
    result = (int *)*(char *)(i + 311);
    if ( result == (int *)6 )
    {
      result = (int *)sub_800AA8E8(a1, i, v4);
      if ( result != nullptr )
      {
        sub_800AABEC(a1, i, v4[0]);
        result = (int *)sub_800A8F4C(a1, i);
      }
    }
  }
  return result;
}

