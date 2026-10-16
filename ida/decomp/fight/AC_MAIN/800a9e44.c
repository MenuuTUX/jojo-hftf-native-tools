// sub_800A9E44
int __fastcall sub_800A9E44(int a1, int a2, _BYTE *a3)
{
  _BYTE *v3; // $a0
  int result; // $v0
  char v5; // $v1

  *(_BYTE *)(a2 + 7) = a3[5];
  v3 = *(_BYTE **)(a2 + 368);
  result = 1;
  if ( *(_BYTE *)(a2 + 507) == 2 )
  {
    v3[6] = 1;
    v3[7] = 22;
    v3[8] = 0;
    v3[329] = a3[6];
    v3[330] = a3[7] + 1;
    v5 = *(_BYTE *)(a2 + 325);
    v3[550] = 30;
    v3[325] = v5;
    return 30;
  }
  return result;
}

