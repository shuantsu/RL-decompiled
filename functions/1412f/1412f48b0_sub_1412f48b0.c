/* sub_1412f48b0 @ 0x1412f48b0
 * 582 bytes, 43 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * structure: 28 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f48b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f48b0_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f48b0_0) == 56, "");

// 0x1412f48b0 sub_1412f48b0 (582 bytes)
// likely: that there is no result (heuristic)
void sub_1412f48b0(struct s_1412f48b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34, v36, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50, v52,
        v53, v54, v56;
    uint32_t v3, v7, v11, v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    while (v1 < a3) {
        v4 = v1 + 1;
        v5 = v2 + 8;
        v3 = v3 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v2 & 0x1f));
        if (v5 >= 32) {
            v1 = v4;
            break;
        }
        v1 = v4;
        v2 = v5;
    }
    a1->f0x0_32 = v3;
    v6 = 0;
    v7 = 0;
    while (v1 < a3) {
        v8 = v1 + 1;
        v9 = v6 + 8;
        v7 = v7 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v6 & 0x1f));
        if (v9 >= 32) {
            v1 = v8;
            break;
        }
        v1 = v8;
        v6 = v9;
    }
    a1->f0x4_32 = v7;
    v10 = 0;
    v11 = 0;
    while (v1 < a3) {
        v12 = v1 + 1;
        v13 = v10 + 8;
        v11 = v11 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v10 & 0x1f));
        if (v13 >= 32) {
            v1 = v12;
            break;
        }
        v1 = v12;
        v10 = v13;
    }
    a1->f0x8_32 = v11;
    v14 = 0;
    v15 = 0;
    while (v1 < a3) {
        v16 = v1 + 1;
        v17 = v14 + 8;
        v15 = v15 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v14 & 0x1f));
        if (v17 >= 32) {
            v1 = v16;
            break;
        }
        v1 = v16;
        v14 = v17;
    }
    a1->f0xc_32 = v15;
    v18 = 0;
    v19 = 0;
    while (v1 < a3) {
        v20 = v1 + 1;
        v21 = v18 + 8;
        v19 = v19 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v18 & 0x1f));
        if (v21 >= 32) {
            v1 = v20;
            break;
        }
        v1 = v20;
        v18 = v21;
    }
    a1->f0x10_32 = v19;
    v22 = 0;
    v23 = 0;
    while (v1 < a3) {
        v24 = v1 + 1;
        v25 = v22 + 8;
        v23 = v23 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v22 & 0x1f));
        if (v25 >= 32) {
            v1 = v24;
            break;
        }
        v1 = v24;
        v22 = v25;
    }
    a1->f0x14_32 = v23;
    v26 = 0;
    v27 = 0;
    while (v1 < a3) {
        v28 = v1 + 1;
        v29 = v26 + 8;
        v27 = v27 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v26 & 0x1f));
        if (v29 >= 32) {
            v1 = v28;
            break;
        }
        v1 = v28;
        v26 = v29;
    }
    a1->f0x18_32 = v27;
    v30 = 0;
    v31 = 0;
    while (v1 < a3) {
        v32 = v1 + 1;
        v33 = v30 + 8;
        v31 = v31 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v30 & 0x1f));
        if (v33 >= 32) {
            v1 = v32;
            break;
        }
        v1 = v32;
        v30 = v33;
    }
    a1->f0x1c_32 = v31;
    v34 = 0;
    v35 = 0;
    while (v1 < a3) {
        v36 = v1 + 1;
        v37 = v34 + 8;
        v35 = v35 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v34 & 0x1f));
        if (v37 >= 32) {
            v1 = v36;
            break;
        }
        v1 = v36;
        v34 = v37;
    }
    a1->f0x20_32 = v35;
    v38 = 0;
    v39 = 0;
    while (v1 < a3) {
        v40 = v1 + 1;
        v41 = v38 + 8;
        v39 = v39 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v38 & 0x1f));
        if (v41 >= 32) {
            v1 = v40;
            break;
        }
        v1 = v40;
        v38 = v41;
    }
    a1->f0x24_32 = v39;
    v42 = 0;
    v43 = 0;
    while (v1 < a3) {
        v44 = v1 + 1;
        v45 = v42 + 8;
        v43 = v43 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v42 & 0x1f));
        if (v45 >= 32) {
            v1 = v44;
            break;
        }
        v1 = v44;
        v42 = v45;
    }
    a1->f0x28_32 = v43;
    v46 = 0;
    v47 = 0;
    while (v1 < a3) {
        v48 = v1 + 1;
        v49 = v46 + 8;
        v47 = v47 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v46 & 0x1f));
        if (v49 >= 32) {
            v1 = v48;
            break;
        }
        v1 = v48;
        v46 = v49;
    }
    a1->f0x2c_32 = v47;
    v50 = 0;
    v51 = 0;
    while (v1 < a3) {
        v52 = v1 + 1;
        v53 = v50 + 8;
        v51 = v51 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v50 & 0x1f));
        if (v53 >= 32) {
            v1 = v52;
            break;
        }
        v1 = v52;
        v50 = v53;
    }
    a1->f0x30_32 = v51;
    v54 = 0;
    v55 = 0;
    while (v1 < a3) {
        v56 = v54 + 8;
        v55 = v55 | ((uint32_t)*(uint8_t *)(a2 + v1) << ((uint8_t)v54 & 0x1f));
        if (v56 >= 32) break;
        v1 = v1 + 1;
        v54 = v56;
    }
    a1->f0x34_32 = v55;
    return;
}
