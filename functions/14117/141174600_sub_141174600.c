/* sub_141174600 @ 0x141174600
 * 964 bytes, 27 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141174998 memmove (import)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a4fc g_141f4a4fc addr
 * interface:
 *   signature: i64@rax sub_141174600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411302e0_3 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141174600 sub_141174600 (964 bytes)
// likely: the result (heuristic)
uint64_t sub_141174600(void *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v4, v5, v8, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v31, v33, v37, v39, v41, v44, v47, v49, v50;
    void *v3, *v6, *v18, *v26, *v32, *v38, *v40, *v46, *v51;
    int32_t v7, v30;
    uint32_t v9, v10, v11, v12, v13, v34, v42;
    bool v35, v43;
    int64_t v36, v45, v48;
    uint32_t local_48;
    uint64_t local_40;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 16) {
        return 0xffffffffffffffff;
    }
    if (a4 == 0) {
        return 0;
    }
    local_40 = 63;
    if (a4 < 1) {
        v1 = 63;
        v2 = 0;
        v3 = a1;
        v4 = 63;
        v5 = 0;
        v6 = a2;
    } else {
        v7 = 0;
        v1 = 63;
        v2 = 0;
        v3 = a1;
        v4 = 63;
        v5 = 0;
        v6 = a2;
        v8 = 63;
        do {
            v9 = *(uint32_u *)a3;
            v10 = (v9 >> 6) + 1;
            v11 = clz32(v10);
            v12 = 31 - v11;
            local_48 = v12;
            v13 = 32 - v11;
            if (((uint8_t)v7 & 1) != 0) {
                v14 = v4 - v13;
                v15 = (v5 << ((uint8_t)v13 & 0x3f)) | 1;
                v16 = (int64_t)(63 - v14) >> 3;
                *(uint64_u *)(v6 - 8) = v15 << ((uint8_t)(v14 + 1) & 0x3f);
                v17 = (v16 << 3) + v14;
                v18 = v6 - v16;
                if (v11 != 31) {
                    v19 = v17 - v12;
                    v15 = (v10 - ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) | (v15 << ((uint8_t)v12 & 0x3f));
                    v20 = (int64_t)(63 - v19) >> 3;
                    *(uint64_u *)(v18 - 8) = v15 << ((uint8_t)(v19 + 1) & 0x3f);
                    v17 = v19 + (v20 << 3);
                    v18 = v18 - v20;
                }
                v5 = (v9 & 0x3f) | (v15 << 6);
                v21 = (int64_t)(69 - v17) >> 3;
                *(uint64_u *)(v18 - 8) = v5 << ((uint8_t)(v17 - 5) & 0x3f);
                v6 = v18 - v21;
                v1 = v8;
                v4 = v17 - 6 + (v21 << 3);
            } else {
                v22 = v1 - v13;
                v23 = (v2 << ((uint8_t)v13 & 0x3f)) | 1;
                v24 = (int64_t)(63 - v22) >> 3;
                *(uint64_u *)v3 = bswap64(v23 << ((uint8_t)(v22 + 1) & 0x3f));
                v25 = v22 + (v24 << 3);
                v26 = v3 + v24;
                if (v11 != 31) {
                    v27 = v25 - v12;
                    v23 = (v10 - ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) | (v23 << ((uint8_t)v12 & 0x3f));
                    v28 = (int64_t)(63 - v27) >> 3;
                    *(uint64_u *)v26 = bswap64(v23 << ((uint8_t)(v27 + 1) & 0x3f));
                    v25 = v27 + (v28 << 3);
                    v26 = v26 + v28;
                }
                v29 = (int64_t)(69 - v25) >> 3;
                v2 = (v9 & 0x3f) | (v23 << 6);
                *(uint64_u *)v26 = bswap64(v2 << ((uint8_t)(v25 - 5) & 0x3f));
                v1 = v25 + (v29 << 3) - 6;
                local_40 = v1;
                v3 = v26 + v29;
                v8 = v1;
            }
            if ((int64_t)((uint64_t)v6 - (uint64_t)v3) < 9) {
                return 0xffffffffffffffff;
            }
            v30 = v7 + 1;
            a3 = a3 + 4;
            v7 = v30;
        } while (v7 < a4);
    }
    v31 = (int64_t)(63 - v1) >> 3;
    *(uint64_u *)v3 = bswap64(v2 << ((uint8_t)(v1 + 1) & 0x3f));
    v32 = v3 + v31;
    v33 = v1 + (v31 << 3);
    if ((int64_t)(63 - v33) >= 1) {
        v34 = (uint32_t)(v33 + 1) & 7;
        v35 = v34 == 0;
        v33 = v35 ? v33 : v33 - v34;
        v36 = 63 - v33;
        if (v36 >= 8) {
            v37 = v35 ? v2 : shl64(v2, (uint8_t)v34);
            v38 = (void *)&g_141f4a4fc - (v33 << 2);
            do {
                v36 = v36 - 8;
                v38 = v38 - 32;
                *(uint8_t *)v32 = v37 >> ((uint8_t)v36 & 0x3f);
                v33 = v33 + 8;
                v32 = v32 + 1;
                v37 = v37 & *(uint32_u *)v38;
            } while (v36 > 7);
        }
    }
    v39 = (int64_t)(63 - v4) >> 3;
    *(uint64_u *)(v6 - 8) = v5 << ((uint8_t)(v4 + 1) & 0x3f);
    v40 = v6 - v39;
    v41 = (v39 << 3) + v4;
    if ((int64_t)(63 - v41) >= 1) {
        v42 = (uint32_t)(v41 + 1) & 7;
        v43 = v42 == 0;
        v44 = v43 ? v41 : v41 - v42;
        v45 = 63 - v44;
        if (v45 >= 8) {
            v46 = (void *)&g_141f4a4fc - (v44 << 2);
            v47 = v43 ? v5 : shl64(v5, (uint8_t)v42);
            do {
                v45 = v45 - 8;
                v46 = v46 - 32;
                v40 = v40 - 1;
                *(uint8_t *)v40 = v47 >> ((uint8_t)v45 & 0x3f);
                v47 = v47 & *(uint32_u *)v46;
            } while (v45 > 7);
        }
    }
    v48 = 70 - v33;
    v49 = ((int64_t)(((uint32_t)(v48 >> 63) & 7) + (uint64_t)v48) >> 3) + (uint64_t)v32;
    if ((int64_t)((uint64_t)v40 - v49) >= 9) {
        v50 = v49 - (uint64_t)a1;
        v51 = v40 - v50;
        memmove(v51, a1, v50, v32) /* likely */;
        return (uint64_t)a2 - (uint64_t)v51;
    }
    return 0xffffffffffffffff;
}
