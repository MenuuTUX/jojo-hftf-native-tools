// sub_800B3EDC
int __fastcall sub_800B3EDC(int a1)
{
  int v1; // $a3
  int v2; // $a2

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(_DWORD *)(a1 + 348);
  if ( byte_80066CB0 == 0 && *(char *)(a1 + 263) > 0 )
    --*(_BYTE *)(a1 + 263);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x30100 )
  {
    *(_BYTE *)(v1 + 354) = 0;
    *(_BYTE *)(a1 + 354) = 0;
  }
  return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 60))(a1);
}

