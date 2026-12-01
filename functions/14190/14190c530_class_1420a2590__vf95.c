/* class_1420a2590::vf95 @ 0x14190c530
 * name: class_1420a2590::vf95 (vtable); C name class_1420a2590__vf95
 * 54 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32 */

struct s_14190c530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c530_1) == 24, "");

// 0x14190c530 class_1420a2590__vf95 (54 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf95(struct class_1420a2590 *this, struct s_14190c530_1 *a2)
{
    a2->f0x0_32 = this->f0xec_32;
    a2->f0x4_32 = this->f0xf0_32;
    a2->f0x8_32 = this->f0xf4_32;
    a2->f0xc_32 = this->f0xf8_32;
    a2->f0x10_32 = this->f0xfc_32;
    a2->f0x14_32 = this->f0x100_32;
    return;
}
