// sub_800F7BB0
int __fastcall sub_800F7BB0(int a1)
{
  __int16 v2; // $v1
  int *v3; // $a1
  int v4; // $s1

  if ( *(__int16 *)(a1 + 110) >= 36 && (*(_WORD *)(a1 + 460) & 0xC000) == 0xC000 )
  {
    v2 = *(_WORD *)(a1 + 470);
    *(_BYTE *)(a1 + 397) = 1;
    if ( (v2 & 0x80) != 0 )
    {
      *(_BYTE *)(a1 + 398) = 0;
    }
    else if ( (v2 & 0x10) != 0 )
    {
      *(_BYTE *)(a1 + 398) = 1;
    }
    else if ( (v2 & 0x20) != 0 )
    {
      *(_BYTE *)(a1 + 398) = 2;
    }
    sub_800BB2A4(a1, 18);
    sub_800BB30C(a1);
    v3 = (int *)off_80103448;
  }
  else
  {
    *(_BYTE *)(a1 + 397) = 0;
    *(_BYTE *)(a1 + 598) = 10;
    sub_800BB600(a1, 0);
    v4 = 0;
    if ( *(__int16 *)(a1 + 110) >= 36 )
      v4 = 3;
    sub_800BB2A4(a1, *((_BYTE *)dword_800FF5D0 + *(unsigned __int8 *)(a1 + 519) + v4));
    sub_800BB30C(a1);
    v3 = (int *)*(&off_801033B8 + *((char *)dword_800FF5D8 + *(unsigned __int8 *)(a1 + 519) + v4));
  }
  return sub_800268BC(a1, (int)v3);
}

