// sub_800154D4
int __fastcall sub_800154D4(int a1)
{
  int v2; // $a0
  int v3; // $v1

  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      if ( *(_BYTE *)(a1 + 23) != 3 )
      {
        *(_BYTE *)(a1 + 30) = 0;
        sub_80015BBC(a1);
      }
      ++*(_BYTE *)(a1 + 6);
    }
    v2 = *(char *)(a1 + 26);
    *(_DWORD *)(a1 + 12) = 0;
    *(_BYTE *)(a1 + 21) = sub_80045C94(v2);
    return 0;
  }
  v3 = *(_DWORD *)(a1 + 12);
  if ( v3 == 0 )
    return 0;
  *(_BYTE *)(a1 + 21) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 5) = 0;
  if ( v3 == 3 && *(_BYTE *)(a1 + 26) == 0 )
    dword_80055E60 = 1;
  return 1;
}

