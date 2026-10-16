// sub_800B0784
void __fastcall sub_800B0784(int a1)
{
  if ( *(_BYTE *)(a1 + 507) != 0 )
    goto LABEL_10;
  if ( *(_WORD *)(a1 + 12) != 0 )
    sub_800B0220(a1);
  if ( sub_800B2738(a1) )
  {
    sub_800B2744(a1);
    return;
  }
  if ( sub_800B09DC(a1) != 0 )
  {
    sub_800B0BF4(a1);
    return;
  }
  if ( !sub_800B3348(a1) )
  {
LABEL_10:
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(__int16 *)(a1 + 118) < 0 )
    {
      if ( *(_BYTE *)(a1 + 513) != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800B4AD0(a1, 4u);
      }
      else if ( *(char *)(a1 + 77) == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800B4660(a1);
      }
    }
  }
  else
  {
    sub_800C0DA0(a1);
  }
}

