// sub_800A6B70
int __fastcall sub_800A6B70(int a1)
{
  int v1; // $a2
  _WORD *v2; // $v0
  __int16 v3; // $v1
  int v4; // $v0
  unsigned __int8 *v5; // $a1
  char *v6; // $a2
  int result; // $v0
  int v8; // $v1
  int v9; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  *(_BYTE *)(a1 + 50) = byte_800CDD82[v1 + 2146640560] - 1;
  v2 = (_WORD *)(((4 * (unsigned __int8)byte_80066CA4[a1 + 2147062624]) | 2) - 2146796616);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106)
                       + *(_WORD *)(4 * (unsigned __int8)byte_8006D2D4[a1 + 2147036464] - 2146796616);
  v3 = *(_WORD *)(v1 + 110) + *v2;
  v4 = 5 * *(unsigned __int8 *)(a1 + 9);
  *(_WORD *)(a1 + 110) = v3;
  v4 *= 260;
  v5 = (unsigned __int8 *)dword_800782B8 + v4;
  v6 = (char *)dword_800782D0 + v4;
  if ( *(unsigned __int8 *)(a1 + 4) < 2u )
LABEL_10:
    JUMPOUT(0x800A6CAC);
  result = 1;
  if ( v5[16] != 0 )
  {
    v8 = *(unsigned __int8 *)(a1 + 4);
    byte_80066CA0[a1 + 2147062625] = 1;
    switch ( v8 )
    {
      case 2:
        v9 = 6;
        if ( v6[21] != 16 )
          v9 = (unsigned __int8)v6[21];
        *(_WORD *)(a1 + 16) = v9 + 98;
        return v9 + 98;
      case 3:
        return sub_800A6C84(0, v5);
      case 4:
        JUMPOUT(0x800A6C90);
      default:
        goto LABEL_10;
    }
  }
  *(_BYTE *)(a1 + 1) = 0;
  return result;
}

