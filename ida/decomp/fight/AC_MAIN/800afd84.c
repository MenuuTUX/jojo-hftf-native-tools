// sub_800AFD84
int __fastcall sub_800AFD84(int a1)
{
  int v1; // $a1
  int result; // $v0
  bool v3; // dc

  *(_BYTE *)(a1 + 505) = *(_BYTE *)(a1 + 504);
  v1 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    result = *(_WORD *)(a1 + 472) & 0x8000;
    if ( (*(_WORD *)(a1 + 472) & 0x2000) != 0 )
    {
LABEL_4:
      *(_BYTE *)(v1 + 504) = 0;
      *(_BYTE *)(a1 + 504) = 0;
      return result;
    }
    v3 = result != 0;
    result = 1;
    if ( !v3 )
      result = 255;
  }
  else
  {
    result = 1;
    if ( (*(_WORD *)(a1 + 472) & 0x2000) == 0 )
    {
      result = 255;
      if ( (*(_WORD *)(a1 + 472) & 0x8000) != 0 )
        goto LABEL_4;
    }
  }
  *(_BYTE *)(v1 + 504) = result;
  *(_BYTE *)(a1 + 504) = result;
  return result;
}

