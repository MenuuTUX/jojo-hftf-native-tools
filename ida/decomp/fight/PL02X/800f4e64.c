// sub_800F4E64
char *__fastcall sub_800F4E64(int a1)
{
  int v2; // $v0
  int v3; // $v0
  int v5; // $v1
  int *v6; // $a1

  v2 = *(unsigned __int8 *)(a1 + 513);
  *(_BYTE *)(a1 + 8) = 0;
  if ( v2 != 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 311);
    v3 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 21);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = 1;
    }
    return (char *)sub_800268BC(a1, (int)off_80100044[0]);
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 7) = 0;
    if ( v5 == 2 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      sub_800BB2A4(a1, 41);
      v6 = (int *)off_800FFDF0;
    }
    else
    {
      *(_WORD *)(a1 + 12) = 20;
      sub_800BB2A4(a1, 19);
      v6 = (int *)off_800FFDD0;
    }
    sub_800268BC(a1, (int)v6);
    return sub_800BB30C(a1);
  }
}

