/* class_141c38118::vf128 @ 0x1405d6a30
 * name: class_141c38118::vf128 (vtable); C name class_141c38118__vf128
 * 213 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d6aa5 sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c38118 (slot 128, introduced)
 * vtable slots:
 *   slot 128 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: f32@xmm0 class_141c38118__vf128(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c38118::vf92 at 0x140602bfe, through class_141c38118::vf128
 */
struct class_141c38118; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x170_32, f0x198_8 */

struct s_1405d6a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405d6a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6a30_32) == 152, "");

struct s_1405d6a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6a30_33) == 448, "");

// 0x1405d6a30 class_141c38118__vf128 (213 bytes)
// likely: the result (heuristic)
float class_141c38118__vf128(struct class_141c38118 *this)
{
    struct s_1405d6a30_32 *v1;
    struct s_1405d6a30_33 *v2;
    float v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16;
    uint128_t v8, v9, v10;

    v1 = (struct s_1405d6a30_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return as_f32(this->f0x170_32);
    }
    v2 = (struct s_1405d6a30_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        return as_f32(this->f0x170_32);
    }
    if ((this->f0x198_8 & 1) == 0) {
        v3 = v2->f0x1a8_f32;
        v4 = v2->f0x1ac_f32;
        v5 = v2->f0x1b0_f32;
        v6 = v5 * v5;
        v7 = v4 * v4 + v3 * v3 + v6;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
        if (!(0.0 > as_f64((uint64_t)v8))) {
            return (float)as_f64((uint64_t)v_fsqrt64x2(v8));
        }
        v9 = (uint128_t)as_u32(v7);
        v10 = (uint128_t)as_u32(v6);
    } else {
        v11 = v2->f0x1b4_f32;
        v12 = v2->f0x1b8_f32;
        v13 = v2->f0x1bc_f32;
        v14 = v13 * v13;
        v15 = v12 * v12 + v11 * v11 + v14;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v15));
        if (!(0.0 > as_f64((uint64_t)v8))) {
            return (float)as_f64((uint64_t)v_fsqrt64x2(v8));
        }
        v9 = (uint128_t)as_u32(v15);
        v10 = (uint128_t)as_u32(v14);
    }
    v16 = (float)as_f64((uint64_t)sqrt(v8, v9, v10) /* likely */);
    return v16;
}
