/* sub_1415c8eb0 @ 0x1415c8eb0
 * 1737 bytes, 5 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c90c7 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1415c8eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c8eb0_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8eb0_0) == 128, "");

struct s_1415c8eb0_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint64_t f0x8_64;
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint64_t f0x40_64; double f0x40_f64; };
    uint64_t f0x48_64;
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint64_t f0x58_64;
    union { uint64_t f0x60_64; double f0x60_f64; };
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8eb0_1) == 128, "");

// 0x1415c8eb0 sub_1415c8eb0 (1737 bytes)
// likely: the result (heuristic)
struct s_1415c8eb0_1 *sub_1415c8eb0(struct s_1415c8eb0_0 *a1, struct s_1415c8eb0_1 *a2)
{
    double v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v77;
    uint64_t v4, v70, v76;
    uint128_t v21, v78, v79;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x60_f64;
    v2 = a1->f0x40_f64;
    v3 = a1->f0x78_f64;
    v4 = a1->f0x0_64;
    local_148 = v4;
    v5 = a1->f0x38_f64;
    v6 = a1->f0x48_f64;
    v7 = a1->f0x68_f64;
    v8 = a1->f0x70_f64;
    v9 = a1->f0x18_f64;
    v10 = v7 * v2 - v1 * v6;
    v11 = a1->f0x50_f64;
    v12 = a1->f0x58_f64;
    shadow_3 = as_u64(v10);
    v13 = v8 * v2 - v1 * v11;
    v14 = v3 * v2 - v1 * v12;
    shadow_2 = as_u64(v13);
    shadow_0 = as_u64(v14);
    v15 = v8 * v6 - v7 * v11;
    v16 = v3 * v6 - v7 * v12;
    v17 = v16 * a1->f0x20_f64;
    v18 = v3 * v11 - a1->f0x70_f64 * v12;
    v19 = v18 * a1->f0x28_f64 - v16 * a1->f0x30_f64 + v15 * v5;
    v20 = v14 * a1->f0x28_f64;
    v21 = (uint128_t)as_u64(v18 * a1->f0x20_f64 - v14 * a1->f0x30_f64 + v13 * v5);
    local_140 = as_u64(v19);
    v22 = v17 - v20 + v10 * v5;
    v23 = v15 * a1->f0x20_f64;
    v24 = v10 * a1->f0x30_f64;
    v25 = v13 * a1->f0x28_f64;
    v26 = as_f64((uint64_t)(v21 ^ 0x8000000000000000));
    v27 = v26 * a1->f0x8_f64;
    local_138 = as_u64(v22);
    v28 = as_f64(as_u64(v23 - v25 + v24) ^ 0x8000000000000000);
    v29 = v27 + v19 * a1->f0x0_f64 + v22 * a1->f0x10_f64 + v28 * v9;
    if (f64_unordered(v29, 0.0) || f64_lessgreater(v29, 0.0)) {
        v30 = as_f64(shadow_0);
        v31 = a1->f0x0_f64;
        v32 = 1.0 / v29;
        v33 = as_f64(shadow_2);
        v34 = (v18 * a1->f0x8_f64 - v16 * a1->f0x10_f64 + v15 * v9) * v32;
        v35 = as_f64(shadow_3);
        v36 = a1->f0x70_f64;
        v37 = (v18 * v31 - v30 * a1->f0x10_f64 + v33 * v9) * v32;
        v38 = a1->f0x20_f64;
        v39 = a1->f0x68_f64 * v38;
        v40 = (v16 * v31 - v30 * a1->f0x8_f64 + v35 * v9) * v32;
        local_130 = as_u64((v15 * v31 - v33 * a1->f0x8_f64 + v35 * a1->f0x10_f64) * v32);
        v41 = a1->f0x60_f64;
        shadow_0 = as_u64(v37);
        v42 = a1->f0x78_f64;
        shadow_3 = as_u64(v40) ^ 0x8000000000000000;
        v43 = a1->f0x28_f64;
        v44 = v39 - v41 * v43;
        v45 = v36 * v38 - v41 * a1->f0x30_f64;
        v46 = v42 * v38 - v41 * v5;
        v47 = v36 * v43 - a1->f0x68_f64 * a1->f0x30_f64;
        v48 = a1->f0x18_f64;
        v49 = v42 * v43 - a1->f0x68_f64 * v5;
        v50 = v42 * a1->f0x30_f64 - a1->f0x70_f64 * v5;
        v51 = v50 * a1->f0x8_f64 - v49 * a1->f0x10_f64 + v47 * v48;
        v52 = a1->f0x40_f64;
        v53 = v50 * as_f64(local_148) - v46 * a1->f0x10_f64 + v45 * v48;
        v54 = a1->f0x20_f64;
        v55 = v47 * a1->f0x0_f64 - v45 * a1->f0x8_f64 + v44 * a1->f0x10_f64;
        v56 = a1->f0x28_f64;
        v57 = v49 * a1->f0x0_f64 - v46 * a1->f0x8_f64 + v44 * v48;
        a2->f0x8_64 = as_u64(v34) ^ 0x8000000000000000;
        v58 = a1->f0x18_f64;
        v59 = v12 * a1->f0x30_f64;
        shadow_2 = as_u64(v53 * v32) ^ 0x8000000000000000;
        v60 = a1->f0x50_f64 * v54;
        v61 = a1->f0x38_f64;
        v62 = a1->f0x48_f64 * v54 - v52 * v56;
        a2->f0x10_f64 = v51 * v32;
        v63 = v12 * v54 - v52 * v61;
        v64 = v60 - v52 * a1->f0x30_f64;
        v65 = a1->f0x50_f64 * v56 - a1->f0x48_f64 * a1->f0x30_f64;
        v66 = v12 * v56 - a1->f0x48_f64 * v61;
        v67 = v59 - a1->f0x50_f64 * v61;
        v68 = v67 * a1->f0x8_f64;
        a2->f0x0_f64 = v32 * as_f64(local_140);
        v69 = v68 - v66 * a1->f0x10_f64 + v65 * v58;
        a2->f0x28_64 = shadow_0;
        v70 = shadow_2;
        a2->f0x20_f64 = v32 * v26;
        a2->f0x18_64 = as_u64(v69 * v32) ^ 0x8000000000000000;
        v71 = a1->f0x0_f64;
        v72 = v63 * a1->f0x10_f64;
        v73 = v63 * a1->f0x8_f64;
        a2->f0x30_64 = v70;
        v74 = v64 * a1->f0x8_f64;
        a2->f0x50_f64 = v57 * v32;
        a2->f0x70_64 = as_u64(v55 * v32) ^ 0x8000000000000000;
        v75 = v32 * as_f64(local_138);
        a2->f0x48_64 = shadow_3;
        v76 = local_130;
        a2->f0x40_f64 = v75;
        v77 = v65 * v71 - v74 + v62 * a1->f0x10_f64;
        a2->f0x68_64 = v76;
        a2->f0x38_f64 = (v67 * v71 - v72 + v64 * v58) * v32;
        a2->f0x60_f64 = v32 * v28;
        a2->f0x78_f64 = v77 * v32;
        a2->f0x58_64 = as_u64((v66 * v71 - v73 + v62 * v58) * v32) ^ 0x8000000000000000;
    } else {
        memset(local_128, 0, 128, v19, v4, v19, v22) /* likely */;
        *(uint64_u *)local_128 = 0x3ff0000000000000;
        *(uint128_u *)a2 = *(uint128_u *)local_128;
        *(uint64_u *)&local_118[8] = as_u64(v9) ^ 0x8000000000000000;
        *(uint128_u *)&a2->f0x10_64 = *(uint128_u *)local_118;
        *(uint64_u *)&local_108[8] = 0x3ff0000000000000;
        *(uint128_u *)&a2->f0x20_64 = *(uint128_u *)local_108;
        v78 = local_e8;
        *(uint64_u *)&local_f8[8] = as_u64(v5) ^ 0x8000000000000000;
        *(uint128_u *)&a2->f0x30_64 = *(uint128_u *)local_f8;
        *(uint128_u *)&a2->f0x40_64 = v78;
        *(uint64_u *)&local_b8[8] = 0x3ff0000000000000;
        v79 = *(uint128_u *)local_b8;
        *(uint128_u *)&a2->f0x50_64 = v_shuffle64x2(0x3ff0000000000000, (uint128_t)as_u64(v12) ^ 0x8000000000000000, 0, 2);
        *(uint128_u *)&a2->f0x60_64 = local_c8;
        *(uint128_u *)&a2->f0x70_64 = v79;
    }
    return a2;
}
