// sub_800F4E58
int __fastcall sub_800F4E58(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $s1
  int v5; // $v1
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 304);
  v3 = *(unsigned __int8 *)(a1 + 513);
  v4 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 8) = 0;
  if ( v3 != 0 )
  {
    *(_BYTE *)(a1 + 7) = 2;
    sub_80024104(a1, 310);
    v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 7);
    if ( v5 != 0 )
    {
      *(_DWORD *)(v5 + 128) = a1;
      *(_BYTE *)(v5 + 4) = 1;
    }
    sub_800BB2A4(a1, 32);
    sub_800BB30C(a1);
    return sub_800268BC(a1, (int)off_800FFCC0);
  }
  else
  {
    if ( *(_BYTE *)(v2 + 32) != 0 || (*(_WORD *)(a1 + 460) & 0xF000) != 0x4000 )
    {
      v7 = *(unsigned __int8 *)(a1 + 519);
    }
    else
    {
      v7 = *(unsigned __int8 *)(a1 + 519);
      if ( v7 == 2 )
      {
        sub_80024104(a1, 276);
        *(_BYTE *)(a1 + 7) = 1;
        *(_BYTE *)(a1 + 543) = 0;
        sub_800268BC(a1, off_800FFA48);
        *(_BYTE *)(v4 + 518) = 0;
        *(_BYTE *)(v4 + 519) = 4;
        return sub_800F7354(a1);
      }
    }
    *(_BYTE *)(a1 + 7) = 0;
    return ((int (__fastcall *)(int))off_800FF3C4[v7])(a1);
  }
}

