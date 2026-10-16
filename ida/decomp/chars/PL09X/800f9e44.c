// sub_800F9E44
int __fastcall sub_800F9E44(int a1, int a2)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 106);
  *(_WORD *)(a2 + 106) = v2;
  result = v2 - 272;
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    *(_WORD *)(a2 + 106) = v2 + 272;
    return v2 + 272;
  }
  else
  {
    *(_WORD *)(a2 + 106) = result;
  }
  return result;
}

