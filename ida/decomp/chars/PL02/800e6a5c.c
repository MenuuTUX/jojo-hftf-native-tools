// sub_800E6A5C
int __fastcall sub_800E6A5C(int a1)
{
  int v1; // $v1
  int *v2; // $a1

  v1 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 176) = -125;
  if ( v1 == 2 )
  {
    *(_BYTE *)(a1 + 50) = 40;
    *(_BYTE *)(a1 + 184) = 0x80;
    *(_WORD *)(a1 + 240) = 15;
    v2 = (int *)off_800ECB78;
  }
  else
  {
    *(_WORD *)(a1 + 240) = 95;
    *(_WORD *)(a1 + 238) = 95;
    v2 = (int *)off_800ECACC[*(unsigned __int8 *)(a1 + 4) + 10];
  }
  return sub_800268BC(a1, (int)v2);
}

