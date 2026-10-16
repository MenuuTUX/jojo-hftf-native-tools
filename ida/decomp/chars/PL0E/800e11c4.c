// sub_800E11C4
int __fastcall sub_800E11C4(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int v7; // $v1

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v7 = *(char *)(a1 + 77);
    if ( v7 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800BC074(a1, -63, 55);
      sub_800BB530(a1, 1u);
      v7 = *(char *)(a1 + 77);
    }
    if ( v7 == 2 )
    {
      sub_80029714((unsigned __int8 *)a1, 0xEu, 12);
      *(_BYTE *)(a1 + 77) = 0;
      *(_WORD *)(a1 + 12) = 12;
      sub_800E3004(a1, 7, 0);
      sub_800E2F98(a1);
      sub_80024104(a1, 291);
    }
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 509);
    *(_BYTE *)(a1 + 7) = v4;
    if ( v5 != 0 )
      sub_800BB530(a1, 1u);
    *(_WORD *)(a1 + 12) = 0;
    sub_80024104(a1, 260);
    sub_800BB2A4(a1, 39);
    return sub_800268BC(a1, (int)off_800E6F44);
  }
}

