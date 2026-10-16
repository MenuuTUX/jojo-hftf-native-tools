// sub_8004FEA0
int __fastcall sub_8004FEA0(int a1)
{
  int result; // $v0
  _BYTE *v2; // $v1

  result = *(unsigned __int8 *)(a1 + 73);
  if ( *(_BYTE *)(a1 + 73) != 0 )
  {
    v2 = (_BYTE *)(a1 + 93);
    result = 5;
    *(_BYTE *)(a1 + 73) = 0;
    *(_BYTE *)(a1 + 70) = 0;
    *(_WORD *)(a1 + 230) = 0;
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 227) = 0;
    *(_BYTE *)(a1 + 228) = 0;
    *(_WORD *)(a1 + 230) = 0;
    *(_BYTE *)(a1 + 233) = 0;
    *(_BYTE *)(a1 + 234) = 0;
    *(_DWORD *)a1 = 0;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    do
    {
      *v2 = -1;
      --result;
      ++v2;
    }
    while ( result >= 0 );
  }
  return result;
}

