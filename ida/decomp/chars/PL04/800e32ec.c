// sub_800E32EC
BOOL __fastcall sub_800E32EC(int a1)
{
  BOOL result; // $v0
  int v2; // $v1

  if ( *(_BYTE *)(a1 + 521) == 0 || (result = false, *(_BYTE *)(a1 + 523) == 0) )
  {
    result = false;
    if ( *(_BYTE *)(a1 + 318) == 0 )
    {
      v2 = *(_WORD *)(a1 + 470) & 0xB0;
      return (v2 == 176 || v2 == 144 || v2 == 48 || v2 == 160) && sub_800BAE00(a1, (int)dword_800E9D24, a1 + 716) != 0;
    }
  }
  return result;
}

