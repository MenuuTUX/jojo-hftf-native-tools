// sub_80017448
int __fastcall sub_80017448(int a1, __int16 a2)
{
  int v3; // $s2
  int v4; // $s0
  int v5; // $v0
  int *v6; // $v0
  int *v7; // $v0

  v3 = (unsigned __int8)a2;
  *(_WORD *)(a1 + 54) = a2;
  v4 = (a2 & 0xFF00) >> 8;
  *(_BYTE *)(a1 + 4) = 1;
  *(_BYTE *)(a1 + 5) = a2;
  sub_80017C74(a1, *((_WORD *)dword_800599C8 + v4));
  v5 = *(_DWORD *)(a1 + 12) + v3;
  *(_DWORD *)(a1 + 16) = v5;
  *(_DWORD *)(a1 + 12) = v5;
  if ( v4 >= 9 )
  {
    v7 = &dword_80059B00[16 * v4 - 144 + v3];
    *(_DWORD *)(a1 + 16) += 16 * *v7;
    if ( *v7 >= 0 )
    {
      *(_BYTE *)(a1 + 47) = 0;
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  v6 = (int *)(&off_800599E0 + 8 * v4 + v3);
  *(_DWORD *)(a1 + 16) += 8 * *v6;
  if ( *v6 < 0 )
  {
LABEL_5:
    *(_BYTE *)(a1 + 47) = 1;
    goto LABEL_7;
  }
  *(_BYTE *)(a1 + 47) = 0;
LABEL_7:
  *(_DWORD *)(a1 + 16) -= 70;
  while ( GsGetWorkBase() != 0 )
    sub_80049E4C();
  DsReadyCallback(nullptr);
  DsSyncCallback(sub_80017CC8);
  while ( sub_800495E0(9u, 0, 0, -1) == 0 )
    ;
  if ( byte_8008EBB9 != 0 )
  {
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 127, 127);
    sub_800173E4(0x6Eu);
  }
  else
  {
    sub_800173E4(byte_8006CE5A);
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, byte_8006CE58, byte_8006CE58);
  }
  *(_WORD *)(a1 + 58) = 0;
  *(_BYTE *)(a1 + 40) = 1;
  *(_BYTE *)(a1 + 45) = 1;
  return 1;
}

