// sub_800E7E54
int __fastcall sub_800E7E54(int a1, int a2, unsigned __int8 a3)
{
  int result; // $v0
  __int16 v5; // $v1
  char *v6; // $v1
  char v7; // $v0
  int v8; // $a0

  result = a3 < 0xC3u;
  if ( a3 < 0xC3u )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v5 = *(_WORD *)(a1 + 106) - *((char *)dword_800EA044 + 3 * a3);
    else
      v5 = *(_WORD *)(a1 + 106) + *((char *)dword_800EA044 + 3 * a3);
    *(_WORD *)(a2 + 106) = v5;
    v6 = (char *)dword_800EA044 + 3 * a3;
    *(_WORD *)(a2 + 110) = *(_WORD *)(a1 + 110) + (unsigned __int8)v6[1];
    if ( v6[2] < 0 )
      v7 = *(_BYTE *)(a1 + 50) + 1;
    else
      v7 = *(_BYTE *)(a1 + 50) - 1;
    *(_BYTE *)(a2 + 50) = v7;
    v8 = *((_BYTE *)dword_800EA044 + 3 * a3 + 2) & 0x7F;
    if ( v8 != *(unsigned __int8 *)(a2 + 9) || (result = *(unsigned __int8 *)(a2 + 10), *(_BYTE *)(a2 + 10) != 0) )
    {
      *(_BYTE *)(a2 + 9) = v8;
      result = sub_800268BC(a2, (int)*(&off_800F27A8 + (unsigned __int8)v8));
    }
    *(_BYTE *)(a2 + 10) = 0;
  }
  return result;
}

