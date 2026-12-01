/* sub_1402d2290 @ 0x1402d2290
 * 884 bytes, 13 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d22ae strlen (import)
 *   0x1402d22c4 sub_1402cf9e0
 *   0x1402d22e1 memset (import)
 *   0x1402d2316 strchr (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b0d58 g_1422b0d58 read 8
 * interface:
 *   signature: i64@rax sub_1402d2290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d2290_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2290_0) == 20, "");

// 0x1402d2290 sub_1402d2290 (884 bytes)
// likely: the result (heuristic)
struct s_1402d2290_0 *sub_1402d2290(struct s_1402d2290_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53,
        v56, v59;
    uint8_t v3, v42;
    int8_t v4;
    int32_t v6, v10, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v43, v45, v48, v51, v54, v57;
    uint32_t v7, v9, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v46, v49, v52, v55, v58;

    v1 = strlen(a2) /* likely */;
    a1->f0x0_32 = 2;
    v2 = sub_1402cf9e0(2, v1);
    a1->f0x4_32 = v1;
    if ((int32_t)v2 >= 1) {
        memset(a3, 0, (uint64_t)((int64_t)(int32_t)v2 + 7) >> 3, v1) /* likely */;
    }
    a1->f0x10_32 = 0;
    v3 = *(uint8_t *)a2;
    if (v3 == 0) {
        a1->f0x8_64 = (uint64_t)a3;
    } else {
        v4 = v3;
        v5 = *(uint64_u *)&g_1422b0d58;
        v6 = 0;
        v7 = 0;
        do {
            v8 = strchr(v5, (uint32_t)v4) /* likely */;
            v5 = *(uint64_u *)&g_1422b0d58;
            v9 = v7 * 45 - (uint32_t)v5 + (uint32_t)v8;
            if (v6 != 1) {
                v6 = v6 + 1;
                v7 = v9;
            } else {
                v10 = a1->f0x10_32;
                v11 = ((int64_t)v10 >> 3) + (uint64_t)a3;
                *(uint8_t *)v11 = *(uint8_t *)v11 | shl8((uint8_t)(v9 >> 10) & 1, (uint8_t)(7 - ((uint32_t)v10 & 7)));
                v12 = a1->f0x10_32;
                v13 = v12 + 1;
                a1->f0x10_32 = v13;
                v14 = (((int64_t)v12 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v14 = *(uint8_t *)v14 | shl8((uint8_t)(v9 >> 9) & 1, (uint8_t)(7 - (v13 & 7)));
                v15 = a1->f0x10_32;
                v16 = v15 + 1;
                a1->f0x10_32 = v16;
                v17 = (((int64_t)v15 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v17 = *(uint8_t *)v17 | shl8((uint8_t)(v9 >> 8) & 1, (uint8_t)(7 - (v16 & 7)));
                v18 = a1->f0x10_32;
                v19 = v18 + 1;
                a1->f0x10_32 = v19;
                v20 = (((int64_t)v18 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v20 = *(uint8_t *)v20 | shl8((uint8_t)(v9 >> 7) & 1, (uint8_t)(7 - (v19 & 7)));
                v21 = a1->f0x10_32;
                v22 = v21 + 1;
                a1->f0x10_32 = v22;
                v23 = (((int64_t)v21 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v23 = *(uint8_t *)v23 | shl8((uint8_t)(v9 >> 6) & 1, (uint8_t)(7 - (v22 & 7)));
                v24 = a1->f0x10_32;
                v25 = v24 + 1;
                a1->f0x10_32 = v25;
                v26 = (((int64_t)v24 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v26 = *(uint8_t *)v26 | shl8((uint8_t)(v9 >> 5) & 1, (uint8_t)(7 - (v25 & 7)));
                v27 = a1->f0x10_32;
                v28 = v27 + 1;
                a1->f0x10_32 = v28;
                v29 = (((int64_t)v27 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v29 = *(uint8_t *)v29 | shl8((uint8_t)(v9 >> 4) & 1, (uint8_t)(7 - (v28 & 7)));
                v30 = a1->f0x10_32;
                v31 = v30 + 1;
                a1->f0x10_32 = v31;
                v32 = (((int64_t)v30 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v32 = *(uint8_t *)v32 | shl8((uint8_t)(v9 >> 3) & 1, (uint8_t)(7 - (v31 & 7)));
                v33 = a1->f0x10_32;
                v34 = v33 + 1;
                a1->f0x10_32 = v34;
                v35 = (((int64_t)v33 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v35 = *(uint8_t *)v35 | shl8((uint8_t)(v9 >> 2) & 1, (uint8_t)(7 - (v34 & 7)));
                v36 = a1->f0x10_32;
                v37 = v36 + 1;
                a1->f0x10_32 = v37;
                v38 = (((int64_t)v36 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v38 = *(uint8_t *)v38 | shl8((uint8_t)(v9 >> 1) & 1, (uint8_t)(7 - (v37 & 7)));
                v39 = a1->f0x10_32;
                v40 = v39 + 1;
                a1->f0x10_32 = v40;
                v41 = (((int64_t)v39 + 1) >> 3) + (uint64_t)a3;
                *(uint8_t *)v41 = *(uint8_t *)v41 | shl8((uint8_t)v9 & 1, (uint8_t)(7 - (v40 & 7)));
                a1->f0x10_32 = a1->f0x10_32 + 1;
                v6 = 0;
                v7 = 0;
            }
            a2 = a2 + 1;
            v42 = *(uint8_t *)a2;
            v4 = v42;
        } while (v4 != 0);
        if (v6 >= 1) {
            v43 = a1->f0x10_32;
            v44 = ((int64_t)v43 >> 3) + (uint64_t)a3;
            *(uint8_t *)v44 = *(uint8_t *)v44 | shl8((uint8_t)(v7 >> 5) & 1, (uint8_t)(7 - ((uint32_t)v43 & 7)));
            v45 = a1->f0x10_32;
            v46 = v45 + 1;
            a1->f0x10_32 = v46;
            v47 = (((int64_t)v45 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v47 = *(uint8_t *)v47 | shl8((uint8_t)(v7 >> 4) & 1, (uint8_t)(7 - (v46 & 7)));
            v48 = a1->f0x10_32;
            v49 = v48 + 1;
            a1->f0x10_32 = v49;
            v50 = (((int64_t)v48 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v50 = *(uint8_t *)v50 | shl8((uint8_t)(v7 >> 3) & 1, (uint8_t)(7 - (v49 & 7)));
            v51 = a1->f0x10_32;
            v52 = v51 + 1;
            a1->f0x10_32 = v52;
            v53 = (((int64_t)v51 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v53 = *(uint8_t *)v53 | shl8((uint8_t)(v7 >> 2) & 1, (uint8_t)(7 - (v52 & 7)));
            v54 = a1->f0x10_32;
            v55 = v54 + 1;
            a1->f0x10_32 = v55;
            v56 = (((int64_t)v54 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v56 = *(uint8_t *)v56 | shl8((uint8_t)(v7 >> 1) & 1, (uint8_t)(7 - (v55 & 7)));
            v57 = a1->f0x10_32;
            v58 = v57 + 1;
            a1->f0x10_32 = v58;
            v59 = (((int64_t)v57 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v59 = *(uint8_t *)v59 | shl8((uint8_t)v7 & 1, (uint8_t)(7 - (v58 & 7)));
            a1->f0x10_32 = a1->f0x10_32 + 1;
        }
        a1->f0x8_64 = (uint64_t)a3;
    }
    return a1;
}
