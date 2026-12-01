/* class_141b858b0::vf1 @ 0x14041ab30
 * name: class_141b858b0::vf1 (vtable); C name class_141b858b0__vf1
 * 99 bytes, 5 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b83cd0 u"HHitProxy"
 *   0x141b858d8 u"HActorComplex"
 * globals:
 *   0x1424f3530 g_1424f3530 write|stored 8
 *   0x1424f3538 g_1424f3538 write 8
 *   0x1424f3540 g_1424f3540 read|write 4
 *   0x1424f3548 g_1424f3548 write|addr 8
 *   0x1424f3550 g_1424f3550 write 8
 *   0x1424f3558 g_1424f3558 read|write 4
 * class: class_141b858b0 (slot 1, overrides class_141ba3a70::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141b858b0 vtable_141b858b0 [code]
 * interface:
 *   signature: i64@rax class_141b858b0__vf1()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041ab30 class_141b858b0__vf1 (99 bytes)
// likely: the result (heuristic)
uint64_t class_141b858b0__vf1(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1424f3558;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3558 = v1 | 1;
        v2 = *(uint32_u *)&g_1424f3540;
        if (((uint8_t)v2 & 1) == 0) {
            *(uint64_u *)&g_1424f3530 = 0;
            *(uint32_u *)&g_1424f3540 = v2 | 1;
            *(ptr_u *)&g_1424f3538 = (void *)u"HHitProxy";
        }
        *(ptr_u *)&g_1424f3548 = (void *)&g_1424f3530;
        *(ptr_u *)&g_1424f3550 = (void *)u"HActorComplex";
    }
    return (uint64_t)&g_1424f3548;
}
