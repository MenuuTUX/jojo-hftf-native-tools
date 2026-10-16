// sub_800F6CE4
int __fastcall sub_800F6CE4(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      *(_DWORD *)(a1 + 116) = 655360;
      *(_DWORD *)(a1 + 124) = -28672;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      sub_800B4AD0(a1, 0xAu);
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( *(int *)(a1 + 116) > 0 )
      {
        sub_800B428C((_DWORD *)a1);
      }
      else
      {
        *(_DWORD *)(a1 + 124) = -16384;
        *(_DWORD *)(a1 + 116) = 0;
        sub_800268BC(a1, (int)off_800FF838);
      }
      goto LABEL_12;
    case 2:
    case 3:
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v3 = *(_WORD *)(v2 + 106) + 16;
      else
        v3 = *(_WORD *)(v2 + 106) - 16;
      *(_WORD *)(a1 + 106) = v3;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
      goto LABEL_13;
    case 4:
      v4 = *(_DWORD *)(a1 + 112);
      v5 = *(_DWORD *)(a1 + 104) + v4;
      v6 = v4 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) = v5;
      *(_DWORD *)(a1 + 112) = v6;
      *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108);
      if ( sub_800B2738(a1) )
        return sub_800B2744(a1);
LABEL_12:
      sub_80026A04(a1);
LABEL_13:
      result = *(unsigned __int8 *)(v2 + 8);
      *(_BYTE *)(a1 + 8) = result;
      return result;
    default:
      goto LABEL_13;
  }
}

