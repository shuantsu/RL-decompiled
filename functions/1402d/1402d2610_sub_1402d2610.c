/* sub_1402d2610 @ 0x1402d2610
 * 665 bytes, 12 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d262b strlen (import)
 *   0x1402d2641 sub_1402cf9e0
 *   0x1402d265e memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d2610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d2610_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2610_0) == 20, "");

// 0x1402d2610 sub_1402d2610 (665 bytes)
// likely: the result (heuristic)
struct s_1402d2610_0 *sub_1402d2610(struct s_1402d2610_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v41;
    uint8_t v3, v37;
    int8_t v5;
    uint32_t v7, v11, v14, v17, v20, v23, v26, v29, v32, v35;
    int32_t v8, v10, v13, v16, v19, v22, v25, v28, v31, v34, v38, v39, v40, v42;

    v1 = strlen(a2) /* likely */;
    a1->f0x0_32 = 1;
    v2 = sub_1402cf9e0(1, v1);
    a1->f0x4_32 = v1;
    if ((int32_t)v2 >= 1) {
        memset(a3, 0, (uint64_t)((int64_t)(int32_t)v2 + 7) >> 3, v1) /* likely */;
    }
    a1->f0x10_32 = 0;
    v3 = *(uint8_t *)a2;
    if (v3 == 0) {
        a1->f0x8_64 = (uint64_t)a3;
        return a1;
    }
    v4 = 0;
    v5 = v3;
    v6 = 0;
    do {
        v7 = (uint32_t)v5 + ((uint64_t)((uint32_t)(v4 * 5) - 24) << 1);
        if ((uint32_t)v6 != 2) {
            v4 = v7;
            v6 = (uint32_t)v6 + 1;
        } else {
            v8 = a1->f0x10_32;
            v9 = ((int64_t)v8 >> 3) + (uint64_t)a3;
            *(uint8_t *)v9 = *(uint8_t *)v9 | shl8((uint8_t)(v7 >> 9) & 1, (uint8_t)(7 - ((uint32_t)v8 & 7)));
            v10 = a1->f0x10_32;
            v11 = v10 + 1;
            a1->f0x10_32 = v11;
            v12 = (((int64_t)v10 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v12 = *(uint8_t *)v12 | shl8((uint8_t)(v7 >> 8) & 1, (uint8_t)(7 - (v11 & 7)));
            v13 = a1->f0x10_32;
            v14 = v13 + 1;
            a1->f0x10_32 = v14;
            v15 = (((int64_t)v13 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v15 = *(uint8_t *)v15 | shl8((uint8_t)(v7 >> 7) & 1, (uint8_t)(7 - (v14 & 7)));
            v16 = a1->f0x10_32;
            v17 = v16 + 1;
            a1->f0x10_32 = v17;
            v18 = (((int64_t)v16 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v18 = *(uint8_t *)v18 | shl8((uint8_t)(v7 >> 6) & 1, (uint8_t)(7 - (v17 & 7)));
            v19 = a1->f0x10_32;
            v20 = v19 + 1;
            a1->f0x10_32 = v20;
            v21 = (((int64_t)v19 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v21 = *(uint8_t *)v21 | shl8((uint8_t)(v7 >> 5) & 1, (uint8_t)(7 - (v20 & 7)));
            v22 = a1->f0x10_32;
            v23 = v22 + 1;
            a1->f0x10_32 = v23;
            v24 = (((int64_t)v22 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v24 = *(uint8_t *)v24 | shl8((uint8_t)(v7 >> 4) & 1, (uint8_t)(7 - (v23 & 7)));
            v25 = a1->f0x10_32;
            v26 = v25 + 1;
            a1->f0x10_32 = v26;
            v27 = (((int64_t)v25 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v27 = *(uint8_t *)v27 | shl8((uint8_t)(v7 >> 3) & 1, (uint8_t)(7 - (v26 & 7)));
            v28 = a1->f0x10_32;
            v29 = v28 + 1;
            a1->f0x10_32 = v29;
            v30 = (((int64_t)v28 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v30 = *(uint8_t *)v30 | shl8((uint8_t)(v7 >> 2) & 1, (uint8_t)(7 - (v29 & 7)));
            v31 = a1->f0x10_32;
            v32 = v31 + 1;
            a1->f0x10_32 = v32;
            v33 = (((int64_t)v31 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v33 = *(uint8_t *)v33 | shl8((uint8_t)(v7 >> 1) & 1, (uint8_t)(7 - (v32 & 7)));
            v34 = a1->f0x10_32;
            v35 = v34 + 1;
            a1->f0x10_32 = v35;
            v36 = (((int64_t)v34 + 1) >> 3) + (uint64_t)a3;
            *(uint8_t *)v36 = *(uint8_t *)v36 | shl8((uint8_t)v7 & 1, (uint8_t)(7 - (v35 & 7)));
            a1->f0x10_32 = a1->f0x10_32 + 1;
            v4 = 0;
            v6 = 0;
        }
        a2 = a2 + 1;
        v37 = *(uint8_t *)a2;
        v5 = v37;
    } while (v5 != 0);
    if ((int32_t)v6 >= 1) {
        v38 = v6 * 3;
        if (v38 >= 0) {
            v39 = v38;
            do {
                v40 = a1->f0x10_32;
                v41 = ((int64_t)v40 >> 3) + (uint64_t)a3;
                *(uint8_t *)v41 = *(uint8_t *)v41 | shl8((uint8_t)((uint32_t)v4 >> ((uint8_t)v39 & 0x1f)) & 1, (uint8_t)(7 - ((uint32_t)v40 & 7)));
                a1->f0x10_32 = a1->f0x10_32 + 1;
                v42 = v39 - 1;
                v39 = v42;
            } while (v39 > -1);
        }
    }
    a1->f0x8_64 = (uint64_t)a3;
    return a1;
}
