// sub_800E55F4
int __fastcall sub_800E55F4(int a1)
{
  int v2; // $s1
  int *v3; // $a1

  v2 = a1 + 396;
  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( *(_BYTE *)(a1 + 313) == 3 )
    {
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 518) - 13 >= 2 )
        v3 = (int *)off_800ED6D4;
      else
        v3 = (int *)off_800ED6C0;
      sub_800268BC(a1, (int)v3);
      JUMPOUT(0x800E5710);
    }
    ++*(_WORD *)(a1 + 14);
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
      sub_800BB2A4(a1, *(_BYTE *)(v2 + 8));
      return sub_800E56A8();
    }
  }
  JUMPOUT(0x800E56B0);
}

