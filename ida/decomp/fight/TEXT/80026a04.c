// sub_80026A04
int __fastcall sub_80026A04(int a1)
{
  int result; // $v0

  result = -1;
  if ( *(_WORD *)(a1 + 34) == 0 )
  {
    if ( *(__int16 *)(a1 + 40) > 0 )
      --*(_WORD *)(a1 + 40);
    result = 1;
    if ( *(_WORD *)(a1 + 40) == 0 )
    {
      sub_80026A60(a1, *(_DWORD *)(a1 + 60));
      return 0;
    }
  }
  return result;
}

