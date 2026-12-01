/* sub_14146db20 @ 0x14146db20
 * 159 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146db37 sub_141467ee0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14146db20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146db20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146db20_0) == 301, "");

struct class_142010640; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_8 */

// 0x14146db20 sub_14146db20 (159 bytes)
// likely: the result (heuristic)
int8_t sub_14146db20(struct s_14146db20_0 *a1, struct class_142010640 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_141467ee0((void *)a1 + 224, a2) == 0) {
        a1->f0xf0_32 = a2->f0x10_32;
        a1->f0xf4_32 = a2->f0x14_32;
        a1->f0xf8_32 = a2->f0x18_32;
        a1->f0xfc_32 = a2->f0x1c_32;
        a1->f0x100_32 = a2->f0x20_32;
        a1->f0x104_32 = a2->f0x24_32;
        a1->f0x108_32 = a2->f0x28_32;
        v1 = a2->f0x30_32;
        a1->f0x10c_32 = a2->f0x2c_32;
        a1->f0x110_32 = v1;
        a1->f0x114_32 = a2->f0x34_32;
        a1->f0x118_32 = a2->f0x38_32;
        a1->f0x11c_32 = a2->f0x3c_32;
        a1->f0x120_32 = a2->f0x40_32;
        a1->f0x124_32 = a2->f0x44_32;
        a1->f0x128_32 = a2->f0x48_32;
        a1->f0x12c_8 = a2->f0x4c_8;
        return 1;
    }
    return 0;
}
