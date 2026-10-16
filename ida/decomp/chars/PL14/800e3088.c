// sub_800E3088
int __fastcall sub_800E3088(int a1)
{
  bool v3; // dc
  int v4; // $v0

  if ( sub_800E3658(a1) != 0 )
    return sub_800E39B0(a1);
  if ( sub_800B2738(a1) )
  {
    *(_WORD *)(a1 + 110) = 35;
    return sub_800AF7EC(a1);
  }
  else if ( sub_800B0F10(a1) )
  {
    return sub_800E3944(a1);
  }
  else if ( sub_800B09DC(a1) != 0 )
  {
    return sub_800B0BF4(a1);
  }
  else if ( sub_800B0D04(a1) )
  {
    return sub_800E3900(a1);
  }
  else if ( sub_800E36A4(a1) != 0 )
  {
    return sub_800E3744(a1);
  }
  else
  {
    if ( sub_800AFCE8(a1) != 0 )
    {
      if ( *(unsigned __int8 *)(a1 + 504) != *(unsigned __int8 *)(a1 + 505) )
        sub_800E38B4(a1);
    }
    else
    {
      sub_800E381C(a1);
    }
    v3 = sub_800B1094(a1);
    v4 = -196608;
    if ( !v3 )
    {
      v4 = 0;
      if ( *(__int16 *)(a1 + 110) >= 147 )
        v4 = -196608;
    }
    *(_DWORD *)(a1 + 116) = v4;
    sub_800B42F4((_DWORD *)a1);
    sub_800B4318(a1);
    return sub_80026A04(a1);
  }
}

