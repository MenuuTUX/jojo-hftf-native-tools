// sub_80013A3C
int __fastcall sub_80013A3C(int a1)
{
  int v2; // $v1
  char v3; // $v0
  bool v4; // dc
  int result; // $v0
  char v6; // $v0
  char v7; // $v0
  char v8; // $v0
  char v9; // $v0
  int v10; // $v1

  v2 = *(char *)(a1 + 5);
  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    if ( v2 == 1 )
    {
      v3 = *(_BYTE *)(a1 + 33) - 1;
      *(_BYTE *)(a1 + 33) = v3;
      v4 = v3 != 0;
      result = 0;
      if ( v4 )
        return result;
      if ( *(_BYTE *)(a1 + 24) != 0 )
      {
        v6 = 16;
        if ( *(_BYTE *)(a1 + 24) == 1 )
          v6 = 19;
      }
      else
      {
        v6 = 5;
      }
      *(_BYTE *)(a1 + 30) = v6;
      sub_80015BBC(a1);
      v7 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 33) = 1;
      *(_BYTE *)(a1 + 5) = v7 + 1;
    }
    else if ( v2 == 2 )
    {
      v8 = *(_BYTE *)(a1 + 33) - 1;
      *(_BYTE *)(a1 + 33) = v8;
      v4 = v8 != 0;
      result = 0;
      if ( v4 )
        return result;
      v9 = *(_BYTE *)(a1 + 5);
      *(_BYTE *)(a1 + 27) = 1;
      *(_BYTE *)(a1 + 5) = v9 + 1;
      dword_80077E88 = sub_80025548(0, 49, 5);
      *(_BYTE *)(dword_80077E88 + 4) = 0;
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 16);
      if ( (v10 & 0x40) != 0 )
      {
        if ( *(_BYTE *)(a1 + 27) != 0 )
        {
          sub_8002438C(138);
          *(_BYTE *)dword_80077E88 = 2;
          *(_BYTE *)(a1 + 22) = 0;
          *(_BYTE *)(a1 + 1) = 3;
          sub_800155B4((_BYTE *)a1);
          return *(char *)(a1 + 1);
        }
        sub_8002438C(138);
        *(_BYTE *)dword_80077E88 = 4;
        *(_BYTE *)(a1 + 22) = 0;
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 2) = 2;
        *(_BYTE *)(a1 + 5) = 0;
        *(_BYTE *)(a1 + 6) = 0;
        byte_80077E91 = 0;
      }
      else
      {
        result = 0;
        if ( (v10 & 0xA000) == 0 )
          return result;
        sub_8002438C(137);
        *(_BYTE *)(a1 + 27) = 1 - *(_BYTE *)(a1 + 27);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 33) = -106;
  }
  return 0;
}

