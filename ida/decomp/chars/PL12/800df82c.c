// sub_800DF82C
int __fastcall sub_800DF82C(int a1)
{
  int v2; // $s0
  int v3; // $s0
  int v4; // $v0

  *(_BYTE *)(a1 + 598) = 10;
  sub_800BB600(a1, 0);
  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 399) = 1;
  if ( v2 == 2 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
    {
      sub_800BB2A4(a1, 55);
      sub_800BB30C(a1);
      v4 = 27;
    }
    else
    {
      *(_BYTE *)(a1 + 399) = 0;
      sub_800E1FA4(a1, 2, 2);
      v4 = 2;
    }
  }
  else
  {
    v3 = 2 * v2;
    sub_800BB2A4(a1, *((_BYTE *)&dword_800EA6F4 + v3));
    sub_800BB30C(a1);
    v4 = *((unsigned __int8 *)&dword_800EA6F4 + v3 + 1);
  }
  return sub_800268BC(a1, (int)(&off_800EAE74)[v4]);
}

