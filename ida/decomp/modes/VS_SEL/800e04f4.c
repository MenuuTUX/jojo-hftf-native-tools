// sub_800E04F4
void __fastcall sub_800E04F4(int a1)
{
  int v1; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 3;
  *(_WORD *)(a1 + 30) = 3;
  switch ( v1 )
  {
    case 0:
      JUMPOUT(0x59414C50);
    case 1:
      JUMPOUT(0x53205244);
    case 2:
      JUMPOUT(0x43454C44);
    case 3:
      JUMPOUT(0x54);
    case 4:
      JUMPOUT(0x5030);
    case 5:
      JUMPOUT(0x41544956);
    case 6:
      JUMPOUT(0x4C);
    case 7:
      JUMPOUT(0x5032);
    case 8:
      JUMPOUT(0x47415452);
    case 9:
      JUMPOUT(0x44);
    case 10:
    case 16:
      JUMPOUT(0x53455250);
    case 11:
      JUMPOUT(0x54532052);
    case 12:
      JUMPOUT(0x20545240);
    case 13:
      JUMPOUT(0x46204F54);
    case 14:
      JUMPOUT(0x54484748);
    case 15:
      JUMPOUT(0);
    case 17:
      JUMPOUT(0x45532052);
    case 18:
      JUMPOUT(0x5443454C);
    default:
      JUMPOUT(0x800E06B4);
  }
}

