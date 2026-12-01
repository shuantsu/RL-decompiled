/* sub_141429000 @ 0x141429000
 * 465 bytes, 6 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141429000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141429000_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429000_2) == 8, "");

struct s_141429000_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429000_1) == 8, "");

struct s_141429000_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429000_3) == 8, "");

struct s_141429000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[948];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429000_0) == 952, "");

struct s_141429000_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141429000_32) == 8, "");

// 0x141429000 sub_141429000 (465 bytes)
// likely: that there is no result (heuristic)
void sub_141429000(struct s_141429000_0 *a1, struct s_141429000_1 *a2, struct s_141429000_2 *a3, struct s_141429000_3 *a4, uint64_t a5)
{
    struct s_141429000_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16;
    uint64_t v12;
    uint128_t v13;

    v1 = (struct s_141429000_32 *)a5;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = v2 - v4;
    v6 = a2->f0x4_f32;
    v7 = v3 - v6;
    v8 = v1->f0x0_f32;
    v9 = v8 - a4->f0x0_f32;
    v10 = v1->f0x4_f32 - a4->f0x4_f32;
    v11 = v5 * v10 - v9 * v7;
    v12 = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v6 - v3)) & 0x7fffffffffffffff);
    v13 = v_fconvert32to64x2((uint64_t)insert128((uint128_t)v12, as_u32((as_f32((uint32_t)v12) + as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v4 - v2)) & 0x7fffffffffffffff)) + as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(a4->f0x0_f32 - v8)) & 0x7fffffffffffffff)) + as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(a4->f0x4_f32 - v1->f0x4_f32)) & 0x7fffffffffffffff))) * a1->f0x3b4_f32), 0, 32));
    if (!(as_f64((uint64_t)v13) > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v11)) & 0x7fffffffffffffff))) {
        v14 = ((v6 - a4->f0x4_f32) * v9 - (v4 - a4->f0x0_f32) * v10) / v11;
        if (!(0.0f >= v14) && !(v14 >= 1.0f)) {
            v15 = v5 * v14 + v4;
            v16 = v7 * v14 + v6;
            a3->f0x0_f32 = (v4 - v15) * 0.125f + v15;
            a3->f0x4_f32 = (a2->f0x4_f32 - v16) * 0.125f + v16;
            return;
        }
    }
    a3->f0x0_f32 = v4;
    a3->f0x4_32 = a2->f0x4_32;
    return;
}
