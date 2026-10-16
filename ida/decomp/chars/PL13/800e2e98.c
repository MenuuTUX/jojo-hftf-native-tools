// sub_800E2E98
int __fastcall sub_800E2E98(int a1)
{
  int result; // $v0
  char v3; // $v1
  int v4; // $v1

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      v4 = *(char *)(a1 + 77);
      if ( v4 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        return sub_800E4360(a1, &dword_800E59FC);
      }
      else
      {
        result = -1;
        if ( v4 >= 2 )
        {
          if ( v4 == 2 )
          {
            *(_BYTE *)(a1 + 77) = 0;
            return sub_800E4360(a1, &dword_800E5A00);
          }
          else
          {
            result = 128;
            if ( v4 == 3 )
            {
              *(_BYTE *)(a1 + 184) = 0x80;
              *(_BYTE *)(a1 + 77) = 0;
              *(_DWORD *)(a1 + 112) = 0;
              *(_DWORD *)(a1 + 120) = 0;
            }
          }
        }
        else if ( v4 == -1 )
        {
          return sub_800E2D14(a1);
        }
      }
    }
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 176) = v3;
    sub_800268BC(a1, (int)off_800E9714);
    sub_800BB2A4(a1, 45);
    sub_800BB30C(a1);
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    return (int)sub_80024104(a1, 295);
  }
  return result;
}

