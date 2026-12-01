/* sub_1412abb80 @ 0x1412abb80
 * 1408 bytes, 1 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412abb96 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412abb80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412abb80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412abb80_0) == 40, "");

struct s_1412abb80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412abb80_1) == 40, "");

// 0x1412abb80 sub_1412abb80 (1408 bytes)
// likely: that there is no result (heuristic)
void sub_1412abb80(struct s_1412abb80_0 *a1, struct s_1412abb80_1 *a2)
{
    int32_t v1, v2, v3, v4, v8, v9, v10, v19;
    uint32_t v5, v6, v7, v48;
    uint64_t v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v26, v27, v28, v29, v31, v34,
        v36, v38, v40, v41, v42, v44, v46, v47;
    int64_t v24, v25, v30, v32, v33, v35, v37, v39, v43, v45;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a2->f0x8_32;
    v2 = a2->f0x14_32;
    v3 = a2->f0x10_32;
    v4 = a2->f0x1c_32;
    v5 = a2->f0x18_32;
    v6 = a2->f0xc_32;
    v7 = a2->f0x20_32;
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    *(uint32_u *)shadow_2 = v5;
    *(uint32_u *)shadow_1 = v7;
    v10 = a2->f0x24_32;
    *(uint32_u *)shadow_3 = v6;
    v11 = (int32_t)(v5 * 19);
    v12 = v3 << 1;
    v13 = v4 * 38;
    v14 = (int32_t)(v6 << 1);
    v15 = v10 * 38;
    v16 = (int32_t)(*(uint32_u *)shadow_1 * 19);
    v17 = v1 << 1;
    v18 = v9 << 1;
    v19 = *(uint32_u *)shadow_2;
    v20 = v8 << 1;
    v21 = (v2 * 38 * (int64_t)v2 + v8 * (int64_t)v8 + v18 * v15 + v17 * v16 + v14 * v13 + v12 * v11) << 1;
    v22 = v2 << 1;
    v23 = v4 << 1;
    *(uint64_u *)shadow_2 = ((v19 << 1) * v16 + v1 * (int64_t)v1 + v3 * v20 + v22 * v15 + v4 * v13 + v18 * v14) << 1;
    v24 = *(uint64_u *)shadow_2 + 0x2000000;
    v25 = v21 + 0x2000000;
    v26 = *(int32_u *)shadow_3;
    v27 = (v25 >> 26) + ((v9 * v20 + v1 * v15 + v3 * v13 + v22 * v11 + v16 * v14) << 1);
    v28 = *(int32_u *)shadow_1;
    v29 = (v24 >> 26) + ((v19 * v15 + v26 * v17 + v23 * v16 + v3 * v18 + v20 * v2) << 1);
    v30 = v27 + 0x1000000;
    v31 = (v30 >> 25) + ((v1 * v20 + v9 * v18 + v19 * v11 + v22 * v13 + v15 * v14 + v16 * v12) << 1);
    *(uint64_u *)shadow_3 = v31;
    v32 = v31 + 0x2000000;
    v33 = v29 + 0x1000000;
    v34 = (v33 >> 25) + ((v19 * v20 + v28 * v16 + v23 * v15 + v26 * v14 + v22 * v18 + v3 * v17) << 1);
    *(uint64_u *)shadow_1 = v34;
    v35 = v34 + 0x2000000;
    v36 = (v32 >> 26) + ((v26 * v20 + v19 * v13 + v1 * v18 + v3 * v15 + v22 * v16) << 1);
    v37 = v36 + 0x1000000;
    v38 = (v35 >> 26) + ((v28 * v15 + v20 * v4 + v19 * v18 + v3 * v14 + v17 * v2) << 1);
    v39 = v38 + 0x1000000;
    v40 = *(uint64_u *)shadow_2 + ((v37 >> 25) - ((uint64_t)v24 & 0xfffffffffc000000));
    *(uint64_u *)shadow_2 = v40;
    v41 = v40 + 0x2000000;
    v42 = (v39 >> 25) + ((v10 * v15 + v28 * v20 + v3 * (int64_t)v3 + v23 * v18 + v19 * v17 + v22 * v14) << 1);
    a1->f0xc_32 = (uint32_t)v36 - ((uint32_t)v37 & 0xfe000000);
    v43 = v42 + 0x2000000;
    a1->f0x1c_32 = (uint32_t)v38 - ((uint32_t)v39 & 0xfe000000);
    a1->f0x20_32 = (uint32_t)v42 - ((uint32_t)v43 & 0xfc000000);
    v44 = (v43 >> 26) + ((v10 * v20 + v28 * v18 + v19 * v14 + v4 * v17 + v12 * v2) << 1);
    v45 = v44 + 0x1000000;
    v46 = v21 + ((v45 >> 25) * 19 - ((uint64_t)v25 & 0xfffffffffc000000));
    v47 = v46 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v46 - ((uint32_t)v47 & 0xfc000000);
    a1->f0x8_32 = (uint32_t)*(uint64_u *)shadow_3 - ((uint32_t)v32 & 0xfc000000);
    a1->f0x4_32 = (uint32_t)(v47 >> 26) - ((uint32_t)v30 & 0xfe000000) + (uint32_t)v27;
    a1->f0x10_32 = (uint32_t)*(uint64_u *)shadow_2 - ((uint32_t)v41 & 0xfc000000);
    v48 = (uint32_t)*(uint64_u *)shadow_1 - ((uint32_t)v35 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v41 >> 26) - ((uint32_t)v33 & 0xfe000000) + (uint32_t)v29;
    a1->f0x24_32 = (uint32_t)v44 - ((uint32_t)v45 & 0xfe000000);
    a1->f0x18_32 = v48;
    return;
}
