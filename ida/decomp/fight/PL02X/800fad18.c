// sub_800FAD18
void __fastcall sub_800FAD18(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // $v1
  int v9; // $s1
  char v10; // $v0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v1
  __int16 v14; // $v0
  char v15; // $v0
  int v16; // $a0
  int v17; // $a1
  int v18; // $a2
  int v19; // $a3

  v8 = *(unsigned __int8 *)(a1 + 7);
  v9 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_80026A04(a1);
    v10 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 7) = v10 + 1;
    *(_BYTE *)(v9 + 543) = 0;
    v11 = *(unsigned __int8 *)(a1 + 610);
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_WORD *)(a1 + 12) = 3;
    if ( v11 != 0 )
      v12 = -524288;
    else
      v12 = 655360;
    *(_DWORD *)(a1 + 112) = v12;
    *(_DWORD *)(a1 + 120) = -98304;
    if ( *(_BYTE *)(a1 + 11) == 0 )
    {
      v13 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v13;
    }
    goto LABEL_19;
  }
  if ( v8 == 1 )
  {
    if ( !sub_800C36F4(a1) )
    {
      sub_80026A04(a1);
      v14 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v14;
      if ( v14 == -1 )
      {
        *(_WORD *)(a1 + 12) = 10;
        v15 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 14) = 16;
        *(_BYTE *)(a1 + 7) = v15 + 1;
      }
LABEL_19:
      JUMPOUT(0x800FAF94);
    }
LABEL_13:
    sub_800C4354(a1);
    goto LABEL_19;
  }
  if ( v8 != 2 )
    JUMPOUT(0x800FAF5C);
  if ( sub_800C36F4(a1) )
    goto LABEL_13;
  if ( sub_800B0160(a1) )
  {
    sub_800C2E80(a1);
    goto LABEL_19;
  }
  if ( sub_800B1094(a1) )
  {
    sub_800C2A3C(a1);
    goto LABEL_19;
  }
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  sub_800FAEA8(v16, v17, v18, v19, a5, a6, a7);
}

