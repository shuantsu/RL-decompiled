/* sub_1414133c0 @ 0x1414133c0
 * 1243 bytes, 53 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141413571 sub_1413b50e0
 *   0x141413593 sub_1413b50e0
 *   0x1414135ae sub_1413b50e0
 *   0x1414135c9 sub_1413b50e0
 *   0x1414137a1 sub_1413b50e0
 *   0x1414137c6 sub_1413b50e0
 *   0x141413814 sub_1413b50e0
 *   0x141413831 sub_1413b50e0
 * structure: 17 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414133c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b4020_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1414133c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1414133c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414133c0_0) == 40, "");

struct s_1414133c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414133c0_1) == 17, "");

struct s_1414133c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414133c0_32) == 20, "");

// 0x1414133c0 sub_1414133c0 (1243 bytes)
// likely: the result (heuristic)
int32_t sub_1414133c0(struct s_1414133c0_0 *a1, struct s_1414133c0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v35, v38, v45, v47, v49, v51, v53;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v13, v19, v28, v33, v34, v36, v37, v39, v40, v41, v42, v43,
        v44, v46, v48, v50, v52, v54, v55, v56;

    a1->f0x18_32 = a1->f0x18_32 + 1;
    if (a1->f0x18_32 >= 8) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
        a1->f0x18_32 = 0;
    }
    v1 = a1->f0x18_32;
    v2 = v1 + 1;
    v3 = ((uint32_t)1 << ((uint8_t)(7 - v1) & 0x1f)) & *(uint8_t *)(a1->f0x0_64 + a1->f0x10_64);
    a1->f0x18_32 = v2;
    if (v2 >= 8) {
        a1->f0x18_32 = 0;
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v4 = a1->f0x18_32;
    if (v3 != 0) {
        if (v4 > 7) {
            v5 = 0;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v5 = (uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 4;
                a1->f0x18_32 = 4;
                break;
            case 1:
                v5 = ((uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 3) & 0xf;
                a1->f0x18_32 = 5;
                break;
            case 2:
                v5 = ((uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 2) & 0xf;
                a1->f0x18_32 = 6;
                break;
            case 3:
                v5 = ((uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 1) & 0xf;
                a1->f0x18_32 = 7;
                break;
            case 4:
                v6 = a1->f0x10_64;
                v7 = *(uint8_t *)(v6 + a1->f0x0_64);
                a1->f0x10_64 = v6 + 1;
                a1->f0x18_32 = 0;
                v5 = v7 & 0xf;
                break;
            case 5:
                v8 = a1->f0x10_64;
                v9 = v8 + a1->f0x0_64;
                v5 = (((uint32_t)*(uint8_t *)v9 & 7) << 1) | ((uint32_t)*(uint8_t *)(v9 + 1) >> 7);
                a1->f0x18_32 = 1;
                a1->f0x10_64 = v8 + 1;
                break;
            case 6:
                v10 = a1->f0x10_64;
                v11 = v10 + a1->f0x0_64;
                v5 = (((uint32_t)*(uint8_t *)v11 & 3) << 2) | ((uint32_t)*(uint8_t *)(v11 + 1) >> 6);
                a1->f0x18_32 = 2;
                a1->f0x10_64 = v10 + 1;
                break;
            case 7:
                v12 = a1->f0x10_64;
                v13 = v12 + a1->f0x0_64;
                v5 = (((uint32_t)*(uint8_t *)v13 & 1) << 3) | ((uint32_t)*(uint8_t *)(v13 + 1) >> 5);
                a1->f0x18_32 = 3;
                a1->f0x10_64 = v12 + 1;
                break;
            default:
                __unreachable();
            }
        }
        v14 = a1->f0x18_32;
        v15 = v5 + 2;
        v16 = v14 + 1;
        v17 = ((uint32_t)1 << ((uint8_t)(7 - v14) & 0x1f)) & *(uint8_t *)(a1->f0x0_64 + a1->f0x10_64);
        a1->f0x18_32 = v16;
        if (v16 >= 8) {
            a1->f0x18_32 = 0;
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        a2->f0x10_8 = 0;
        if (v17 == 0) {
            v18 = a1->f0x18_32;
            v19 = a1->f0x10_64;
            v20 = v18 + 1;
            v21 = ((uint32_t)1 << ((uint8_t)(7 - v18) & 0x1f)) & *(uint8_t *)(v19 + a1->f0x0_64);
            a1->f0x18_32 = v20;
            if (v20 >= 8) {
                a1->f0x18_32 = 0;
                a1->f0x10_64 = v19 + 1;
            }
            if (v21 != 0) {
                v22 = (uint32_t)sub_1413b50e0(a1, v15);
                if ((v22 >> ((uint32_t)(uint8_t)(v15 - 1) & 0x1f)) & 1) {
                    v23 = 0xffffffff;
                    v24 = v22;
                    v25 = 0;
                    v26 = v24 | (v23 << ((uint8_t)v15 & 0x1f));
                } else {
                    v25 = 0;
                    v26 = v22;
                }
            } else {
                v27 = (uint32_t)sub_1413b50e0(a1, v15);
                if ((v27 >> ((uint32_t)(uint8_t)(v15 - 1) & 0x1f)) & 1) {
                    v25 = v27 | ((uint32_t)0xffffffff << ((uint8_t)v15 & 0x1f));
                    v26 = 0;
                } else {
                    v25 = v27;
                    v26 = 0;
                }
            }
        } else {
            v28 = sub_1413b50e0(a1, v15);
            v29 = (uint32_t)1 << ((uint8_t)(v15 - 1) & 0x1f);
            if (((uint32_t)v28 & v29) == 0) {
                v25 = v28;
            } else {
                v25 = (uint32_t)v28 | ((uint32_t)0xffffffff << ((uint8_t)v15 & 0x1f));
            }
            v30 = (uint32_t)sub_1413b50e0(a1, v15);
            if ((v29 & v30) == 0) {
                v26 = v30;
            } else {
                v31 = 0xffffffff;
                v32 = v30;
                v26 = v32 | (v31 << ((uint8_t)v15 & 0x1f));
            }
        }
        a2->f0x8_32 = *(uint32_u *)(a1->f0x20_64 + 12) + v25;
        a2->f0xc_32 = *(uint32_u *)(a1->f0x20_64 + 16) + v26;
        v33 = a1->f0x20_64 + 12;
        *(uint32_u *)v33 = *(uint32_u *)v33 + v25;
        v34 = a1->f0x20_64 + 16;
        *(uint32_u *)v34 = *(uint32_u *)v34 + v26;
        v35 = 1;
    } else {
        if (v4 > 7) {
            v36 = 0;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v36 = (uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 4;
                a1->f0x18_32 = 4;
                break;
            case 1:
                v36 = ((uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 3) & 0xf;
                a1->f0x18_32 = 5;
                break;
            case 2:
                v36 = ((uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 2) & 0xf;
                a1->f0x18_32 = 6;
                break;
            case 3:
                v36 = ((uint32_t)*(uint8_t *)(a1->f0x0_64 + a1->f0x10_64) >> 1) & 0xf;
                a1->f0x18_32 = 7;
                break;
            case 4:
                v37 = a1->f0x10_64;
                v38 = *(uint8_t *)(v37 + a1->f0x0_64);
                a1->f0x10_64 = v37 + 1;
                a1->f0x18_32 = 0;
                v36 = v38 & 0xf;
                break;
            case 5:
                v39 = a1->f0x10_64;
                v40 = v39 + a1->f0x0_64;
                v36 = (((uint32_t)*(uint8_t *)v40 & 7) << 1) | ((uint32_t)*(uint8_t *)(v40 + 1) >> 7);
                a1->f0x18_32 = 1;
                a1->f0x10_64 = v39 + 1;
                break;
            case 6:
                v41 = a1->f0x10_64;
                v42 = v41 + a1->f0x0_64;
                v36 = (((uint32_t)*(uint8_t *)v42 & 3) << 2) | ((uint32_t)*(uint8_t *)(v42 + 1) >> 6);
                a1->f0x18_32 = 2;
                a1->f0x10_64 = v41 + 1;
                break;
            case 7:
                v43 = a1->f0x10_64;
                v44 = v43 + a1->f0x0_64;
                v36 = (((uint32_t)*(uint8_t *)v44 & 1) << 3) | ((uint32_t)*(uint8_t *)(v44 + 1) >> 5);
                a1->f0x18_32 = 3;
                a1->f0x10_64 = v43 + 1;
                break;
            default:
                __unreachable();
            }
        }
        v45 = v36 + 2;
        v46 = sub_1413b50e0(a1, v45);
        v47 = (uint32_t)1 << ((uint8_t)(v45 - 1) & 0x1f);
        if (((uint32_t)v46 & v47) == 0) {
            v48 = (uint32_t)v46;
        } else {
            v48 = (uint32_t)v46 | ((uint32_t)0xffffffff << ((uint8_t)v45 & 0x1f));
        }
        v49 = (uint32_t)sub_1413b50e0(a1, v45);
        if ((v49 & v47) == 0) {
            v50 = v49;
        } else {
            v50 = v49 | ((uint32_t)0xffffffff << ((uint8_t)v45 & 0x1f));
        }
        v51 = (uint32_t)sub_1413b50e0(a1, v45);
        if ((v51 & v47) == 0) {
            v52 = v51;
        } else {
            v52 = v51 | ((uint32_t)0xffffffff << ((uint8_t)v45 & 0x1f));
        }
        v53 = (uint32_t)sub_1413b50e0(a1, v45);
        if ((v53 & v47) == 0) {
            v54 = v53;
        } else {
            v54 = v53 | ((uint32_t)0xffffffff << ((uint8_t)v45 & 0x1f));
        }
        a2->f0x0_32 = *(uint32_u *)(a1->f0x20_64 + 12) + (uint32_t)v48;
        a2->f0x4_32 = *(uint32_u *)(a1->f0x20_64 + 16) + (uint32_t)v50;
        v55 = a1->f0x20_64 + 12;
        *(uint32_u *)v55 = *(uint32_u *)v55 + (uint32_t)(v52 + v48);
        v56 = a1->f0x20_64 + 16;
        *(uint32_u *)v56 = *(uint32_u *)v56 + (uint32_t)(v54 + v50);
        a2->f0x8_32 = *(uint32_u *)(a1->f0x20_64 + 12);
        a2->f0xc_32 = *(uint32_u *)(a1->f0x20_64 + 16);
        a2->f0x10_8 = 1;
        v35 = 2;
    }
    return v35;
}
