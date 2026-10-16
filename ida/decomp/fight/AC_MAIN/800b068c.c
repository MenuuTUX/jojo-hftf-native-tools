// sub_800B068C
void __fastcall sub_800B068C(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
        sub_800B0220(a1);
      if ( sub_800B09DC(a1) != 0 )
      {
        sub_800B0BF4(a1);
        return;
      }
      if ( sub_800B3348(a1) )
      {
        sub_800C0DA0(a1);
        return;
      }
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      sub_80026A04(a1);
      return;
    }
    goto LABEL_13;
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 311) == 6 || *(_BYTE *)(v2 + 7) != 0 )
LABEL_13:
    ++*(_BYTE *)(a1 + 7);
}

