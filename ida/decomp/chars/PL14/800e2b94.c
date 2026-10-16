// sub_800E2B94
BOOL __fastcall sub_800E2B94(int a1)
{
  int v2; // $s1
  int v4; // $v0

  v2 = a1 + 396;
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800B46A4(a1) != 0;
  v4 = *(unsigned __int8 *)(a1 + 319);
  *(_WORD *)(a1 + 486) = 0;
  *(_WORD *)(a1 + 484) = 0;
  if ( v4 != 0 )
    return false;
  if ( sub_800B0F10(a1) )
  {
    sub_800E3944(a1);
    return true;
  }
  if ( sub_800E3658(a1) != 0 )
  {
    sub_800E39B0(a1);
    return true;
  }
  if ( sub_800B09DC(a1) != 0 )
  {
    sub_800B0BF4(a1);
    return true;
  }
  if ( sub_800B1698(a1) != 0 )
  {
    sub_800B1E38(a1);
    return true;
  }
  if ( sub_800E36A4(a1) != 0 )
  {
    sub_800E3744(a1);
    return true;
  }
  if ( sub_800B0D04(a1) )
  {
    sub_800E3900(a1);
    return true;
  }
  if ( sub_800B1094(a1) )
  {
    *(_WORD *)(v2 + 2) = 0;
    *(_DWORD *)(a1 + 116) = -524288;
    sub_800E381C(a1);
    return true;
  }
  if ( sub_800AFCE8(a1) == 0 )
    return false;
  sub_800E38B4(a1);
  return true;
}

