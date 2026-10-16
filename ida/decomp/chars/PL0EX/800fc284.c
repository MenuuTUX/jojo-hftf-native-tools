// sub_800FC284
int sub_800FC284()
{
  __asm { dsllv   $ra, $t4, $at }
  __asm { dsll32  $ra, $s4, 30 }
  return _$AT();
}

