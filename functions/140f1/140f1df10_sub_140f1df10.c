/* sub_140f1df10 @ 0x140f1df10
 * 830 bytes, 27 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1e0bb acosf (import)
 *   0x140f1e216 acosf (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f1df10(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1df10_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1df10_0) == 44, "");

struct s_140f1df10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1df10_1) == 12, "");

// 0x140f1df10 sub_140f1df10 (830 bytes)
// likely: the result (heuristic)
int32_t sub_140f1df10(struct s_140f1df10_0 *a1, struct s_140f1df10_1 *a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v17, v18, v21, v22, v25, v33, v34, v36;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v26,
        v27, v28, v29, v30, v31, v32, v35;
    bool v37;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x8_f32;
    if (a5 != 0) {
        v1 = v1 ^ 0x80000000;
        v3 = as_f32(as_u32(v3) ^ 0x80000000);
        v2 = as_f32(as_u32(v2) ^ 0x80000000);
    }
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = a1->f0x10_f32;
    v7 = a1->f0x14_f32;
    v8 = a2->f0x8_f32;
    v9 = a1->f0x18_f32;
    v10 = v5 * v7 + v4 * v6 + v8 * v9;
    if (!(0.0f > v10)) {
        v11 = v10 / 1.01f;
    } else {
        v11 = v10 * 1.01f;
    }
    v12 = v4 - v6 * v11;
    v13 = v5 - v7 * v11;
    v14 = v8 - v9 * v11;
    v15 = v13 * v13 + v12 * v12 + v14 * v14;
    if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
        if (!(1e-8f > v15)) {
            v16 = 1.0f / f32_sqrt(v15);
            v17 = insert128(0x3f800000, as_u32(v16 * v12), 0, 32);
            v13 = v16 * v13;
            v14 = v16 * v14;
            v18 = v17;
        } else {
            v13 = 0.0f;
            v17 = 0;
            v14 = 0.0f;
            v18 = (uint128_t)as_u32(v15);
        }
    } else {
        v17 = (uint128_t)as_u32(v12);
        v18 = (uint128_t)as_u32(v15);
    }
    v19 = as_f32((uint32_t)v17) * v2;
    v20 = as_f32((uint32_t)v1) * v13 + v19 + v3 * v14;
    if (!(-1.0f > v20)) {
        v21 = insert128(v1, as_u32(f32_min_x86(v20, 1.0f)), 0, 32);
    } else {
        v21 = 0xbf800000;
    }
    v22 = acosf(v21, v21, v18, insert128(v17, as_u32(v19), 0, 32)) /* likely */;
    v23 = a1->f0x20_f32;
    v24 = v5 * a1->f0x24_f32 + v4 * v23 + v8 * a1->f0x28_f32;
    if (!(0.0f > v24)) {
        v25 = (uint128_t)as_u32(v24 / 1.01f);
    } else {
        v25 = (uint128_t)as_u32(v24 * 1.01f);
    }
    v26 = as_f32((uint32_t)v25) * a1->f0x28_f32;
    v27 = v4 - as_f32((uint32_t)v25) * v23;
    v28 = v5 - as_f32((uint32_t)v25) * a1->f0x24_f32;
    v29 = v8 - v26;
    v30 = v29 * v29;
    v31 = v28 * v28 + v27 * v27 + v30;
    if (f32_unordered(v31, 1.0f) || f32_lessgreater(v31, 1.0f)) {
        if (!(1e-8f > v31)) {
            v32 = 1.0f / f32_sqrt(v31);
            v29 = v32 * v29;
            v27 = v32 * v27;
            v28 = v32 * v28;
            v33 = insert128(0x3f800000, as_u32(v29), 0, 32);
            v34 = insert128(0x3f800000, as_u32(v27), 0, 32);
        } else {
            v28 = 0.0f;
            v27 = 0.0f;
            v29 = 0.0f;
            v33 = (uint128_t)as_u32(v30);
            v34 = (uint128_t)as_u32(v31);
        }
    } else {
        v33 = (uint128_t)as_u32(v30);
        v34 = (uint128_t)as_u32(v31);
    }
    v35 = as_f32((uint32_t)v1) * v28 + v27 * v2 + v29 * v3;
    if (-1.0f > v35) {
        v36 = 0xbf800000;
    } else {
        v36 = insert128(v1, as_u32(f32_min_x86(v35, 1.0f)), 0, 32);
    }
    if (as_f32((uint32_t)v22) * 57.29578f > a4) {
        return 0;
    }
    v37 = !(as_f32((uint32_t)acosf(v36, v33, v34, insert128(v25, as_u32(v26), 0, 32)) /* likely */) * 57.29578f > a3);
    return v37;
}
