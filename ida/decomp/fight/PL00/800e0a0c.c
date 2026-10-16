// sub_800E0A0C
int __fastcall sub_800E0A0C(int a1)
{
  char v2; // $a2
  int v3; // $s0
  int v5; // $a0
  char v6; // $v0
  __int16 v7; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 0 )
  {
    v5 = *(_DWORD *)(a1 + 368);
    if ( v2 == 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        sub_800BC074(a1, -7, 80);
        sub_800BB530(a1, 1u);
      }
      return sub_80026A04(a1);
    }
    else
    {
      *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
      *(_BYTE *)(v3 + 506) = 8;
      *(_BYTE *)(v3 + 263) = 20;
      *(_BYTE *)(v3 + 1) = 1;
      *(_BYTE *)v3 = 1;
      *(_WORD *)(v3 + 5) = 1;
      *(_BYTE *)(v3 + 8) = 0;
      *(_BYTE *)(v3 + 7) = 0;
      *(_BYTE *)(v3 + 518) = 4;
      v6 = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(v3 + 502) = v6;
      *(_BYTE *)(v3 + 11) = v6;
      sub_800BB708(v5);
      v7 = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v3 + 517) = 1;
      *(_WORD *)(v3 + 110) = v7;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v3 + 507) = 0;
      *(_BYTE *)(a1 + 507) = 0;
      return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 263) = 60;
    sub_80024104(a1, 260);
    return sub_800268BC(a1, (int)off_800E8004);
  }
}

