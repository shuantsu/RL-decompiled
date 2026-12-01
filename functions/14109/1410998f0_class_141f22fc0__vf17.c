/* class_141f22fc0::vf17 @ 0x1410998f0
 * name: class_141f22fc0::vf17 (vtable); C name class_141f22fc0__vf17
 * 82 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109991d sub_14108cd20
 *   0x14109992f sub_14108cdf0
 * tail calls:
 *   class_141f22528::vf17
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141f22fc0 (slot 17, overrides class_141f22528::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22fc0__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410998f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410998f0_1) == 61, "");

struct class_141f22fc0; /* likely: a class, its layout is in types.h */

// 0x1410998f0 class_141f22fc0__vf17 (82 bytes)
// likely: that there is no result (heuristic)
void class_141f22fc0__vf17(struct class_141f22fc0 *this, struct s_1410998f0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x0_32 != 4) {
        class_141f22528__vf17((struct class_141f22528 *)this, a2); return;
    }
    v1 = (a2->f0x3c_8 >> 1) & 1;
    v2 = a2->f0x10_32;
    if ((a2->f0x3c_8 & 1) == 0) {
        sub_14108cdf0(this, a2->f0x8_64, v2, a2->f0x38_32, v1);
        return;
    }
    sub_14108cd20(this, a2->f0x8_64, v2, a2->f0x38_32, v1);
    return;
}
