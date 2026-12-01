/* sub_14176ff70 @ 0x14176ff70
 * 934 bytes, 18 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14176ff70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176ff70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176ff70_0) == 16, "");

struct s_14176ff70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[76];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176ff70_32) == 152, "");

// 0x14176ff70 sub_14176ff70 (934 bytes)
// likely: the result (heuristic)
uint64_t sub_14176ff70(struct s_14176ff70_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v45, v47;
    uint64_t v3, v4, v6, v44, v46, v48;
    struct s_14176ff70_32 *v7;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v16, *v18, *v27, *v28, *v29, *v30, *v33, *v35, *v49, *v50;
    float v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v31, v32, v34, v36, v37, v38, v39, v40,
        v41, v42, v43;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xc_32;
    if (v1 == -1) {
        return (uint64_t)ret_addr;
    }
    v2 = a1->f0x8_32;
    v3 = v2 & 0x3fffffff;
    v4 = v1 & 0x3fffffff;
    v5 = v1 >> 30;
    v6 = *(uint64_u *)(*(uint64_u *)a2 + 64) + v4;
    *(uint8_t *)v6 = *(uint8_t *)v6 | shl32(1, v5);
    v7 = *(ptr_u *)a2;
    v8 = (void *)v7->f0x8_64;
    v9 = (void *)v7->f0x10_64;
    v10 = v9 + v3 * 12;
    v11 = v8 + (uint64_t)*(uint32_u *)(v10 + 4) * 12;
    v12 = v8 + (uint64_t)*(uint32_u *)v10 * 12;
    v13 = v12 + 8;
    v14 = *(float_u *)(v11 + 8) - *(float_u *)v13;
    v15 = *(float_u *)v11 - *(float_u *)v12;
    v16 = v8 + (uint64_t)*(uint32_u *)(v10 + 8) * 12;
    v17 = *(float_u *)(v16 + 8) - *(float_u *)v13;
    v18 = v12 + 4;
    v19 = *(float_u *)(v11 + 4) - *(float_u *)v18;
    v20 = *(float_u *)(v16 + 4) - *(float_u *)v18;
    v21 = *(float_u *)v16 - *(float_u *)v12;
    v22 = v19 * v17 - v14 * v20;
    v23 = v15 * v20 - v19 * v21;
    v24 = v14 * v21 - v15 * v17;
    v25 = f32_sqrt(v24 * v24 + v22 * v22 + v23 * v23);
    if (f32_lessgreater(v25, 0.0f)) {
        v26 = 1.0f / v25;
        v24 = v24 * v26;
        v22 = v22 * v26;
        v23 = v23 * v26;
    }
    v27 = v9 + v4 * 12;
    v28 = v8 + (uint64_t)*(uint32_u *)(v27 + 4) * 12;
    v29 = v8 + (uint64_t)*(uint32_u *)v27 * 12;
    v30 = v29 + 8;
    v31 = *(float_u *)(v28 + 8) - *(float_u *)v30;
    v32 = *(float_u *)v28 - *(float_u *)v29;
    v33 = v8 + (uint64_t)*(uint32_u *)(v27 + 8) * 12;
    v34 = *(float_u *)(v33 + 8) - *(float_u *)v30;
    v35 = v29 + 4;
    v36 = *(float_u *)(v28 + 4) - *(float_u *)v35;
    v37 = *(float_u *)v33 - *(float_u *)v29;
    v38 = *(float_u *)(v33 + 4) - *(float_u *)v35;
    v39 = v36 * v34 - v31 * v38;
    v40 = v32 * v38 - v36 * v37;
    v41 = v31 * v37 - v32 * v34;
    v42 = f32_sqrt(v41 * v41 + v39 * v39 + v40 * v40);
    if (f32_lessgreater(v42, 0.0f)) {
        v43 = 1.0f / v42;
        v41 = v41 * v43;
        v39 = v39 * v43;
        v40 = v40 * v43;
    }
    if (v41 * v24 + v39 * v22 + v40 * v23 > 1.0f - v7->f0x94_f32) {
        v44 = v7->f0x40_64 + v3;
        v45 = *(uint8_t *)v44 | shl32(1, v2 >> 30);
        *(uint8_t *)v44 = v45;
        return v45;
    }
    if (v5 == 0) {
        v46 = 0;
        v47 = 2;
    } else if (v5 == 1) {
        v46 = 0;
        v47 = 1;
    } else if (v5 != 2) {
        v46 = shadow_0;
        v47 = shadow_0;
    } else {
        v46 = v5 - 1;
        v47 = 0;
    }
    v48 = *(uint32_u *)(v27 + ((uint64_t)v47 << 2));
    v49 = v8 + v48 * 12;
    v50 = v8 + (uint64_t)*(uint32_u *)(v27 + (v46 << 2)) * 12;
    if (!((*(float_u *)(v49 + 4) - *(float_u *)(v50 + 4)) * v24 + (*(float_u *)v49 - *(float_u *)v50) * v22 + (*(float_u *)(v49 + 8) - *(float_u *)(v50 + 8)) * v23 > 0.0f)) {
        return v48 * 3;
    }
    v44 = v7->f0x40_64 + v3;
    v45 = *(uint8_t *)v44 | shl32(1, v2 >> 30);
    *(uint8_t *)v44 = v45;
    return v45;
}
