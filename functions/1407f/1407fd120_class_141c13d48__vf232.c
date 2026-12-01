/* class_141c13d48::vf232 @ 0x1407fd120
 * name: class_141c13d48::vf232 (vtable); C name class_141c13d48__vf232
 * 65 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fd13e sub_1407d4190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 232, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 232 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 232 of 0x141c19050 vtable_141c19050 [code]
 *   slot 232 of 0x141c19850 vtable_141c19850 [code]
 *   slot 232 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf232(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x410_8 */

struct s_1407d4190_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fd120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd120_1) == 12, "");

// 0x1407fd120 class_141c13d48__vf232 (65 bytes)
// likely: the result (heuristic)
struct s_1407fd120_1 *class_141c13d48__vf232(struct class_141c13d48 *this, struct s_1407fd120_1 *a2, struct s_1407d4190_0 *a3)
{
    if ((this->f0x410_8 & 1) == 0) {
        a2->f0x8_32 = 0x3f800000;
        a2->f0x0_64 = 0;
        return a2;
    }
    sub_1407d4190(a3, a2, 1);
    return a2;
}
