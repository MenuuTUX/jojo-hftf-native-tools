// sub_800FCA6C
int __fastcall sub_800FCA6C(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  result = 19;
  if ( *(_BYTE *)(v1 + 506) != 19 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(char *)(a1 + 224) < 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      return (int)sub_80024104(v1, 290);
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 232) + 4;
      *(_BYTE *)(a1 + 232) = result;
      *(_BYTE *)(a1 + 228) = result;
      *(_BYTE *)(a1 + 224) = result;
    }
  }
  return result;
}

