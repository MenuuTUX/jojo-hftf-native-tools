// sub_800B6A80
int __fastcall sub_800B6A80(int a1, int a2)
{
  int *v3; // $s2
  int v4; // $v1
  int v5; // $a0
  __int16 v6; // $v0
  __int16 v7; // $v0
  BOOL v8; // $v0
  __int16 v9; // $v1

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  v4 = dword_800DAD08;
  v5 = *(unsigned __int8 *)(a1 + 507);
  v6 = *(unsigned __int8 *)(dword_800DAD08 + 1) << 8;
  *(_WORD *)(a1 + 460) = v6;
  LOWORD(v4) = *(unsigned __int8 *)(v4 + 2);
  *(_BYTE *)(a1 + 528) = 1;
  v7 = v6 + v4;
  *(_WORD *)(a1 + 460) = v7;
  *(_WORD *)(a1 + 470) = v7;
  if ( v5 != 0 )
  {
    if ( v5 < 3 )
    {
      if ( *(_DWORD *)(a1 + 580) != 0 && (*((_WORD *)v3 + 49) = 1, *(_BYTE *)(a1 + 506) == 9) )
        v8 = sub_800C3A3C(a1);
      else
        v8 = sub_800C36F4(a1);
      if ( v8 )
      {
        *(_BYTE *)(a1 + 528) = 1;
        sub_800C3EF8(a1);
      }
    }
  }
  else
  {
    sub_800B09DC(a1);
    *(_BYTE *)(a1 + 528) = 1;
    sub_800B0ABC(a1);
  }
  v9 = *(unsigned __int8 *)(a1 + 506);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 460) = 0;
  *((_WORD *)v3 + 48) = v9;
  return 1;
}

