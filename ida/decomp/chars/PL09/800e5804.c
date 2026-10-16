// sub_800E5804
int __fastcall sub_800E5804(int a1)
{
  int result; // $v0
  int i; // $s0
  char v4[8]; // [sp+10h] [-8h] BYREF

  result = 256;
  if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
  {
    result = (int)&dword_80073B40[(*(char *)(a1 + 310) + 2) ^ 1];
    for ( i = *(_DWORD *)(result + 256); i != 0; i = *(_DWORD *)(i + 100) )
    {
      result = sub_800AA8E8(a1, i, v4);
      if ( result != 0 )
      {
        sub_800AABEC(a1, i, v4[0]);
        result = sub_800E58B0(a1, i);
      }
    }
  }
  return result;
}

