// sub_800F61B4
int __fastcall sub_800F61B4(int a1)
{
  int v2; // $v0
  int *v3; // $a1
  int v4; // $v1
  int v5; // $a1
  __int16 v6; // $a2
  int v7; // $v0
  char v8; // $a0
  int v9; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) != 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_800AF7EC(a1);
      }
      else if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        sub_80024104(a1, 292);
        sub_80029714((unsigned __int8 *)a1, 0xDu, 8);
        v7 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
        if ( v7 != 0 )
        {
          *(_DWORD *)(v7 + 128) = a1;
          v8 = 32;
          if ( *(_BYTE *)(a1 + 397) != 0 )
            v8 = 64;
          *(_BYTE *)(v7 + 4) = v8;
          *(_BYTE *)(v7 + 136) = *(_BYTE *)(a1 + 12);
          ++*(_WORD *)(a1 + 12);
        }
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v9 = *(_DWORD *)(a1 + 104) - 0x10000;
        else
          v9 = *(_DWORD *)(a1 + 104) + 0x10000;
        *(_DWORD *)(a1 + 104) = v9;
      }
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 260);
    v2 = *(unsigned __int8 *)(a1 + 397);
    *(_WORD *)(a1 + 12) = 0;
    if ( v2 != 0 )
      v3 = (int *)off_800FD0E4;
    else
      v3 = (int *)off_800FCF78;
    sub_800268BC(a1, (int)v3);
  }
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 397);
    ++*(_BYTE *)(a1 + 8);
    if ( v4 != 0 )
    {
      v5 = -25;
      v6 = 75;
    }
    else
    {
      v5 = -31;
      v6 = 100;
    }
    sub_800BC074(a1, v5, v6);
    sub_800BB530(a1, 1u);
  }
  return sub_80026A04(a1);
}

