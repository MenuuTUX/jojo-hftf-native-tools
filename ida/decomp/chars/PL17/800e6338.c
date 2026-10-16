// sub_800E6338
int __fastcall sub_800E6338(int a1)
{
  int v1; // $v0
  int v3; // $s1
  bool v4; // dc
  int result; // $v0

  v3 = *(_DWORD *)(a1 + 128);
  v4 = v1 != 0;
  result = -1;
  if ( !v4 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 6) == 0 )
      {
        if ( sub_800E705C(*(_DWORD *)(a1 + 128)) != 0
          || (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100
          || *(_BYTE *)(v3 + 506) != 8 )
        {
          ++*(_BYTE *)(a1 + 5);
        }
        *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      }
      return sub_80026A04(a1);
    }
  }
  return result;
}

