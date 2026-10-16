// sub_800FA6A0
int __fastcall sub_800FA6A0(int a1)
{
  _BYTE *v2; // $v1

  v2 = *(_BYTE **)(a1 + 368);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 604) = 0;
      sub_800C1F38(a1);
    }
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    v2[507] = 1;
    *(_BYTE *)(a1 + 507) = 1;
    v2[516] = 1;
    *(_BYTE *)(a1 + 516) = 1;
    v2[517] = 1;
    *(_BYTE *)(a1 + 517) = 1;
    *(_BYTE *)(a1 + 603) = 4;
    *(_BYTE *)(a1 + 604) = 30;
    sub_800BB2A4(a1, 18);
    sub_800BB30C(a1);
    return sub_800268BC(a1, (int)off_80104378);
  }
}

