// sub_800A225C
void __fastcall sub_800A225C(int a1, _BYTE *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  char *v12; // $v0
  __int16 v13; // $s1
  __int16 v14; // $v1
  char v15; // $v0
  __int16 v16; // $v1
  int v17; // $v0
  int v18; // $v1
  int v19; // $v0

  if ( byte_8006D2EB != 0 )
    v12 = &byte_8006CEC8;
  else
    v12 = &byte_8006CEB8;
  v13 = *((_WORD *)v12 + 3);
  v14 = *((_WORD *)v12 + 1);
  v15 = a2[5] + 1;
  a2[5] = v15;
  if ( v15 < 5 )
LABEL_17:
    __asm { jr      $ra }
  a2[5] = 5;
  v16 = v13 | v14;
  if ( (v16 & 0x5000) != 0 )
  {
    sub_800A2380(a1, a2, (unsigned __int8)byte_8006D2EB);
    v17 = v13 & 0x840;
  }
  else
  {
    v17 = v13 & 0x840;
    if ( (v16 & 0xA000) != 0 )
    {
      sub_800A24B0(a1, a2, (unsigned __int8)byte_8006D2EB);
      v17 = v13 & 0x840;
    }
  }
  if ( v17 != 0 )
  {
    v18 = (char)a2[3];
    if ( v18 == 6 )
    {
      sub_8002438C(138);
      sub_800A26FC(a1);
      v19 = v13 & 0x10;
      goto LABEL_15;
    }
    v19 = v13 & 0x10;
    if ( v18 != 7 )
    {
LABEL_15:
      if ( v19 != 0 )
        JUMPOUT(0x800A2364);
      goto LABEL_17;
    }
    sub_8002438C(138);
    a2[1] = 2;
  }
  v19 = v13 & 0x10;
  goto LABEL_15;
}

