// sub_800C5744
int __fastcall sub_800C5744(int a1)
{
  int v2; // $a3
  int v3; // $a2
  int v4; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 348);
  if ( byte_80066CB0 == 0 && *(char *)(a1 + 263) > 0 )
    --*(_BYTE *)(a1 + 263);
  v4 = *(_DWORD *)(v3 + 4) & 0xFFFF00;
  if ( v4 != 196864 && v4 != 262400 )
  {
    *(_BYTE *)(a1 + 354) = 0;
    *(_BYTE *)(v2 + 354) = 0;
  }
  return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 60))(a1);
}

