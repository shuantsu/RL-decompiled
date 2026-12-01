/* class_141f228a0::vf17 @ 0x1410979c0
 * name: class_141f228a0::vf17 (vtable); C name class_141f228a0__vf17
 * 106 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410979f9 sub_14108cd20
 *   0x141097a17 sub_14108cdf0
 * tail calls:
 *   class_141f22528::vf17
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * class: class_141f228a0 (slot 17, overrides class_141f22528::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: void class_141f228a0__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410979c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410979c0_1) == 61, "");

struct class_141f228a0; /* likely: a class, its layout is in types.h */

// 0x1410979c0 class_141f228a0__vf17 (106 bytes)
// likely: that there is no result (heuristic)
void class_141f228a0__vf17(struct class_141f228a0 *this, struct s_1410979c0_1 *a2)
{
    uint8_t v1;
    float v2;
    uint128_t v3;

    if (a2->f0x0_32 != 4) {
        class_141f22528__vf17((struct class_141f22528 *)this, a2); return;
    }
    v1 = a2->f0x3c_8;
    if ((v1 & 1) == 0) {
        sub_14108cdf0(this, a2->f0x8_64, a2->f0x10_32, a2->f0x38_32, (v1 >> 1) & 1);
        return;
    }
    v2 = a2->f0x38_f32;
    if (!(v2 >= 0.0f)) {
        v3 = 0;
    } else {
        v3 = (uint128_t)as_u32(f32_min_x86(v2, 1.0f));
    }
    sub_14108cd20(this, a2->f0x8_64, a2->f0x10_32, v3, (v1 >> 1) & 1);
    return;
}
