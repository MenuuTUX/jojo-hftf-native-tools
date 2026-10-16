// sub_800BC7C8
unsigned int __fastcall sub_800BC7C8(int a1)
{
  unsigned int result; // $v0

  result = (unsigned __int8)byte_80066CA3;
  if ( byte_80066CA3 != 0 )
  {
    result = 9;
    if ( (unsigned __int8)byte_80066CA4 == *(char *)(a1 + 310) && *(_BYTE *)(a1 + 311) != 9 )
      return sub_800BC698(
               a1,
               100
             * *(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 32));
  }
  return result;
}

