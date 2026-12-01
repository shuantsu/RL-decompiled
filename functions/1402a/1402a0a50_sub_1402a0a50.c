/* sub_1402a0a50 @ 0x1402a0a50
 * 685 bytes, 1 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1402a0a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a0a50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0a50_0) == 12, "");

struct s_1402a0a50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0a50_3) == 12, "");

struct s_1402a0a50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0a50_2) == 12, "");

struct s_1402a0a50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a0a50_1) == 12, "");

// 0x1402a0a50 sub_1402a0a50 (685 bytes)
// likely: the result (heuristic)
float sub_1402a0a50(struct s_1402a0a50_0 *a1, struct s_1402a0a50_1 *a2, struct s_1402a0a50_2 *a3, struct s_1402a0a50_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_f32;
    v2 = a4->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x8_f32;
    v5 = a3->f0x4_f32;
    v6 = a3->f0x8_f32;
    v7 = a3->f0x0_f32;
    v8 = v7 - v2;
    v9 = a2->f0x0_f32;
    v10 = v4 - a2->f0x8_f32;
    v11 = v4 - v6;
    v12 = a2->f0x4_f32;
    v13 = v3 - v12;
    v14 = v3 - v5;
    v15 = v1 - v7;
    v16 = v1 - v9;
    v17 = v9 - v2;
    local_b0 = as_u32(v1 - v2);
    v18 = a4->f0x4_f32;
    v19 = v12 - v18;
    shadow_2 = as_u32(v3 - v18);
    v20 = a4->f0x8_f32;
    local_b8 = as_u32(v4 - v20);
    v21 = a2->f0x8_f32;
    v22 = v21 - v20;
    shadow_0 = as_u32(v5 - v18);
    v23 = v6 - v20;
    shadow_1 = as_u32(v21 - v6);
    local_b4 = as_u32(a2->f0x0_f32 - v7);
    shadow_3 = as_u32(a2->f0x4_f32 - v5);
    v24 = v17 * v11 - v22 * v15;
    v25 = v23 * v13 - as_f32(shadow_0) * v10;
    v26 = v8 * v10 - v23 * v16;
    v27 = as_f32(shadow_0) * v16 - v8 * v13;
    v28 = v22 * v14 - v19 * v11;
    v29 = as_f32(shadow_3);
    v30 = as_f32(local_b4);
    v31 = v29 * as_f32(local_b0) - v30 * as_f32(shadow_2);
    v32 = v19 * v15 - v17 * v14;
    v33 = as_f32(shadow_1);
    v34 = v33 * as_f32(shadow_2) - v29 * as_f32(local_b8);
    v35 = v30 * as_f32(local_b8) - v33 * as_f32(local_b0);
    v36 = v24 * v24 + v28 * v28 + v32 * v32;
    v37 = v26 * v26 + v25 * v25 + v27 * v27;
    shadow_1 = as_u32(v36);
    shadow_0 = as_u32(v37);
    return f32_max_x86(*(float_u *)(!(v37 > v36) ? (uint64_t)&shadow_1 : (uint64_t)&shadow_0), v35 * v35 + v34 * v34 + v31 * v31);
}
