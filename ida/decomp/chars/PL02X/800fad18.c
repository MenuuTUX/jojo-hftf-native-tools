// sub_800FAD18
int __fastcall sub_800FAD18(int a1)
{
  int v2; // $v1
  int v3; // $s1
  char v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  __int16 v8; // $v0
  char v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_80026A04(a1);
    v4 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    *(_BYTE *)(v3 + 543) = 0;
    v5 = *(unsigned __int8 *)(a1 + 610);
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_WORD *)(a1 + 12) = 3;
    if ( v5 != 0 )
      v6 = -524288;
    else
      v6 = 655360;
    *(_DWORD *)(a1 + 112) = v6;
    *(_DWORD *)(a1 + 120) = -98304;
    if ( *(_BYTE *)(a1 + 11) == 0 )
    {
      v7 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 120) = v7;
    }
    goto LABEL_19;
  }
  if ( v2 == 1 )
  {
    if ( !sub_800C36F4(a1) )
    {
      sub_80026A04(a1);
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 == -1 )
      {
        *(_WORD *)(a1 + 12) = 10;
        v9 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 14) = 16;
        *(_BYTE *)(a1 + 7) = v9 + 1;
      }
LABEL_19:
      JUMPOUT(0x800FAF94);
    }
LABEL_13:
    sub_800C4354(a1);
    goto LABEL_19;
  }
  if ( v2 != 2 )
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
  return sub_800FAEA8();
}

