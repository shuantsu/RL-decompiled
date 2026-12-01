/* sub_1405d82f0 @ 0x1405d82f0
 * 76 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d8315 sub_1403c5ab0
 *   0x1405d8325 class_141c3bf80::class_141c3bf80 (5)
 *   0x1405d8336 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c3bff8 "Clone() is not implemented yet."
 * globals:
 *   0x14229ca50 g_14229ca50 arg
 *   0x1423a8840 g_1423a8840 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 1, class_141c3c318 slot 1, class_141c80908 slot 1, class_141ffff80 slot 1, class_142006fb0 slot 1, class_142007660 slot 1, class_1420076e0 slot 1, class_142007a90 slot 1
 * vtable slots:
 *   slot 1 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 1 of 0x141c3c318 vtable_141c3c318 [code]
 *   slot 1 of 0x141c80988 vtable_141c80988 [code]
 *   slot 1 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 1 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 1 of 0x142007660 vtable_142007660 [code]
 *   slot 1 of 0x1420076e0 vtable_1420076e0 [code]
 *   slot 1 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: ? sub_1405d82f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405d82f0 sub_1405d82f0 (76 bytes)
void sub_1405d82f0(void)
{
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    sub_1403c5ab0(local_78, "Clone() is not implemented yet.");
    class_141c3bf80__ctor_5((struct class_141c3bf80 *)local_58, local_78);
    _CxxThrowException(local_58, &g_14229ca50) /* likely */;
    __trap("bp");
}
