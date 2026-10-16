// sub_800DF438
int __fastcall sub_800DF438(int a1)
{
  int *v2; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_80024104(a1, 274);
    sub_800BB2A4(a1, 5);
    sub_800BB30C(a1);
    v2 = (int *)off_800E773C;
  }
  else if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    sub_80024104(a1, 271);
    sub_800BB2A4(a1, 3);
    sub_800BB30C(a1);
    v2 = (int *)off_800E7734;
  }
  else
  {
    sub_80024104(a1, 272);
    sub_800BB2A4(a1, 1);
    sub_800BB30C(a1);
    v2 = (int *)off_800E7724;
  }
  return sub_800268BC(a1, (int)v2);
}

