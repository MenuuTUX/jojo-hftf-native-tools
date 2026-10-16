// sub_800E534C
int __fastcall sub_800E534C(int a1)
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
      v4 = *(char *)(a1 + 77);
      result = -1;
      if ( v4 == -1 )
      {
        return sub_800C1F38(a1);
      }
      else if ( v4 == 1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        return (int)sub_80024104(a1, 261);
      }
    }
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 176) = v3;
    sub_800268BC(a1, off_800EB934);
    sub_800BB2A4(a1, 109);
    sub_800BB30C(a1);
    return (int)sub_80024104(a1, 293);
  }
  return result;
}

