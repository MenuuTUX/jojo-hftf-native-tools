// sub_800F7B40
int __fastcall sub_800F7B40(int a1)
{
  int v1; // $s0
  __int16 v2; // $a0
  __int16 v3; // $v1
  int *v4; // $a1
  __int16 v5; // $v1
  int v6; // $s1

  v1 = a1;
  if ( *(__int16 *)(a1 + 110) >= 36 )
  {
    v2 = *(_WORD *)(a1 + 460);
    if ( (v2 & 0xC000) == 0xC000 )
    {
      v3 = *(_WORD *)(v1 + 470);
      *(_BYTE *)(v1 + 397) = 1;
      if ( (v3 & 0x80) != 0 )
      {
        *(_BYTE *)(v1 + 398) = 0;
      }
      else if ( (v3 & 0x10) != 0 )
      {
        *(_BYTE *)(v1 + 398) = 1;
      }
      else if ( (v3 & 0x20) != 0 )
      {
        *(_BYTE *)(v1 + 398) = 2;
      }
      sub_800BB2A4(v1, 18);
      sub_800BB30C(v1);
      v4 = (int *)off_80103CB8;
      return sub_800268BC(v1, (int)v4);
    }
    if ( v2 < 0 )
    {
      v5 = *(_WORD *)(v1 + 470);
      *(_BYTE *)(v1 + 397) = 2;
      if ( (v5 & 0x80) != 0 )
      {
        *(_BYTE *)(v1 + 398) = 0;
      }
      else if ( (v5 & 0x10) != 0 )
      {
        *(_BYTE *)(v1 + 398) = 1;
      }
      else if ( (v5 & 0x20) != 0 )
      {
        *(_BYTE *)(v1 + 398) = 2;
      }
      sub_800BB2A4(v1, 15);
      sub_800BB30C(v1);
      v4 = (int *)off_80103D40;
      return sub_800268BC(v1, (int)v4);
    }
    a1 = v1;
  }
  *(_BYTE *)(v1 + 397) = 0;
  *(_BYTE *)(v1 + 598) = 10;
  sub_800BB600(a1, 0);
  v6 = 0;
  if ( *(__int16 *)(v1 + 110) >= 36 )
    v6 = 3;
  sub_800BB2A4(v1, *((_BYTE *)dword_8010011C + *(unsigned __int8 *)(v1 + 519) + v6));
  sub_800BB30C(v1);
  v4 = (int *)*(&off_80103C28 + *((char *)dword_80100124 + *(unsigned __int8 *)(v1 + 519) + v6));
  return sub_800268BC(v1, (int)v4);
}

