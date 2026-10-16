// sub_800AD994
int __fastcall sub_800AD994(int a1, int a2, int *a3)
{
  int result; // $v0
  int v7; // $v1
  int *v8; // $v0
  int v9; // $a0
  int v10; // $s0

  result = sub_8003D1D0(*a3, 0);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(a1 + 26) == 2 )
    {
      v7 = 3;
      if ( *(_BYTE *)(a2 + 507) != 2 )
        v7 = 1;
    }
    else if ( *(_BYTE *)(a2 + 507) == 2 )
    {
      v7 = *(unsigned __int8 *)(a1 + 314) + 2;
    }
    else
    {
      v7 = *(unsigned __int8 *)(a1 + 314);
    }
    v8 = &dword_800CB294[2 * v7 + *(unsigned __int8 *)(a2 + 314)];
    v9 = *v8;
    v10 = (int)v8;
    *a3 = (int)v8;
    result = sub_8003D1D0(v9, 0);
    if ( result != 0 )
    {
      result = sub_8003D3C0(v10) << 16;
      if ( result <= 0 )
      {
        *a3 = 1065353216;
        return 1065353216;
      }
    }
  }
  return result;
}

