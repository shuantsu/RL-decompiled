/* class_141c7ee60::vf99 @ 0x140731720
 * name: class_141c7ee60::vf99 (vtable); C name class_141c7ee60__vf99
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422daf24 g_1422daf24 read 4
 * class: class_141c7ee60 (slot 99, introduced; also inherited by 17 classes)
 * vtable slots:
 *   slot 99 of 0x141c7ee60 vtable_141c7ee60 [code]
 *   slot 99 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 99 of 0x141c83e20 vtable_141c83e20 [code]
 *   slot 99 of 0x141c84178 vtable_141c84178 [code]
 *   slot 99 of 0x141c844d0 vtable_141c844d0 [code]
 *   slot 99 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 99 of 0x141c87d68 vtable_141c87d68 [code]
 *   slot 99 of 0x141c880c0 vtable_141c880c0 [code]
 *   slot 99 of 0x141c88460 vtable_141c88460 [code]
 *   slot 99 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 99 of 0x141e35ec8 vtable_141e35ec8 [code]
 *   slot 99 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 99 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 99 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 99 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 99 of 0x141ec4050 vtable_141ec4050 [code]
 * interface:
 *   signature: i64@rax class_141c7ee60__vf99(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140731720 class_141c7ee60__vf99 (12 bytes)
// likely: the result (heuristic)
void *class_141c7ee60__vf99(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)&g_1422daf24;
    return a2;
}
