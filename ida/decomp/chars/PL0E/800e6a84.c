// sub_800E6A84
int sub_800E6A84()
{
  __asm { dsllv   $ra, $t4, $at }
  __asm { dsll32  $ra, $s4, 30 }
  return _$AT();
}

