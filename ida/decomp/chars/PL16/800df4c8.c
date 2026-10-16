// sub_800DF4C8
int __fastcall sub_800DF4C8(int a1)
{
  __int16 *v3; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    {
      *(_BYTE *)(a1 + 400) = 2;
      sub_800BB2A4(a1, 3);
      sub_800BB30C(a1);
      v3 = (__int16 *)off_800E6C0C;
    }
    else
    {
      sub_80024104(a1, 274);
      sub_800BB2A4(a1, 6);
      sub_800BB30C(a1);
      v3 = off_800E6C18[0];
    }
    return sub_800268BC(a1, (int)v3);
  }
  else
  {
    sub_80024104(a1, 273);
    sub_800BB2A4(a1, 2);
    sub_800268BC(a1, off_800E6C04);
    return sub_800BB30C(a1);
  }
}

