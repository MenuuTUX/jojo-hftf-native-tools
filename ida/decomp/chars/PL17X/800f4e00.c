// sub_800F4E00
int __fastcall sub_800F4E00(int a1)
{
  int result; // $v0
  int *v3; // $a1

  result = *(unsigned __int8 *)(a1 + 513);
  if ( *(_BYTE *)(a1 + 513) == 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 519) >= 2u )
    {
      sub_80024104(a1, 276);
      sub_800BB2A4(a1, 17);
      v3 = (int *)off_800FCFCC;
    }
    else
    {
      sub_800BB2A4(a1, 15);
      v3 = (int *)off_800FCF44;
    }
    sub_800268BC(a1, (int)v3);
    return sub_800BB30C(a1);
  }
  return result;
}

