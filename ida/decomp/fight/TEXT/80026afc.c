// sub_80026AFC
int __fastcall sub_80026AFC(int a1)
{
  int result; // $v0
  int v2; // $a1

  result = *(unsigned __int16 *)(a1 + 34);
  if ( *(_WORD *)(a1 + 34) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 60);
    *(_WORD *)(a1 + 40) = 0;
    return sub_80026A60(a1, v2);
  }
  return result;
}

