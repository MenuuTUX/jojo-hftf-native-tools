// sub_800E2BFC
int __fastcall sub_800E2BFC(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 397);
  *(_BYTE *)(a1 + 9) = 0;
  if ( result != 0 )
  {
    result = word_800DF0AE << 8;
    *(_DWORD *)(a1 + 116) = word_800DF0AC << 8;
    *(_DWORD *)(a1 + 124) = result;
  }
  return result;
}

