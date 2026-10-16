// sub_800DFAA8
int __fastcall sub_800DFAA8(int a1)
{
  int result; // $v0
  int v3; // $v1

  result = *(_BYTE *)(*(_DWORD *)(a1 + 368) + 397) & 4;
  if ( (*(_BYTE *)(*(_DWORD *)(a1 + 368) + 397) & 4) != 0 )
  {
    sub_800B4AD0(a1, 0xFu);
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = -16384;
    if ( v3 != 0 )
      result = -262144;
    else
      result = 0x40000;
    *(_DWORD *)(a1 + 112) = result;
  }
  return result;
}

