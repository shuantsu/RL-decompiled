/* sub_14038b260 @ 0x14038b260
 * 488 bytes, 8 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038b30f acosf (import)
 *   0x14038b354 sinf (import)
 *   0x14038b371 sinf (import)
 *   0x14038b38b sinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14038b260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038b260_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b260_2) == 16, "");

struct s_14038b260_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b260_0) == 16, "");

struct s_14038b260_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b260_1) == 16, "");

// 0x14038b260 sub_14038b260 (488 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_14038b260_0 *sub_14038b260(struct s_14038b260_0 *a1, struct s_14038b260_1 *a2, struct s_14038b260_2 *a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v14, v16, v18;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a3->f0x8_f32 * v2;
    v6 = a3->f0x4_f32 * v4 + a3->f0x0_f32 * v3 + v5 + a3->f0xc_f32 * v1;
    if (!(-1.0f > v6)) {
        v7 = f32_min_x86(v6, 1.0f);
        if (-1.0f > v7) {
            v8 = 0xbf800000;
            v9 = (uint128_t)as_u32(v7);
        } else {
            v10 = (uint128_t)as_u32(v7);
            v8 = insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), 1.0f)), 0, 32);
            v9 = v8;
        }
    } else {
        v11 = 0xbf800000;
        v8 = insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), 1.0f)), 0, 32);
        v9 = v8;
    }
    v12 = acosf(v8, v5, v9) /* likely */;
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(0.0001f > as_f32((uint32_t)v13))) {
        v14 = 1.0f / as_f32((uint32_t)sinf(__noarg, 0.0001f, v13) /* likely */);
        v15 = sinf(insert128(0x3f800000, as_u32((1.0f - a4) * as_f32((uint32_t)v12)), 0, 32)) /* likely */;
        v16 = as_f32((uint32_t)v15) * v14;
        v17 = sinf(insert128(v12, as_u32(as_f32((uint32_t)v12) * a4), 0, 32)) /* likely */;
        v18 = as_f32((uint32_t)v17) * v14;
        v19 = insert128(v15, as_u32(v16 * v3), 0, 32);
        v20 = insert128(v17, as_u32(v18 * a3->f0x0_f32), 0, 32);
        v21 = insert128(v_shuffle32x4(v19, v19, 1, 0, 6, 7), as_u32(v16 * v4), 0, 32);
        v22 = insert128(v_shuffle32x4(v20, v20, 1, 0, 6, 7), as_u32(v18 * a3->f0x4_f32), 0, 32);
        v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), as_u32(v18 * a3->f0x8_f32), 0, 32);
        v24 = insert128(v_shuffle32x4(v23, v23, 3, 1, 6, 4), as_u32(v18 * a3->f0xc_f32), 0, 32);
        v25 = insert128(v_shuffle32x4(v21, v21, 2, 1, 4, 7), as_u32(v16 * v2), 0, 32);
        v26 = insert128(v_shuffle32x4(v25, v25, 3, 1, 6, 4), as_u32(v16 * v1), 0, 32);
        *(uint128_u *)a1 = v_fadd32x4(v_shuffle32x4(v26, v26, 1, 2, 7, 4), v_shuffle32x4(v24, v24, 1, 2, 7, 4));
    } else {
        a1->f0x0_f32 = v3;
        a1->f0x4_f32 = v4;
        a1->f0x8_f32 = v2;
        a1->f0xc_f32 = v1;
    }
    return a1;
}
