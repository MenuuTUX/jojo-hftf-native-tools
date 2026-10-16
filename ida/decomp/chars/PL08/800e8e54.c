// sub_800E8E54
void __fastcall sub_800E8E54(int a1)
{
  int v2; // $s1
  char v3; // $v0
  char v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0
  int v8; // $v0
  char v9; // $v0
  __int16 v10; // $v0
  int v11; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  switch ( *(_BYTE *)(a1 + 6) )
  {
    case 0:
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v3 = *(_BYTE *)(a1 + 6) + 1;
        goto LABEL_17;
      }
      sub_80026A04(a1);
      break;
    case 1:
      if ( *(_BYTE *)(v2 + 406) != 0 )
      {
        ++*(_BYTE *)(a1 + 6);
        sub_80026AFC(a1);
      }
      break;
    case 2:
      if ( *(unsigned __int8 *)(v2 + 406) >= 2u )
      {
        v4 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 3;
        *(_BYTE *)(a1 + 6) = v4 + 1;
        sub_800268BC(a1, (int)off_800ED4B4);
        v5 = *(_WORD *)(a1 + 106);
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          *(_WORD *)(a1 + 114) = -8;
          v6 = v5 - 12;
        }
        else
        {
          *(_WORD *)(a1 + 114) = 8;
          v6 = v5 + 12;
        }
        *(_WORD *)(a1 + 106) = v6;
        sub_800C80F8(v2, 1, -53, 53, 24);
        sub_800E72F0(v2, 19, 0);
        sub_800E72F0(v2, 19, 1);
        sub_800E72F0(v2, 19, 2);
        sub_800E72F0(v2, 19, 3);
      }
      break;
    case 3:
      if ( (*(_WORD *)(a1 + 12) & 1) != 0 )
        v7 = *(_WORD *)(a1 + 106) + 3;
      else
        v7 = *(_WORD *)(a1 + 106) - 3;
      *(_WORD *)(a1 + 106) = v7;
      v8 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 << 16 == 0 )
      {
        v9 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 12) = 16;
        v3 = v9 + 1;
LABEL_17:
        *(_BYTE *)(a1 + 6) = v3;
      }
      break;
    case 4:
      v10 = *(_WORD *)(a1 + 106) + *(_WORD *)(a1 + 114);
      v11 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v11;
      *(_WORD *)(a1 + 106) = v10;
      if ( v11 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 5);
        sub_80025A50(a1, 1u);
      }
      break;
    default:
      return;
  }
}

