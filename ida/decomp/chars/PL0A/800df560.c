// sub_800DF560
int __fastcall sub_800DF560(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 275);
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = -393216;
    *(_DWORD *)(a1 + 120) = 0x8000;
    if ( v3 != 0 )
    {
      *(_DWORD *)(a1 + 112) = 393216;
      *(_DWORD *)(a1 + 120) = -32768;
    }
    sub_800BB2A4(a1, 34);
    v4 = (int *)off_800EA25C;
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 2;
    *(_BYTE *)(v2 + 518) = 0;
    *(_BYTE *)(v2 + 519) = 2;
    sub_800E1B54(a1);
    v4 = (int *)off_800EA214[0];
  }
  return sub_800268BC(a1, (int)v4);
}

