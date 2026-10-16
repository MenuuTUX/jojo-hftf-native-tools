// sub_800E5AD4
int __fastcall sub_800E5AD4(int a1)
{
  int v2; // $s1
  int v3; // $v1

  v2 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    sub_80024104(a1, 261);
    *(_BYTE *)(a1 + 604) = 30;
    *(_BYTE *)(a1 + 603) = 4;
    sub_800BB708(a1);
    sub_800BB2A4(a1, 61);
    sub_800BB30C(a1);
    sub_800268BC(a1, off_800ED0A0);
  }
  v3 = *(char *)(a1 + 77);
  if ( v3 == -1 )
  {
    *(_BYTE *)(v2 + 32) = 0;
    *(_BYTE *)(a1 + 604) = 0;
    return sub_800C1F38(a1);
  }
  else
  {
    if ( v3 == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800E78D0(a1, 0, 27);
    }
    return sub_80026A04(a1);
  }
}

