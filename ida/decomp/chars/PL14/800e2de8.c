// sub_800E2DE8
int __fastcall sub_800E2DE8(int a1)
{
  int result; // $v0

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
  else if ( sub_800B1094(a1) )
  {
    return sub_800E381C(a1);
  }
  else if ( sub_800E3714(a1) != 0 )
  {
    return sub_800E3744(a1);
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(__int16 *)(a1 + 118) >= -2 )
    {
      result = 147;
      if ( *(__int16 *)(a1 + 110) >= 147 )
        *(_WORD *)(a1 + 110) = 147;
    }
    else
    {
      return sub_800E398C(a1);
    }
  }
  return result;
}

