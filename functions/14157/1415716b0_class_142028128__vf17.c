/* class_142028128::vf17 @ 0x1415716b0
 * name: class_142028128::vf17 (vtable); C name class_142028128__vf17
 * 122 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415716d7 sub_141650600
 *   0x1415716e5 sub_141650390
 *   0x141571703 sub_141560fd0
 *   0x14157170e sub_141622590
 *   0x14157171f sub_14163e720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 17, overrides sub_14163e720) [likely]
 * vtable slots:
 *   slot 17 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: void class_142028128__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415716b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415716b0_1) == 4, "");

struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x40_64 */

// 0x1415716b0 class_142028128__vf17 (122 bytes)
// likely: that there is no result (heuristic)
void class_142028128__vf17(struct class_142028128 *this, struct s_1415716b0_1 *a2, uint64_t a3)
{
    uint32_t v1;

    if ((uint32_t)a3 != 0) {
        if ((uint32_t)a3 > this->f0x40_64) {
            sub_14163e720(this, a2, (uint32_t)a3 - this->f0x40_32);
            return;
        }
        sub_141622590(a2, sub_141560fd0((void *)this + 64, (uint32_t)(a3 - 1)));
        return;
    }
    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return;
}
