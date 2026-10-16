// sub_800FD464
int __fastcall sub_800FD464(int a1)
{
  int result; // $v0

  result = 3;
  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 128) + 4) & 0xFFFF00) == 0x100 )
    return off_800FE294[*(unsigned __int8 *)(a1 + 6)]();
  *(_WORD *)(a1 + 5) = 3;
  *(_BYTE *)(a1 + 1) = 0;
  return result;
}

