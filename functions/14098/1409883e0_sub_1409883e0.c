/* sub_1409883e0 @ 0x1409883e0
 * 526 bytes, 9 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409884e8 sqrtf (import)
 *   0x1409884f8 atan2f (import)
 *   0x14098851c sinf (import)
 *   0x140988536 sinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1409883e0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409883e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409883e0_3) == 16, "");

struct s_1409883e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409883e0_0) == 16, "");

struct s_1409883e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409883e0_2) == 16, "");

// 0x1409883e0 sub_1409883e0 (526 bytes)
// likely: the result (heuristic)
float sub_1409883e0(struct s_1409883e0_0 *a1, float a2, struct s_1409883e0_2 *a3, struct s_1409883e0_3 *a4)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v14, v16, v17, v18;
    uint128_t v6, v10, v11, v13, v15;
    struct s_1409883e0_0 *v12;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    v1 = a3->f0x0_f32;
    a1->f0x0_f32 = v1;
    v2 = a3->f0x4_f32;
    a1->f0x4_f32 = v2;
    v3 = a3->f0x8_f32;
    a1->f0x8_f32 = v3;
    v4 = a3->f0xc_f32;
    a1->f0xc_f32 = v4;
    v5 = v2 * a4->f0x4_f32 + v1 * a4->f0x0_f32 + v3 * a4->f0x8_f32 + a4->f0xc_f32 * v4;
    if (!(0.0f > v5)) {
        v6 = (uint128_t)as_u32(v5);
        v7 = 1.0f;
    } else {
        v6 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = -1.0f;
    }
    v8 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6);
    v9 = 1.0f - v8;
    v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
    if (!(v9 >= 1e-16f)) {
        return v8;
    }
    if (0.0f > v9) {
        v11 = sqrtf(v10) /* likely */;
        v12 = (struct s_1409883e0_0 *)__clobbered_rcx;
    } else {
        v11 = (uint128_t)as_u32(f32_sqrt(v9));
        v12 = a1;
    }
    v13 = atan2f(v12, v6) /* likely */;
    v14 = 1.0f / as_f32((uint32_t)v11);
    v15 = sinf(insert128(0x3f800000, as_u32((1.0f - as_f32(shadow_1)) * as_f32((uint32_t)v13)), 0, 32)) /* likely */;
    v16 = as_f32((uint32_t)v15) * v14;
    v17 = as_f32((uint32_t)sinf(insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32(shadow_1)), 0, 32)) /* likely */) * v14 * v7;
    v18 = v16 * v2;
    a1->f0xc_f32 = v16 * v4 + v17 * a4->f0xc_f32;
    a1->f0x0_f32 = v17 * a4->f0x0_f32 + v16 * v1;
    a1->f0x4_f32 = v17 * a4->f0x4_f32 + v18;
    a1->f0x8_f32 = v16 * v3 + v17 * a4->f0x8_f32;
    return v18;
}
