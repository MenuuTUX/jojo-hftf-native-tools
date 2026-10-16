// sub_800E5B00
int *__fastcall sub_800E5B00(int a1)
{
  int *result; // $v0
  int i; // $s0
  char v4[8]; // [sp+10h] [-8h] BYREF

  result = (int *)*(unsigned __int8 *)(a1 + 517);
  if ( *(_BYTE *)(a1 + 517) != 0 )
  {
    result = &dword_80073B40[(*(char *)(a1 + 310) + 2) ^ 1];
    for ( i = result[64]; i != 0; i = *(_DWORD *)(i + 100) )
    {
      result = (int *)sub_800AA8E8(a1, i, v4);
      if ( result != nullptr )
      {
        sub_800AABEC(a1, i, v4[0]);
        result = (int *)sub_800E5BA0(a1, i);
      }
    }
  }
  return result;
}

