// sub_800B2744
int __fastcall sub_800B2744(int a1)
{
  int v2; // $a0
  unsigned __int16 v3; // $a1

  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 526) = 5;
  *(_BYTE *)(a1 + 527) = 5;
  *(_BYTE *)(a1 + 506) = 5;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 538) = 0;
  *(_WORD *)(a1 + 486) = 0;
  *(_WORD *)(a1 + 484) = 0;
  sub_800244D4(a1);
  v2 = a1;
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v3 = 5;
  }
  else if ( *(_BYTE *)(a1 + 504) != 0 )
  {
    v2 = a1;
    if ( *(_BYTE *)(a1 + 504) == 1 )
      v3 = 36;
    else
      v3 = 16;
  }
  else
  {
    v2 = a1;
    v3 = 35;
  }
  return sub_800B4AD0(v2, v3);
}

