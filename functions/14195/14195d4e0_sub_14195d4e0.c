/* sub_14195d4e0 @ 0x14195d4e0
 * 1636 bytes, 9 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: void sub_14195d4e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195d4e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* struct s_14195d4e0_32 * */
    uint64_t f0x40_64; /* struct s_14195d4e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195d4e0_32) == 72, "");

struct s_14195d4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195d4e0_34 * */
    uint8_t _pad_0x20[20];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195d4e0_33) == 80, "");

struct s_14195d4e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195d4e0_34) == 156, "");

// 0x14195d4e0 sub_14195d4e0 (1636 bytes)
// likely: that there is no result (heuristic)
void sub_14195d4e0(void *a1)
{
    uint64_t v1;
    struct s_14195d4e0_32 *v2;
    struct s_14195d4e0_33 *v3;
    struct s_14195d4e0_34 *v4;
    uint32_t v5, v7, v8, v17, v19, v36, v42, v43, v44;
    float v6, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v45, v46, v47, v48, v49, v50;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = 1024;
    do {
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) goto continue_b7;
        do {
            v2->f0x1c_32 = v2->f0x0_32;
            v2->f0x20_32 = v2->f0x4_32;
            v2->f0x24_32 = v2->f0x8_32;
            v2->f0x28_32 = v2->f0xc_32;
            v2->f0x2c_32 = v2->f0x10_32;
            v2->f0x30_32 = v2->f0x14_32;
            v2->f0x34_32 = v2->f0x18_32;
            v3 = (struct s_14195d4e0_33 *)v2->f0x40_64;
            v4 = (struct s_14195d4e0_34 *)v3->f0x18_64;
            if (v4 != NULL) {
                v5 = v4->f0x88_32;
                v6 = v4->f0x94_f32;
                v7 = v4->f0x80_32;
                v8 = v4->f0x84_32;
                v9 = v4->f0x90_f32;
                v10 = v4->f0x8c_f32;
                v11 = v4->f0x98_f32;
                local_b8 = v4->f0x8c_32 ^ 0x80000000;
                v12 = as_f32(v7 ^ 0x80000000);
                local_b0 = v4->f0x90_32 ^ 0x80000000;
                local_b4 = v4->f0x94_32 ^ 0x80000000;
                v13 = as_f32(v5 ^ 0x80000000);
                v14 = as_f32(v8 ^ 0x80000000);
                v15 = v12 * v10 + v14 * v9 + v13 * v6;
                v16 = (v11 + v11) * v11 - 1.0f;
                v17 = v3->f0x48_32;
                shadow_1 = as_u32(v15 * v6 * 2.0f + (v13 * v16 - (v14 * v10 - v12 * v9) * v11 * 2.0f));
                v18 = v3->f0x4c_f32;
                shadow_3 = as_u32(v15 * v10 * 2.0f + (v12 * v16 - (v13 * v9 - v14 * v6) * v11 * 2.0f));
                v19 = v3->f0x40_32;
                shadow_2 = as_u32(v15 * v9 * 2.0f + (v14 * v16 - (v12 * v6 - v13 * v10) * v11 * 2.0f));
                v20 = as_f32(local_b0);
                v21 = as_f32(local_b4);
                v22 = as_f32(v17 ^ 0x80000000);
                v23 = as_f32(v3->f0x44_32 ^ 0x80000000);
                v24 = as_f32(v19 ^ 0x80000000);
                v25 = as_f32(local_b8);
                v26 = v18 * v4->f0x98_f32;
                v27 = as_f32(shadow_1) - v3->f0x3c_f32;
                v28 = v24 * as_f32(local_b8);
                v29 = as_f32(shadow_2);
                shadow_1 = as_u32(v27);
                v30 = v29 - v3->f0x38_f32;
                v31 = as_f32(shadow_3);
                local_b0 = as_u32(v24 * v11 + (v18 * v25 + (v23 * v21 - v22 * v20)));
                v32 = v31 - v3->f0x34_f32;
                v33 = v26 - (v23 * v20 + v28 + v22 * as_f32(local_b4));
                v34 = v30 * v23 + v32 * v24 + v27 * v22;
                v35 = v18 * 2.0f * v18 - 1.0f;
                v36 = local_b0;
                v37 = v30 * v35 + v18 * (v32 * v22 - as_f32(shadow_1) * v24) * 2.0f + v23 * v34 * 2.0f;
                v38 = as_f32(shadow_1) * v35 + v18 * (v30 * v24 - v32 * v23) * 2.0f + v22 * v34 * 2.0f;
                v2->f0x0_f32 = v32 * v35 + v18 * (v27 * v23 - v30 * v22) * 2.0f + v24 * v34 * 2.0f;
                v2->f0x4_f32 = v37;
                v2->f0x8_f32 = v38;
                v2->f0xc_32 = v36;
                v2->f0x10_f32 = v23 * v11 + (v18 * v20 + (v22 * v25 - v24 * v21));
                v2->f0x14_f32 = v22 * v11 + (v18 * v21 + (v24 * v20 - v23 * v25));
                v2->f0x18_f32 = v33;
            } else {
                v39 = v3->f0x44_f32;
                v40 = v3->f0x40_f32;
                v41 = v3->f0x48_f32;
                v42 = v3->f0x40_32;
                v43 = v3->f0x44_32;
                v44 = v3->f0x48_32;
                v45 = v3->f0x4c_f32;
                v46 = as_f32(v3->f0x38_32 ^ 0x80000000);
                v47 = as_f32(v3->f0x34_32 ^ 0x80000000);
                v48 = as_f32(v3->f0x3c_32 ^ 0x80000000);
                v49 = v40 * v47 + v39 * v46 + v41 * v48;
                v50 = (v45 + v45) * v45 - 1.0f;
                v2->f0x0_f32 = v40 * v49 * 2.0f + (v47 * v50 - (v39 * v48 - v41 * v46) * v45 * 2.0f);
                v2->f0x4_f32 = v39 * v49 * 2.0f + (v46 * v50 - (v41 * v47 - v40 * v48) * v45 * 2.0f);
                v2->f0x8_f32 = v41 * v49 * 2.0f + (v48 * v50 - (v40 * v46 - v39 * v47) * v45 * 2.0f);
                v2->f0xc_32 = v42 ^ 0x80000000;
                v2->f0x10_32 = v43 ^ 0x80000000;
                v2->f0x14_32 = v44 ^ 0x80000000;
                v2->f0x18_f32 = v45;
            }
            v2 = (struct s_14195d4e0_32 *)v2->f0x38_64;
        } while (v2 != NULL);
    continue_b7:
        a1 = a1 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
