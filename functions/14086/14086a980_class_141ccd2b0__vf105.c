/* class_141ccd2b0::vf105 @ 0x14086a980
 * name: class_141ccd2b0::vf105 (vtable); C name class_141ccd2b0__vf105
 * 242 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086aa23 sqrt (import)
 *   0x14086aa4f class_141cccf48::vf105
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ccd2b0 (slot 105, overrides class_141cccf48::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141ccd2b0 vtable_141ccd2b0 [code]
 * interface:
 *   signature: i32@rax class_141ccd2b0__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086a980_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086a980_2) == 156, "");

struct s_14086a980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086a980_1) == 156, "");

struct class_141ccd2b0; /* likely: a class, its layout is in types.h; fields used here: f0x180_32 */

// 0x14086a980 class_141ccd2b0__vf105 (242 bytes)
// likely: the result (heuristic)
int32_t class_141ccd2b0__vf105(struct class_141ccd2b0 *this, struct s_14086a980_1 *a2, struct s_14086a980_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v10;
    uint32_t v2;
    float v3, v4, v5, v6, v7;
    uint128_t v8, v9;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    v3 = this->f0x180_f32;
    if (!(0.0f >= v3)) {
        v4 = a2->f0x94_f32 - a3->f0x94_f32;
        v5 = a2->f0x90_f32 - a3->f0x90_f32;
        v6 = a2->f0x98_f32 - a3->f0x98_f32;
        v7 = v4 * v4 + v5 * v5 + v6 * v6;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
        if (0.0 > as_f64((uint64_t)v8)) {
            v9 = sqrt(v8, v8, v7) /* likely */;
        } else {
            v9 = v_fsqrt64x2(v8);
        }
        if (!(v3 >= (float)as_f64((uint64_t)v9))) {
            return 0;
        }
    }
    v10 = class_141cccf48__vf105((struct class_141cccf48 *)this, a2, a3, a4, v1, v2);
    return v10;
}
