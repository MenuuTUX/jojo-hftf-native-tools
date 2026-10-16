// sub_800F4A30
int __fastcall sub_800F4A30(int a1)
{
  int v2; // $v0
  __int16 *v3; // $a1

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_800BB2A4(a1, 3);
    sub_800BB30C(a1);
    v3 = (__int16 *)off_800F98A8;
  }
  else if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    sub_80024104(a1, 272);
    sub_800BB2A4(a1, 4);
    sub_800BB30C(a1);
    v3 = off_800F9828;
  }
  else
  {
    v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 0);
    if ( v2 != 0 )
      *(_DWORD *)(v2 + 128) = a1;
    sub_80024104(a1, 273);
    sub_800BB2A4(a1, 2);
    sub_800BB30C(a1);
    v3 = (__int16 *)off_800F982C;
  }
  return sub_800268BC(a1, (int)v3);
}

