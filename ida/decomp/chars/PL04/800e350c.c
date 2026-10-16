// sub_800E350C
int __fastcall sub_800E350C(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 368) + 304);
  if ( sub_800BAA28(a1, (unsigned __int16 *)dword_800E9D68, (unsigned __int16 *)(a1 + 772)) == 0 )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 515) == 0 )
    {
      if ( *(_BYTE *)(v2 + 34) != 0 )
      {
        sub_800E3000(a1, 11);
        sub_800E31FC(a1);
        *(_WORD *)(a1 + 616) = 0;
        return 1;
      }
      return 0;
    }
  }
  return result;
}

