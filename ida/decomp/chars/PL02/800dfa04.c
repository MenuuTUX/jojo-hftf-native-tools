// sub_800DFA04
int __fastcall sub_800DFA04(int a1)
{
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    if ( *(_DWORD *)(a1 + 112) != 0 )
      sub_800B42D0((_DWORD *)a1);
    else
      *(_BYTE *)(a1 + 7) = 0;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}

