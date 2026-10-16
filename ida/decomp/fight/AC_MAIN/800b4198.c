// sub_800B4198
int __fastcall sub_800B4198(int a1)
{
  int v1; // $v0
  bool v2; // dc
  char v3; // $v0
  int result; // $v0
  int v5; // $v0
  char v6; // $v0

  if ( *(_BYTE *)(a1 + 614) != 0 )
    --*(_BYTE *)(a1 + 614);
  if ( *(__int16 *)(a1 + 600) > 0 )
  {
    --*(_WORD *)(a1 + 600);
    if ( BYTE1(dword_80066CA8) != 0 )
      *(_WORD *)(a1 + 600) = 0;
  }
  v1 = *(unsigned __int8 *)(a1 + 522);
  v2 = v1 == 0;
  v3 = v1 - 1;
  if ( !v2 )
    *(_BYTE *)(a1 + 522) = v3;
  if ( *(char *)(a1 + 609) > 0 )
    --*(_BYTE *)(a1 + 609);
  result = 256;
  if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
  {
    if ( *(char *)(a1 + 527) > 0 )
      --*(_BYTE *)(a1 + 527);
    if ( *(char *)(a1 + 526) > 0 )
      --*(_BYTE *)(a1 + 526);
    v5 = *(unsigned __int8 *)(a1 + 512);
    v2 = v5 == 0;
    v6 = v5 - 1;
    if ( !v2 )
      *(_BYTE *)(a1 + 512) = v6;
    result = (unsigned __int8)byte_80066CB0;
    if ( byte_80066CB0 == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 263) - 1;
      if ( *(char *)(a1 + 263) > 0 )
        *(_BYTE *)(a1 + 263) = result;
    }
  }
  return result;
}

