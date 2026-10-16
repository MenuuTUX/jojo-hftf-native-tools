// sub_80013DFC
int __fastcall sub_80013DFC(int a1)
{
  int v2; // $a0
  int v3; // $s0
  char v4; // $v0
  int result; // $v0

  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    v2 = *(char *)(a1 + 26);
    *(_DWORD *)(a1 + 12) = 0;
    v3 = sub_80045FA4(v2, (int)aBaslusp01060Jo_0, 1);
    *(_DWORD *)(a1 + 12) = v3;
    if ( v3 != 1 )
    {
      if ( v3 != 0 )
      {
        if ( v3 != 5 )
        {
          *(_BYTE *)(a1 + 30) = 3;
          sub_80015BBC(a1);
          *(_BYTE *)(a1 + 22) = 1;
          result = -1;
LABEL_10:
          *(_BYTE *)(a1 + 1) = -1;
          *(_BYTE *)(a1 + 5) = 0;
          return result;
        }
        sub_8001567C();
        v4 = *(_BYTE *)(a1 + 2);
        *(_BYTE *)(a1 + 5) = 0;
        *(_BYTE *)(a1 + 2) = v4 + 1;
      }
      else
      {
        *(_BYTE *)(a1 + 30) = 1;
        sub_80015BBC(a1);
        *(_BYTE *)(a1 + 21) = sub_80046170((int)&unk_801EF800, 0, 0x2000);
      }
      byte_80077E91 = 0;
      return -2147024896;
    }
    *(_BYTE *)(a1 + 30) = 4;
    sub_80015BBC(a1);
    result = -1;
    *(_BYTE *)(a1 + 22) = 1;
    goto LABEL_10;
  }
  result = *(_DWORD *)(a1 + 12);
  if ( result != 0 )
  {
    sub_8004612C();
    *(_BYTE *)(a1 + 21) = 0;
    result = sub_80014978(a1);
    if ( result != 0 )
    {
      ++*(_BYTE *)(a1 + 2);
      return sub_80015A6C();
    }
  }
  return result;
}

