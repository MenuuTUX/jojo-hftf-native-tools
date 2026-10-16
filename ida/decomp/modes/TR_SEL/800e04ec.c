// sub_800E04EC
void __fastcall sub_800E04EC(int a1)
{
  int v1; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_WORD *)(a1 + 30) = 1;
  *(_BYTE *)(a1 + 177) = 0;
  switch ( v1 )
  {
    case 0:
      JUMPOUT(0x49415254);
    case 1:
      JUMPOUT(0x474E494E);
    case 2:
      JUMPOUT(0x444F4D20);
    case 3:
    case 7:
      JUMPOUT(0x44);
    case 4:
      JUMPOUT(0x5030);
    case 5:
      JUMPOUT(0x5032);
    case 6:
      JUMPOUT(0x47415452);
    case 8:
    case 14:
      JUMPOUT(0x53455250);
    case 9:
      JUMPOUT(0x54532052);
    case 10:
      JUMPOUT(0x20545240);
    case 11:
      JUMPOUT(0x46204F54);
    case 12:
      JUMPOUT(0x54484748);
    case 13:
      JUMPOUT(0);
    case 15:
      JUMPOUT(0x45532052);
    case 16:
      JUMPOUT(0x5443454C);
    case 17:
      JUMPOUT(0x204F5420);
    case 18:
      JUMPOUT(0x54495844);
    default:
      JUMPOUT(0x800E06B4);
  }
}

