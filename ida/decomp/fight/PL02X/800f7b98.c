// sub_800F7B98
char *__fastcall sub_800F7B98(int a1)
{
  int *v2; // $a1
  int v3; // $v1

  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 && *(_BYTE *)(a1 + 507) == 2 && *(__int16 *)(a1 + 110) >= 115 )
  {
    *(_WORD *)(a1 + 7) = 1;
    sub_800BB2A4(a1, 31);
    v2 = (int *)off_8010220C;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 0;
    if ( v3 != 0 )
    {
      if ( v3 == 1 )
      {
        sub_800BB2A4(a1, 40);
        v2 = (int *)off_801021F0;
      }
      else
      {
        sub_800FB7E8(a1, 0, 4);
        sub_800BB2A4(a1, 13);
        v2 = (int *)off_801021D4;
      }
    }
    else
    {
      sub_800BB2A4(a1, 12);
      v2 = (int *)off_801021D0;
    }
  }
  sub_800268BC(a1, (int)v2);
  return sub_800BB30C(a1);
}

