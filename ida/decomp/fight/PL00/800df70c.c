// sub_800DF70C
int __fastcall sub_800DF70C(int a1)
{
  int v2; // $v1
  int *v3; // $a1
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_80024104(a1, 819);
    v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 8);
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = 1;
    }
    sub_800BB2A4(a1, 10);
    sub_800BB30C(a1);
    v3 = (int *)off_800E8260;
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 519);
    *(_WORD *)(a1 + 12) = *((char *)&dword_800E79F0 + v4);
    sub_800BB2A4(a1, *((_BYTE *)&dword_800E79F4 + v4));
    sub_800BB30C(a1);
    if ( *(_BYTE *)(a1 + 519) == 2 )
      v3 = (int *)off_800E7FE0;
    else
      v3 = (int *)off_800E7FD8;
  }
  return sub_800268BC(a1, (int)v3);
}

