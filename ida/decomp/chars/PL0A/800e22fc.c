// sub_800E22FC
int __fastcall sub_800E22FC(int a1)
{
  int v2; // $v0
  int v3; // $v1

  v2 = *(_WORD *)(a1 + 460) & 0xF000;
  *(_BYTE *)(a1 + 8) = 0;
  if ( v2 == 0x4000 )
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    if ( v3 == 2 )
    {
      *(_BYTE *)(a1 + 7) = 0;
      sub_800BB2A4(a1, 20);
      sub_800BB30C(a1);
      return sub_800268BC(a1, (int)off_800ECFA4);
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
  }
  *(_BYTE *)(a1 + 7) = *((_BYTE *)dword_800E9E6C + 3 * v3);
  sub_800BB2A4(a1, *((_BYTE *)dword_800E9E6C + 3 * v3 + 1));
  sub_800268BC(a1, (int)*(&off_800ECF74 + *((char *)dword_800E9E6C + 3 * *(unsigned __int8 *)(a1 + 519) + 2)));
  *(_BYTE *)(a1 + 543) = 0;
  return sub_800BB30C(a1);
}

