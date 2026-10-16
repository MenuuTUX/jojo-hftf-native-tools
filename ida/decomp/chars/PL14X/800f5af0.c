// sub_800F5AF0
int __fastcall sub_800F5AF0(int a1)
{
  int v2; // $s1
  int v3; // $a1

  v2 = *(_DWORD *)(a1 + 380);
  if ( sub_800F82DC(a1, &dword_800FDF08, a1 + 730) == 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 508) == 1 )
  {
    v3 = 7;
    if ( *(_WORD *)(a1 + 110) == 35 )
    {
      v3 = 4;
      if ( *(_BYTE *)(v2 + 355) != 0 )
        return 0;
    }
  }
  else
  {
    v3 = 7;
  }
  sub_800F5D3C(a1, v3);
  return 1;
}

