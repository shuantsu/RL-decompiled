/* sub_1412ab600 @ 0x1412ab600
 * 1404 bytes, 1 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ab616 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412ab600(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412ab600_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412ab600_0) == 40, "");

struct s_1412ab600_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412ab600_1) == 40, "");

// 0x1412ab600 sub_1412ab600 (1404 bytes)
// likely: that there is no result (heuristic)
void sub_1412ab600(struct s_1412ab600_0 *a1, struct s_1412ab600_1 *a2)
{
    int32_t v1, v2, v3, v4, v8, v9, v10, v19;
    uint32_t v5, v6, v7, v48, v49, v50;
    uint64_t v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v25, v26, v28, v29, v31, v33, v34,
        v36, v38, v39, v41, v42, v44, v46, v47;
    int64_t v23, v24, v27, v30, v32, v35, v37, v40, v43, v45;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a2->f0x14_32;
    v2 = a2->f0x10_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0x1c_32;
    v5 = a2->f0x18_32;
    v6 = a2->f0xc_32;
    v7 = a2->f0x20_32;
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    *(uint32_u *)shadow_3 = v5;
    *(uint32_u *)shadow_1 = v6;
    *(uint32_u *)shadow_2 = v7;
    v10 = a2->f0x24_32;
    v11 = (int32_t)(v5 * 19);
    v12 = v2 << 1;
    v13 = v3 << 1;
    v14 = v4 * 38;
    v15 = (int32_t)(v6 << 1);
    v16 = v10 * 38;
    v17 = v9 << 1;
    v18 = (int32_t)(*(uint32_u *)shadow_2 * 19);
    v19 = *(uint32_u *)shadow_3;
    v20 = v1 << 1;
    v21 = v8 << 1;
    v22 = v1 * 38 * (int64_t)v1 + v8 * (int64_t)v8 + v17 * v16 + v13 * v18 + v15 * v14 + v12 * v11;
    *(uint64_u *)shadow_3 = (v19 << 1) * v18 + v3 * (int64_t)v3 + v2 * v21 + v20 * v16 + v4 * v14 + v17 * v15;
    v23 = *(uint64_u *)shadow_3 + 0x2000000;
    v24 = v22 + 0x2000000;
    v25 = v9 * v21 + v3 * v16 + v2 * v14 + v20 * v11 + v18 * v15 + (v24 >> 26);
    v26 = v4 << 1;
    v27 = v25 + 0x1000000;
    v28 = *(int32_u *)shadow_2;
    v29 = v19 * v16 + *(int32_u *)shadow_1 * v13 + v26 * v18 + v2 * v17 + v21 * v1 + (v23 >> 26);
    v30 = v29 + 0x1000000;
    v31 = v3 * v21 + v9 * v17 + v19 * v11 + v20 * v14 + v16 * v15 + v18 * v12 + (v27 >> 25);
    v32 = v31 + 0x2000000;
    v33 = v19 * v21 + v28 * v18 + v26 * v16 + *(int32_u *)shadow_1 * v15 + v20 * v17 + v2 * v13 + (v30 >> 25);
    v34 = *(int32_u *)shadow_1 * v21;
    *(uint64_u *)shadow_2 = v33;
    *(uint64_u *)shadow_1 = v34;
    v35 = v33 + 0x2000000;
    v36 = *(uint64_u *)shadow_1 + v19 * v14 + v3 * v17 + v2 * v16 + v20 * v18 + (v32 >> 26);
    v37 = v36 + 0x1000000;
    *(uint64_u *)shadow_1 = v36;
    v38 = v28 * v16 + v21 * v4 + v19 * v17 + v2 * v15 + v13 * v1 + (v35 >> 26);
    v39 = *(uint64_u *)shadow_3 + ((v37 >> 25) - ((uint64_t)v23 & 0xfffffffffc000000));
    *(uint64_u *)shadow_3 = v39;
    v40 = v38 + 0x1000000;
    v41 = v39 + 0x2000000;
    v42 = v10 * v16 + v28 * v21 + v2 * (int64_t)v2 + v26 * v17 + v19 * v13 + v20 * v15 + (v40 >> 25);
    v43 = v42 + 0x2000000;
    v44 = v10 * v21 + v28 * v17 + v19 * v15 + v4 * v13 + v12 * v1 + (v43 >> 26);
    v45 = v44 + 0x1000000;
    v46 = v22 + ((v45 >> 25) * 19 - ((uint64_t)v24 & 0xfffffffffc000000));
    v47 = v46 + 0x2000000;
    a1->f0x4_32 = (uint32_t)(v47 >> 26) - ((uint32_t)v27 & 0xfe000000) + (uint32_t)v25;
    v48 = *(uint64_u *)shadow_3;
    a1->f0x0_32 = (uint32_t)v46 - ((uint32_t)v47 & 0xfc000000);
    a1->f0x8_32 = (uint32_t)v31 - ((uint32_t)v32 & 0xfc000000);
    v49 = (uint32_t)*(uint64_u *)shadow_1 - ((uint32_t)v37 & 0xfe000000);
    a1->f0x1c_32 = (uint32_t)v38 - ((uint32_t)v40 & 0xfe000000);
    a1->f0xc_32 = v49;
    a1->f0x20_32 = (uint32_t)v42 - ((uint32_t)v43 & 0xfc000000);
    v50 = (uint32_t)*(uint64_u *)shadow_2 - ((uint32_t)v35 & 0xfc000000);
    a1->f0x10_32 = v48 - ((uint32_t)v41 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)v44 - ((uint32_t)v45 & 0xfe000000);
    a1->f0x14_32 = (uint32_t)(v41 >> 26) - ((uint32_t)v30 & 0xfe000000) + (uint32_t)v29;
    a1->f0x18_32 = v50;
    return;
}
