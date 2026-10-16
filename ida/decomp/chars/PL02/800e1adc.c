// sub_800E1ADC
int __fastcall sub_800E1ADC(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int *v3; // $a1

  v1 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 30;
  v2 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 8) = v1 + 1;
  if ( v2 == 2 )
  {
    *(_BYTE *)(a1 + 516) = 0;
    v3 = (int *)off_800EA4F8;
  }
  else
  {
    v3 = (int *)off_800EA604;
  }
  return sub_800268BC(a1, (int)v3);
}

