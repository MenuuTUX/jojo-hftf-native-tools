// sub_800C7C34
int __fastcall sub_800C7C34(int a1)
{
  int result; // $v0

  HIWORD(dword_800DAE70) = *(_WORD *)(a1 + 258);
  HIWORD(dword_800DAE74) = *(_WORD *)(a1 + 260);
  result = *(unsigned __int8 *)(a1 + 354);
  if ( *(_BYTE *)(a1 + 354) == 0 )
  {
    HIWORD(dword_800DAE70) += *((char *)dword_800CBFC4 + (sub_80025BF8() & 0xF));
    result = *((char *)dword_800CBFC4 + (sub_80025BF8() & 0xF));
    HIWORD(dword_800DAE74) += result;
  }
  return result;
}

