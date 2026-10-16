// sub_800FA718
int __fastcall sub_800FA718(int a1)
{
  int result; // $v0
  int v3; // $v0
  __int16 v4; // $v0
  bool v5; // dc

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 1) == 0;
    v4 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    v5 = v4 != -1;
    result = 3;
    if ( !v5 )
      *(_BYTE *)(a1 + 5) = 3;
  }
  else
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v3 = *(unsigned __int8 *)(a1 + 6);
      *(_WORD *)(a1 + 12) = 20;
      result = v3 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

