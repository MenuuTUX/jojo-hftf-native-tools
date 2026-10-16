// sub_800DF35C
int __fastcall sub_800DF35C(int a1)
{
  char v2; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      sub_800268BC(a1, off_800E8D60);
      sub_800BB2A4(a1, 5);
      sub_80024104(a1, 275);
      return sub_800BB30C(a1);
    }
    v2 = 39;
LABEL_8:
    sub_800BB2A4(a1, v2);
    sub_800268BC(a1, off_800E8E0C);
    return sub_800BB30C(a1);
  }
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v2 = 38;
    goto LABEL_8;
  }
  sub_800268BC(a1, off_800E8D54);
  sub_800BB2A4(a1, 2);
  sub_80024104(a1, 274);
  return sub_800BB30C(a1);
}

