// sub_8001D750
int __fastcall sub_8001D750(_BYTE *a1)
{
  unsigned __int16 v1; // $a0
  int v2; // $a0

  switch ( *a1 )
  {
    case 1:
      v1 = 489;
      goto LABEL_14;
    case 2:
      v1 = 490;
      goto LABEL_14;
    case 3:
      v1 = 491;
      goto LABEL_14;
    case 4:
      v1 = 492;
      goto LABEL_14;
    case 5:
      v1 = 493;
      goto LABEL_14;
    case 6:
      v1 = 494;
      goto LABEL_14;
    case 7:
      v2 = (unsigned __int8)a1[5];
      if ( v2 == 1 )
      {
        v1 = 495;
      }
      else
      {
        if ( v2 != 2 )
          return sub_80025E24((int)word_80119800);
        v1 = 496;
      }
LABEL_14:
      sub_8001ED60(v1, 0, 0, 0);
      return sub_80025E24((int)word_80119800);
    case 8:
      v1 = 497;
      goto LABEL_14;
    case 9:
      v1 = 488;
      goto LABEL_14;
    default:
      return sub_80025E24((int)word_80119800);
  }
}

