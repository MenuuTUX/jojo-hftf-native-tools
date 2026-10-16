// sub_800FC294
int __fastcall sub_800FC294(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(unsigned __int8 *)(v2 + 5) >= 2u )
    {
LABEL_6:
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
    ++*(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 12) = 12;
    *(_BYTE *)(a1 + 1) = 1;
    sub_800268BC(a1, (int)off_800FD1A4[0]);
  }
  if ( *(unsigned __int8 *)(v2 + 5) >= 2u )
    goto LABEL_6;
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) == 0 )
    goto LABEL_6;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

