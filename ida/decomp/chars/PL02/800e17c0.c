// sub_800E17C0
int __fastcall sub_800E17C0(int a1)
{
  if ( byte_80066CC4 == 0 )
    return *(unsigned __int8 *)(a1 + 461) >> 7;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    return (*(_WORD *)(a1 + 472) & 0x2000) != 0;
  return *(unsigned __int8 *)(a1 + 473) >> 7;
}

