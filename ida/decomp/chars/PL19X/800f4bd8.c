// sub_800F4BD8
int __fastcall sub_800F4BD8(int a1)
{
  int *v2; // $a1
  int v3; // $v1
  int v4; // $v0
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_80024104(a1, 305);
    sub_800BB2A4(a1, 25);
    sub_800BB30C(a1);
    v2 = (int *)off_800F9820;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    *(_WORD *)(a1 + 12) = *((char *)&dword_800F94DC + v3);
    sub_800BB2A4(a1, *((_BYTE *)&dword_800F94E0 + v3));
    sub_800BB30C(a1);
    if ( *(_BYTE *)(a1 + 519) == 2 )
    {
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 5);
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 128) = a1;
      v2 = (int *)off_800F9848;
    }
    else
    {
      v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 4);
      if ( v4 != 0 )
        *(_DWORD *)(v4 + 128) = a1;
      v2 = (int *)off_800F9840;
    }
  }
  return sub_800268BC(a1, (int)v2);
}

