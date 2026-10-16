// sub_800A91C0
int *__fastcall sub_800A91C0(int a1)
{
  int *result; // $v0
  int v3; // $a0
  int i; // $s0
  char v5[8]; // [sp+10h] [-8h] BYREF

  result = (int *)*(unsigned __int8 *)(a1 + 517);
  v3 = *(_DWORD *)(a1 + 368);
  if ( result != nullptr )
  {
    if ( *(_BYTE *)(a1 + 263) == 0 || (result = (int *)*(unsigned __int8 *)(a1 + 361), *(_BYTE *)(a1 + 361) != 0) )
    {
      result = &dword_80073B40[(*(char *)(v3 + 310) + 2) ^ 1];
      for ( i = result[64]; i != 0; i = *(_DWORD *)(i + 100) )
      {
        result = (int *)sub_800AA8E8(i, a1, v5);
        if ( result != nullptr )
        {
          sub_800AABEC(i, a1, v5[0]);
          result = (int *)sub_800A946C(i, a1);
        }
      }
    }
  }
  return result;
}

