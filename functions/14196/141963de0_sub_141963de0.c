/* sub_141963de0 @ 0x141963de0
 * 975 bytes, 9 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141963f7f sub_141963ce0
 *   0x14196415f sub_1409c4cc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141963de0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141963de0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141963de0_1) == 36, "");

struct s_141963de0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141963de0_2) == 36, "");

// 0x141963de0 sub_141963de0 (975 bytes)
// likely: that there is no result (heuristic)
void sub_141963de0(uint64_t a1, struct s_141963de0_1 *a2, struct s_141963de0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2->f0x1c_f32;
    v2 = a2->f0x20_f32;
    v3 = a2->f0x18_f32;
    v4 = a2->f0xc_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x10_f32;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x14_f32;
    v9 = a2->f0x8_f32;
    a3->f0x0_64 = 0x3f800000;
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 0x3f800000;
    a3->f0x18_64 = 0;
    a3->f0x20_32 = 0x3f800000;
    local_f8 = as_u32(v5 * v5 + v7 * v7 + v9 * v9);
    local_e8 = as_u32(v4 * v4 + v6 * v6 + v8 * v8);
    local_d8 = as_u32(v3 * v3 + v1 * v1 + v2 * v2);
    v10 = v4 * v5 + v6 * v7 + v8 * v9;
    local_f4 = as_u32(v10);
    local_ec = as_u32(v10);
    v11 = v3 * v4 + v1 * v6 + v2 * v8;
    v12 = v3 * v5 + v1 * v7 + v2 * v9;
    local_e4 = as_u32(v11);
    local_f0 = as_u32(v12);
    local_e0 = as_u32(v12);
    local_dc = as_u32(v11);
    sub_141963ce0(__noarg, &local_f8, &local_d0);
    v13 = as_f32(local_f8);
    shadow_2 = 0;
    if (v13 > 0.0f) {
        v14 = 1.0f / f32_sqrt(v13);
    } else {
        v14 = 0.0f;
    }
    v15 = as_f32(local_e8);
    if (v15 > 0.0f) {
        v16 = 1.0f / f32_sqrt(v15);
    } else {
        v16 = 0.0f;
    }
    v17 = as_f32(local_d8);
    shadow_1 = as_u32(v16);
    if (!(v17 > 0.0f)) {
        v18 = 0.0f;
    } else {
        v18 = 1.0f / f32_sqrt(v17);
        shadow_2 = as_u32(v18);
    }
    v19 = as_f32(local_cc);
    v20 = as_f32(local_d0);
    v21 = as_f32(local_c8);
    v22 = as_f32(local_b8);
    v23 = as_f32(local_c4);
    v24 = as_f32(local_c0);
    v25 = v20 * v14;
    v26 = v19 * v16;
    v27 = v21 * v18;
    v28 = v23 * v14;
    v29 = as_f32(local_b4);
    v30 = v24 * v16;
    v31 = as_f32(local_bc);
    local_f8 = as_u32(v26 * v19 + v25 * v20 + v21 * v27);
    v32 = v31 * v18;
    v33 = as_f32(local_b0);
    v34 = v33 * as_f32(shadow_2);
    v35 = v22 * v14 * v22 + v29 * as_f32(shadow_1) * v29;
    local_e8 = as_u32(v24 * v30 + v23 * v28 + v31 * v32);
    v36 = v24 * v26 + v23 * v25 + v31 * v27;
    v37 = v29 * v26 + v22 * v25 + v33 * v27;
    local_d8 = as_u32(v35 + v34 * v33);
    local_f4 = as_u32(v36);
    local_ec = as_u32(v36);
    v38 = v29 * v30 + v22 * v28 + v33 * v32;
    local_f0 = as_u32(v37);
    local_e0 = as_u32(v37);
    local_e4 = as_u32(v38);
    local_dc = as_u32(v38);
    sub_1409c4cc0(a3, &local_f8, a2);
    return;
}
