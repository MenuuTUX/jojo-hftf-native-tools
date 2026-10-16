// sub_800F8848
int __fastcall sub_800F8848(int a1)
{
  int *v2; // $a1
  int v3; // $v1
  int result; // $v0

  if ( (*(_WORD *)(a1 + 460) & 0xF000) == 0x4000 && *(_BYTE *)(a1 + 519) == 2 || (*(_BYTE *)(a1 + 397) & 2) != 0 )
  {
    *(_BYTE *)(a1 + 397) = 4;
    *(_BYTE *)(a1 + 398) = 3;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = -65536;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    sub_80024104(a1, 302);
    sub_800BB2A4(a1, 40);
    sub_800BB30C(a1);
    v2 = (int *)off_801043E8;
    return sub_800268BC(a1, (int)v2);
  }
  v3 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 397) = 0;
  if ( v3 == 1 )
  {
    sub_800BB2A4(a1, 27);
    sub_800BB30C(a1);
    v2 = (int *)off_8010439C;
    return sub_800268BC(a1, (int)v2);
  }
  if ( v3 < 2 )
  {
    sub_800BB2A4(a1, 26);
    sub_800BB30C(a1);
    v2 = (int *)off_80104398;
    return sub_800268BC(a1, (int)v2);
  }
  result = 2;
  if ( v3 == 2 )
  {
    sub_800BB2A4(a1, 28);
    sub_800BB30C(a1);
    v2 = (int *)off_801043A0;
    return sub_800268BC(a1, (int)v2);
  }
  return result;
}

