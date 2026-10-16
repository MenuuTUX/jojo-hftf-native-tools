// sub_800FD504
int __fastcall sub_800FD504(int a1, int a2, unsigned __int8 a3)
{
  int result; // $v0
  __int16 v5; // $v1
  char *v6; // $v1
  char v7; // $v0
  int v8; // $a0

  result = a3 < 0xDBu;
  if ( a3 < 0xDBu )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v5 = *(_WORD *)(a1 + 106) - *((char *)dword_800FFCD0 + 3 * a3);
    else
      v5 = *(_WORD *)(a1 + 106) + *((char *)dword_800FFCD0 + 3 * a3);
    *(_WORD *)(a2 + 106) = v5;
    v6 = (char *)dword_800FFCD0 + 3 * a3;
    *(_WORD *)(a2 + 110) = *(_WORD *)(a1 + 110) + (unsigned __int8)v6[1];
    if ( v6[2] < 0 )
      v7 = *(_BYTE *)(a1 + 50) + 1;
    else
      v7 = *(_BYTE *)(a1 + 50) - 1;
    *(_BYTE *)(a2 + 50) = v7;
    v8 = *((_BYTE *)dword_800FFCD0 + 3 * a3 + 2) & 0x7F;
    if ( v8 != *(unsigned __int8 *)(a2 + 9) || *(_BYTE *)(a2 + 10) != 2 )
    {
      *(_BYTE *)(a2 + 9) = v8;
      sub_800268BC(a2, (int)*(&off_80107FA8 + (unsigned __int8)v8));
    }
    *(_BYTE *)(a2 + 10) = 2;
    return 2;
  }
  return result;
}

