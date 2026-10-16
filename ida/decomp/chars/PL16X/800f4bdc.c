// sub_800F4BDC
int __fastcall sub_800F4BDC(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_80024104(a1, 274);
    sub_800BB2A4(a1, 5);
    sub_800BB30C(a1);
    v2 = (int *)off_800FC414;
  }
  else
  {
    sub_80024104(a1, 272);
    if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    {
      *(_BYTE *)(a1 + 400) = 2;
      sub_80024104(a1, 270);
      v2 = (int *)off_800FC408;
    }
    else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    {
      sub_800BB2A4(a1, 9);
      sub_800BB30C(a1);
      v2 = (int *)off_800FC45C;
    }
    else
    {
      sub_800BB2A4(a1, 1);
      sub_800BB30C(a1);
      v2 = (int *)off_800FC400;
    }
  }
  return sub_800268BC(a1, (int)v2);
}

