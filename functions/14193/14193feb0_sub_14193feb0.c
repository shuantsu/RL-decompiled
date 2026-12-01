/* sub_14193feb0 @ 0x14193feb0
 * 802 bytes, 9 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419400c1 sub_1419402e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14193feb0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193feb0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193feb0_0) == 24, "");

struct s_14193feb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193feb0_2) == 12, "");

struct s_14193feb0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193feb0_3) == 12, "");

struct s_14193feb0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193feb0_32) == 12, "");

// 0x14193feb0 sub_14193feb0 (802 bytes)
// likely: the result (heuristic)
int8_t sub_14193feb0(struct s_14193feb0_0 *a1, float a2, struct s_14193feb0_2 *a3, struct s_14193feb0_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v27, v28, v29, v30, v31;
    void *v15;
    uint64_t v25;
    struct s_14193feb0_32 *v32;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x4_f32;
    v2 = a4->f0x0_f32 - a3->f0x0_f32;
    v3 = a4->f0x4_f32 - a3->f0x4_f32;
    v4 = a4->f0x8_f32 - a3->f0x8_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x8_f32;
    v7 = a1->f0x10_f32 - v1;
    v8 = a1->f0xc_f32 - v5;
    v9 = v5 - a3->f0x0_f32;
    v10 = v1 - a3->f0x4_f32;
    v11 = a1->f0x14_f32 - v6;
    v12 = v6 - a3->f0x8_f32;
    shadow_1 = as_u32(a2 * a2);
    v13 = v3 * v3 + v2 * v2 + v4 * v4;
    if (!(v13 > 1e-5f)) {
        v14 = 0.0f;
    } else {
        v14 = 1.0f / v13;
    }
    v15 = (void *)a5;
    v16 = (v7 * v3 + v8 * v2 + v11 * v4) * v14;
    v17 = v7 - v3 * v16;
    v18 = v8 - v2 * v16;
    v19 = v11 - v16 * v4;
    v20 = (v10 * v3 + v9 * v2 + v12 * v4) * v14;
    v21 = v9 - v2 * v20;
    v22 = v10 - v3 * v20;
    v23 = v12 - v20 * v4;
    v24 = v22 * v17 + v21 * v18 + v23 * v19;
    sub_1419402e0(v17 * v17 + v18 * v18 + v19 * v19, v24 + v24, v22 * v22 + v21 * v21 + v23 * v23 - as_f32(shadow_1), 0.0f, 0x3f800000, v15, /*out rax*/ &v25);
    if ((uint8_t)v25 != 0) {
        v26 = *(float_u *)v15;
        v27 = 1.0f - v26;
        v28 = a3->f0x0_f32;
        v29 = a3->f0x4_f32;
        v30 = a3->f0x8_f32;
        v31 = ((v27 * a1->f0x4_f32 + v26 * a1->f0x10_f32 - v29) * v3 + (v27 * a1->f0x0_f32 + v26 * a1->f0xc_f32 - v28) * v2 + (v27 * a1->f0x8_f32 + v26 * a1->f0x14_f32 - v30) * v4) * v14;
        if (v31 >= 0.0f && !(v31 > 1.0f)) {
            v32 = (struct s_14193feb0_32 *)a6;
            v32->f0x0_f32 = v2 * v31 + v28;
            v32->f0x4_f32 = v3 * v31 + v29;
            v32->f0x8_f32 = v4 * v31 + v30;
            return 1;
        }
    }
    return 0;
}
