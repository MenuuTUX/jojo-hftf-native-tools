// sub_800B2D50
int __fastcall sub_800B2D50(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 376);
  if ( *(_WORD *)(v1 + 362) != 0 )
  {
    --*(_WORD *)(v1 + 362);
    result = 1;
    if ( *(char *)(v1 + 362) > 0 )
      return result;
    *(_WORD *)(v1 + 362) = 0;
  }
  return 0;
}

