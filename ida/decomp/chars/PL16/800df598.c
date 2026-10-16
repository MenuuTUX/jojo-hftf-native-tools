// sub_800DF598
int __fastcall sub_800DF598(int a1)
{
  __int16 *v3; // $a1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_80024104(a1, 305);
    sub_800BB2A4(a1, 29);
    sub_800BB30C(a1);
    return sub_800268BC(a1, off_800E6CAC);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 519) != 0 )
    {
      if ( *(_BYTE *)(a1 + 519) == 1 )
      {
        sub_800BB2A4(a1, 30);
        v3 = off_800E6C1C;
      }
      else
      {
        sub_800BB2A4(a1, 8);
        v3 = (__int16 *)off_800E6C20;
      }
    }
    else
    {
      sub_800BB2A4(a1, 7);
      v3 = off_800E6C1C;
    }
    sub_800268BC(a1, (int)v3);
    return sub_800BB30C(a1);
  }
}

