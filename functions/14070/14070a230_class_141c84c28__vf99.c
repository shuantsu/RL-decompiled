/* class_141c84c28::vf99 @ 0x14070a230
 * name: class_141c84c28::vf99 (vtable); C name class_141c84c28__vf99
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c84c28 (slot 99, overrides class_141c84828::vf99; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 99 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 99 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: i64@rax class_141c84c28__vf99(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070a230_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a230_1) == 4, "");

// 0x14070a230 class_141c84c28__vf99 (17 bytes)
// likely: the result (heuristic)
struct s_14070a230_1 *class_141c84c28__vf99(uint64_t a1, struct s_14070a230_1 *a2)
{
    a2->f0x1_16 = 0;
    a2->f0x0_8 = 0;
    a2->f0x3_8 = 255;
    return a2;
}
