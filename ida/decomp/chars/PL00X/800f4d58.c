// sub_800F4D58
int __fastcall sub_800F4D58(int a1)
{
  int v2; // $v0
  int *v3; // $a1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_80024104(a1, 818);
    v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 8);
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = 0;
    }
    sub_800BB2A4(a1, 8);
    sub_800BB30C(a1);
    v3 = (int *)off_800FDA5C;
  }
  else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    if ( *(_BYTE *)(a1 + 508) != 0 )
    {
      sub_800BB2A4(a1, 4);
      sub_800BB30C(a1);
      v3 = (int *)off_800FD7B8;
    }
    else
    {
      sub_800BB2A4(a1, 1);
      sub_800BB30C(a1);
      v3 = (int *)off_800FD7BC;
    }
  }
  else if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    if ( sub_800F7D60(a1) != 0 )
    {
      sub_80024104(a1, 274);
      sub_800F7D6C(a1, 0, 3);
      v3 = (int *)off_800FD7D4;
    }
    else
    {
      sub_80024104(a1, 275);
      sub_800F7D6C(a1, 0, 2);
      v3 = (int *)off_800FD7D0;
    }
  }
  else if ( sub_800F7D60(a1) != 0 )
  {
    sub_80024104(a1, 273);
    sub_800F7D6C(a1, 0, 4);
    v3 = (int *)off_800FD7CC;
  }
  else
  {
    sub_80024104(a1, 274);
    sub_800F7D6C(a1, 0, 0);
    v3 = (int *)off_800FD7C8;
  }
  return sub_800268BC(a1, (int)v3);
}

