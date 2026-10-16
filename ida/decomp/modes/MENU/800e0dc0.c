// sub_800E0DC0
int __fastcall sub_800E0DC0(int a1)
{
  int v2; // $v0
  bool v3; // dc
  __int16 v4; // $v0
  int result; // $v0
  int v6; // $v1
  int v7; // $a0
  void *v8; // $a0

  sub_800E09C4(a1);
  v2 = *(unsigned __int16 *)(a1 + 2);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    result = sub_80027FF4();
    if ( result != 0 )
    {
      sub_80024E14();
      *(_WORD *)(a1 + 22) = 0;
      *(_WORD *)(a1 + 20) = 0;
      *(_WORD *)(a1 + 18) = 0;
      *(_WORD *)(a1 + 16) = 0;
      *(_WORD *)(a1 + 14) = 0;
      *(_WORD *)(a1 + 12) = 0;
      *(_WORD *)(a1 + 10) = 0;
      *(_WORD *)(a1 + 8) = 0;
      *(_WORD *)(a1 + 6) = 0;
      *(_WORD *)(a1 + 4) = 0;
      *(_WORD *)(a1 + 2) = 0;
      *(_WORD *)a1 = 0;
      sub_80025B98();
      v6 = *(char *)(a1 + 36);
      *(_BYTE *)(a1 + 33) = 0;
      if ( v6 == 6 )
        *(_BYTE *)(a1 + 36) = 7;
      sub_8001E2EC();
      v7 = *(char *)(a1 + 36);
      if ( v7 == 1 )
      {
        v8 = &unk_800A1860;
      }
      else if ( *(_BYTE *)(a1 + 36) != 0 )
      {
        if ( v7 == 2 )
        {
          v8 = &unk_800A1800;
        }
        else if ( v7 == 4 )
        {
          v8 = &unk_800A18CC;
        }
        else
        {
          v8 = &unk_800A1800;
        }
      }
      else
      {
        v8 = &unk_800A1820;
      }
      return sub_800109F0((int)v8);
    }
  }
  else
  {
    *(_WORD *)(a1 + 2) = v4;
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}

