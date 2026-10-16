// sub_800F8714
int __fastcall sub_800F8714(int a1)
{
  int v2; // $s1
  bool v4; // dc
  int v5; // $v0
  int v6; // $v0
  __int16 v7; // $v0

  v2 = a1 + 396;
  if ( sub_800F8E58(a1) != 0 )
    return sub_800F91B0(a1);
  if ( sub_800B2738(a1) )
  {
    *(_WORD *)(a1 + 110) = 35;
    return sub_800AF7EC(a1);
  }
  if ( sub_800B0F10(a1) )
    return sub_800F9144(a1);
  if ( sub_800B09DC(a1) != 0 )
    return sub_800B0BF4(a1);
  if ( sub_800AFCE8(a1) != 0 )
    return sub_800F90B4(a1);
  if ( sub_800F8EE4(a1) != 0 )
    return sub_800F8F44(a1);
  if ( sub_800B0D04(a1) )
    return sub_800F9100(a1);
  v4 = sub_800B1094(a1);
  v5 = -524288;
  if ( v4 )
    goto LABEL_19;
  if ( *(__int16 *)(a1 + 110) >= 147 || (v5 = -196608, BYTE1(dword_80066CA8) != 0) )
  {
    v5 = -524288;
LABEL_19:
    *(_WORD *)(v2 + 2) = 0;
  }
  *(_DWORD *)(a1 + 116) = v5;
  v6 = *(unsigned __int16 *)(v2 + 2);
  v4 = v6 == 0;
  v7 = v6 - 1;
  if ( v4 )
    sub_800B428C((_DWORD *)a1);
  else
    *(_WORD *)(v2 + 2) = v7;
  return sub_80026A04(a1);
}

