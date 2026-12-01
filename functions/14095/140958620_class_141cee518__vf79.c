/* class_141cee518::vf79 @ 0x140958620
 * name: class_141cee518::vf79 (vtable); C name class_141cee518__vf79
 * 34 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141cee518 (slot 79, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 79 of 0x141cee518 vtable_141cee518 [code]
 * interface:
 *   signature: i32@rax class_141cee518__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cee518; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32 */

// 0x140958620 class_141cee518__vf79 (34 bytes)
// likely: the result (heuristic)
int32_t class_141cee518__vf79(struct class_141cee518 *this)
{
    uint16_t v1;

    v1 = this->f0xcc_32;
    if ((v1 >> 8) & 1 || (((uint8_t)v1 & 8) != 0 && *(uint32_u *)&g_1423c1728 == 0)) {
        return 1;
    }
    return 0;
}
