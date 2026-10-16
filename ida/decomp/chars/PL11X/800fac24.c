// sub_800FAC24
int __fastcall sub_800FAC24(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  char v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  bool v8; // dc
  int v9; // $v1
  int *v10; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    v8 = !sub_800B2738(a1);
    result = 2293760;
    if ( !v8 )
    {
      *(_DWORD *)(a1 + 108) = 2293760;
      v9 = *(unsigned __int8 *)(a1 + 518);
      ++*(_BYTE *)(a1 + 8);
      if ( v9 != 0 )
        v10 = (int *)off_80101140;
      else
        v10 = (int *)off_8010113C;
      return sub_800268BC(a1, (int)v10);
    }
  }
  else
  {
    result = 2;
    if ( v2 < 2 )
    {
      v5 = *(_BYTE *)(a1 + 186);
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      *(_BYTE *)(a1 + 176) = v5;
      v6 = *(unsigned __int8 *)(a1 + 518);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 83;
      if ( v6 == 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v7 = *(_WORD *)(v3 + 106) + 30;
        else
          v7 = *(_WORD *)(v3 + 106) - 30;
        *(_WORD *)(a1 + 106) = v7;
      }
      sub_800268BC(a1, off_80101138);
      sub_800BB2A4(a1, 110);
      sub_800FB810(a1, dword_800FDE7C);
      sub_800BB30C(a1);
      return (int)sub_80024104(a1, 261);
    }
    else if ( v2 == 2 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(_BYTE *)(a1 + 518) != 0 )
          return sub_800C1F38(a1);
        else
          return sub_800F9178(a1);
      }
    }
  }
  return result;
}

