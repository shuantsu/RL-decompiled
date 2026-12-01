/* class_142028128::vf15 @ 0x141571390
 * name: class_142028128::vf15 (vtable); C name class_142028128__vf15
 * 161 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415713b4 sub_141650600
 *   0x1415713c2 sub_141650390
 *   0x1415713f8 sub_141650600
 *   0x1415713ff sub_141650390
 *   0x141571426 sub_14163e6c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 15, overrides sub_14163e6c0) [likely]
 * vtable slots:
 *   slot 15 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: void class_142028128__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571390_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571390_1) == 4, "");

struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x40_64 */

// 0x141571390 class_142028128__vf15 (161 bytes)
// likely: that there is no result (heuristic)
void class_142028128__vf15(struct class_142028128 *this, struct s_141571390_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    if ((uint32_t)a3 == 0) {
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
    if ((uint32_t)a3 > this->f0x40_64) {
        sub_14163e6c0(this, a2, (uint32_t)a3 - this->f0x40_32);
        return;
    }
    v2 = a2->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe3;
    a2->f0x0_32 = a2->f0x0_32 | 3;
    *(uint32_u *)local_18 = a3 - 1;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    return;
}
