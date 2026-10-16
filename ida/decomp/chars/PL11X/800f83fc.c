// sub_800F83FC
int __fastcall sub_800F83FC(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 397);
  *(_BYTE *)(a1 + 9) = 0;
  if ( result != 0 )
  {
    result = word_800F48AE << 8;
    *(_DWORD *)(a1 + 116) = word_800F48AC << 8;
    *(_DWORD *)(a1 + 124) = result;
  }
  return result;
}

