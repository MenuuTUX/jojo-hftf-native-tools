// sub_800E1628
int __fastcall sub_800E1628(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v6; // $s1
  int v7; // $v1
  int v8; // $a0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 7) = v4;
    return sub_800268BC(a1, (int)off_800E8D98);
  }
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    sub_80024104(a1, 299);
    v6 = 0;
    v7 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 77) = 0;
    if ( v7 == 2 )
    {
      v6 = 3;
    }
    else
    {
      v8 = a1;
      if ( v7 != 1 )
      {
LABEL_9:
        sub_800E2A88(v8, 13, v6);
        sub_800E2A88(a1, 13, v6 + 1);
        sub_800E2A88(a1, 13, v6 + 2);
        goto LABEL_10;
      }
      v6 = 6;
    }
    v8 = a1;
    goto LABEL_9;
  }
LABEL_10:
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  return sub_800E381C(a1);
}

