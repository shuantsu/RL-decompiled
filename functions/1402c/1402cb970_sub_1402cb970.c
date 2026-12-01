/* sub_1402cb970 @ 0x1402cb970
 * 587 bytes, 6 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402cb970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402cb970_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb970_2) == 16, "");

struct s_1402cb970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb970_0) == 16, "");

struct s_1402cb970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb970_1) == 16, "");

// 0x1402cb970 sub_1402cb970 (587 bytes)
// likely: the result (heuristic)
void *sub_1402cb970(struct s_1402cb970_0 *a1, struct s_1402cb970_1 *a2, struct s_1402cb970_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52;
    bool v51;
    uint8_t local_58[16];

    v1 = a2->f0x0_64;
    v2 = a1->f0x0_64;
    v3 = (uint32_t)v1;
    v4 = v1 >> 32;
    v5 = (uint32_t)v2;
    v6 = v4 * v5;
    v7 = v2 >> 32;
    v8 = v7 * v3;
    v9 = (uint32_t)v8 + (uint64_t)(uint32_t)v6;
    v10 = v9 << 32;
    v11 = v3 * v5 + v10;
    v12 = (v8 >> 32) + (v7 * v4 + (v9 >> 32)) + (v6 >> 32);
    v13 = a2->f0x8_64;
    v14 = (uint32_t)v13;
    v15 = v13 >> 32;
    v16 = v5 * v15;
    v17 = v7 * v14;
    v18 = a1->f0x8_64;
    v19 = (uint32_t)v16 + (uint64_t)(uint32_t)v17;
    v20 = (uint32_t)v18;
    v21 = v18 >> 32;
    v22 = v19 << 32;
    v23 = (v17 >> 32) + v7 * v15 + (v16 >> 32) + (v19 >> 32);
    v24 = v3 * v21;
    v25 = v4 * v20;
    v26 = v5 * v14 + v22;
    v27 = (uint32_t)v24 + (uint64_t)(uint32_t)v25;
    v28 = v27 << 32;
    v29 = (v24 >> 32) + v4 * v21 + (v25 >> 32) + (v27 >> 32);
    v30 = v3 * v20 + v28;
    v31 = a1->f0x8_64;
    v32 = (uint32_t)v31;
    v33 = a2->f0x8_64;
    v34 = v31 >> 32;
    v35 = v33 >> 32;
    v36 = (uint32_t)v33;
    v37 = v34 * v36;
    v38 = v35 * v32;
    v39 = (uint32_t)v37 + (uint64_t)(uint32_t)v38;
    v40 = v39 << 32;
    v41 = (v37 >> 32) + v34 * v35 + (v38 >> 32) + (v39 >> 32);
    v42 = v36 * v32 + v40;
    v43 = v42 >= v40 ? v41 : v41 + 1;
    v44 = v30 + v26;
    v45 = (v26 >= v22 ? v23 : v23 + 1) + v42;
    v46 = v45 >= v42 ? v43 : v43 + 1;
    v47 = (v30 >= v28 ? v29 : v29 + 1) + v45;
    v48 = v47 >= v45 ? v46 : v46 + 1;
    *(uint64_u *)&local_58[8] = v48;
    v49 = v47 + (v44 < v26);
    v50 = v48 + 1;
    v51 = v49 >= v47;
    if (!v51) {
        *(uint64_u *)&local_58[8] = v50;
    }
    *(uint64_u *)local_58 = v49;
    v52 = (v11 >= v10 ? v12 : v12 + 1) + v44;
    if (v52 < v44) {
        *(uint64_u *)local_58 = v49 + 1;
        if (v49 == -1) {
            *(uint64_u *)&local_58[8] = (v51 ? v48 : v50) + 1;
        }
    }
    a3->f0x0_64 = v11;
    a3->f0x8_64 = v52;
    *(uint128_u *)a4 = *(uint128_u *)local_58;
    return a4;
}
