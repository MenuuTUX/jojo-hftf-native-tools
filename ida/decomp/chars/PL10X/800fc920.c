// sub_800FC920
int __fastcall sub_800FC920(int a1)
{
  int v2; // $s1
  int *v3; // $v0
  __int16 v4; // $lo
  int v5; // $v0
  int v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) == 0 && *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 6) = 1;
    dword_8006CED4 = 0;
    word_8006D1E8 = 0;
    word_8006D1EA = 480;
    word_8006D1EC = 384;
    word_8006D1EE = 8;
    v3 = sub_80027C28(0, 1, &word_8006D1E8, 0x40u);
    dword_8006CE20 = (int)v3;
    v4 = 64 / *((unsigned __int8 *)v3 + 7);
    if ( *((_BYTE *)v3 + 7) == 0 )
      _break(7u, 0);
    *((_WORD *)v3 + 4) = 64;
    *((_BYTE *)v3 + 6) = v4;
    v5 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 13);
    if ( v5 != 0 )
    {
      *(_DWORD *)(v5 + 128) = v2;
      *(_BYTE *)(v5 + 4) = 0;
    }
    v6 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 13);
    if ( v6 != 0 )
    {
      *(_DWORD *)(v6 + 128) = v2;
      *(_BYTE *)(v6 + 4) = 1;
    }
  }
  if ( *(_BYTE *)(v2 + 506) != 19 )
    ++*(_BYTE *)(a1 + 5);
  return sub_80026A04(a1);
}

