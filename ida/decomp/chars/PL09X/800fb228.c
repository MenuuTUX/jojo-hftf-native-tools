// sub_800FB228
int __fastcall sub_800FB228(int a1)
{
  int result; // $v0
  int i; // $s0
  char v4[8]; // [sp+10h] [-8h] BYREF

  result = *(unsigned __int8 *)(a1 + 507);
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 517);
    if ( *(_BYTE *)(a1 + 517) != 0 )
    {
      result = 16711680;
      if ( *(_BYTE *)(a1 + 263) == 0 )
      {
        result = 256;
        if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
        {
          result = (int)&dword_80073B40[(*(char *)(a1 + 310) + 2) ^ 1];
          for ( i = *(_DWORD *)(result + 256); i != 0; i = *(_DWORD *)(i + 100) )
          {
            result = sub_800AA800(i, a1, v4);
            if ( result != 0 )
            {
              sub_800AABEC(i, a1, v4[0]);
              result = sub_800FB404(i, a1);
            }
          }
        }
      }
    }
  }
  return result;
}

