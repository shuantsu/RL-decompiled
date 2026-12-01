/* class_141bacda0::vf1 @ 0x1404b3540
 * name: class_141bacda0::vf1 (vtable); C name class_141bacda0__vf1
 * 99 bytes, 5 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b83cd0 u"HHitProxy"
 *   0x141bacdc8 u"HInstancedStaticMeshInstance"
 * globals:
 *   0x1424f3530 g_1424f3530 write|stored 8
 *   0x1424f3538 g_1424f3538 write 8
 *   0x1424f3540 g_1424f3540 read|write 4
 *   0x1424f5630 g_1424f5630 write|addr 8
 *   0x1424f5638 g_1424f5638 write 8
 *   0x1424f5640 g_1424f5640 read|write 4
 * class: class_141bacda0 (slot 1, overrides class_141ba3a70::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141bacda0 vtable_141bacda0 [code]
 * interface:
 *   signature: i64@rax class_141bacda0__vf1()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b3540 class_141bacda0__vf1 (99 bytes)
// likely: the result (heuristic)
uint64_t class_141bacda0__vf1(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1424f5640;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f5640 = v1 | 1;
        v2 = *(uint32_u *)&g_1424f3540;
        if (((uint8_t)v2 & 1) == 0) {
            *(uint64_u *)&g_1424f3530 = 0;
            *(uint32_u *)&g_1424f3540 = v2 | 1;
            *(ptr_u *)&g_1424f3538 = (void *)u"HHitProxy";
        }
        *(ptr_u *)&g_1424f5630 = (void *)&g_1424f3530;
        *(ptr_u *)&g_1424f5638 = (void *)u"HInstancedStaticMeshInstance";
    }
    return (uint64_t)&g_1424f5630;
}
