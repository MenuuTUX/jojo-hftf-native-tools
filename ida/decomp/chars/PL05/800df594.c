// sub_800DF594
int __fastcall sub_800DF594(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    *(_BYTE *)(a1 + 396) = 1;
    *(_DWORD *)(a1 + 112) = 458752;
    *(_DWORD *)(a1 + 120) = -20480;
    sub_800BB2A4(a1, 49);
    sub_800BB30C(a1);
    return sub_800268BC(a1, off_800E9FDC);
  }
  else
  {
    if ( sub_800E2698() != 0 )
    {
      sub_800BB2A4(a1, 50);
      sub_800268BC(a1, off_800E9FE0);
      v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 8);
      if ( v2 != 0 )
        *(_DWORD *)(v2 + 128) = a1;
    }
    else
    {
      sub_800BB2A4(a1, 1);
      sub_800268BC(a1, off_800E9F84);
    }
    return sub_800BB30C(a1);
  }
}

