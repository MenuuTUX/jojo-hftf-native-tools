// sub_800E0FB8
int __fastcall sub_800E0FB8(int a1, unsigned __int16 *a2)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $v1
  int *v5; // $v0
  int v6; // $v1
  unsigned __int16 *v7; // $a1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 1 )
  {
    v4 = 6 * *(char *)(a1 + 78);
    v5 = dword_800E2CB4;
    goto LABEL_10;
  }
  if ( *(unsigned __int8 *)(a1 + 4) < 2u )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
      goto LABEL_11;
    v4 = 6 * *(char *)(a1 + 78);
    v5 = dword_800E2C64;
LABEL_10:
    a2 = (unsigned __int16 *)((char *)v5 + v4);
    goto LABEL_11;
  }
  if ( v2 == 2 )
  {
    v4 = 6 * *(char *)(a1 + 78);
    v5 = dword_800E2D04;
    goto LABEL_10;
  }
LABEL_11:
  v6 = *a2;
  v7 = a2 + 1;
  if ( *(_BYTE *)(v3 + 11) != 0 )
    v6 = -v6;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) + v6;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + *v7;
  result = *(unsigned __int8 *)(v3 + 50) - *((unsigned __int8 *)v7 + 2);
  *(_BYTE *)(a1 + 50) = result;
  return result;
}

