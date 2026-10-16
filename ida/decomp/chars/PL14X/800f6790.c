// sub_800F6790
int __fastcall sub_800F6790(int a1)
{
  char v2; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v4 = *(char *)(a1 + 77);
    if ( v4 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 260);
      sub_800BC074(a1, 6, 117);
      sub_800BB530(a1, 1u);
      v4 = *(char *)(a1 + 77);
    }
    if ( v4 == 2 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800F8228(a1, 0, 6, 0, 0);
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      if ( *(_WORD *)(a1 + 110) == 35 )
        return sub_800AF7EC(a1);
      else
        return sub_800F901C(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 8) = v2;
    return sub_800268BC(a1, off_800FE570);
  }
}

