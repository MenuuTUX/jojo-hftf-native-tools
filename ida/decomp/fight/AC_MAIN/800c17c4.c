// sub_800C17C4
int __fastcall sub_800C17C4(int a1)
{
  int v2; // $s1
  char v3; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BC608(v2);
  if ( *(_BYTE *)(a1 + 311) != 17 )
    sub_80024104(a1, 271);
  if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 11) ^ 1;
    *(_BYTE *)(a1 + 502) = v3;
    *(_BYTE *)(a1 + 11) = v3;
  }
  if ( *(_BYTE *)(a1 + 507) != 2 )
  {
    *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
    sub_800BB708(v2);
  }
  sub_800C1884(a1);
  return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 60))(a1);
}

