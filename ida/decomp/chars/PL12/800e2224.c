// sub_800E2224
int __fastcall sub_800E2224(int a1)
{
  __int16 v2; // $v1
  int v3; // $s1
  char v4; // $v0
  __int16 v5; // $a0
  int *v6; // $a1

  v2 = *(_WORD *)(a1 + 470);
  v3 = *(unsigned __int8 *)(a1 + 519);
  if ( (v2 & 0x80) != 0 )
  {
    *(_BYTE *)(a1 + 398) = 0;
  }
  else
  {
    v4 = 1;
    if ( (v2 & 0x10) != 0 || (v4 = 2, (v2 & 0x20) != 0) )
      *(_BYTE *)(a1 + 398) = v4;
  }
  v5 = *(_WORD *)(a1 + 460);
  if ( (v5 & 0xC000) == 0xC000 )
  {
    *(_BYTE *)(a1 + 397) = 1;
    sub_800BB2A4(a1, 18);
    sub_800BB30C(a1);
    v6 = (int *)off_800EE4B8;
  }
  else if ( v5 < 0 )
  {
    *(_BYTE *)(a1 + 397) = 2;
    sub_800BB2A4(a1, 15);
    sub_800BB30C(a1);
    v6 = (int *)off_800EE540;
  }
  else
  {
    *(_BYTE *)(a1 + 397) = 0;
    sub_800BB2A4(a1, *((_BYTE *)&dword_800EA914 + v3));
    sub_800BB30C(a1);
    v6 = (int *)*(&off_800EE428 + *((char *)&dword_800EA918 + v3));
  }
  return sub_800268BC(a1, (int)v6);
}

