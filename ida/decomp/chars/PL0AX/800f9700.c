// sub_800F9700
int __fastcall sub_800F9700(int a1)
{
  unsigned __int8 v2; // $v0
  int v3; // $a0
  int v4; // $v1
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
  int v9; // $v1
  char v10; // $a0
  char v11; // $v0
  int v12; // $v1
  char v13; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2;
  v5 = v2 != 0;
  v6 = v2 + 1;
  if ( v5 )
  {
    if ( v4 == 1 )
    {
      v9 = *(char *)(a1 + 77);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      if ( v9 != 0 )
      {
        v10 = *(_BYTE *)(a1 + 310);
        v11 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v11 + 1;
        v12 = sub_80025548(v10 + 2, 0, 0);
        if ( v12 != 0 )
        {
          v13 = *(_BYTE *)(a1 + 519);
          *(_DWORD *)(v12 + 128) = a1;
          *(_BYTE *)(v12 + 4) = v13;
        }
      }
    }
    else
    {
      v7 = *(char *)(a1 + 77);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      if ( v7 == -1 )
      {
        sub_800BB708(a1);
        return sub_800C1F38(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v6;
    *(_WORD *)(a1 + 110) = 35;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    sub_800268BC(a1, off_80102890);
  }
  return sub_80026A04(a1);
}

