/* sub_1402cf3c0 @ 0x1402cf3c0
 * 988 bytes, 36 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402cf517 memset (import)
 *   0x1402cf618 memset (import)
 *   0x1402cf651 memmove (import)
 *   0x1402cf783 __security_check_cookie
 * structure: 20 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a62b10 g_141a62b10 read|addr|indexed 1
 *   0x141a62bc0 g_141a62bc0 read|addr|indexed 1
 * interface:
 *   signature: void sub_1402cf3c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402cf3c0 sub_1402cf3c0 (988 bytes)
// likely: that there is no result (heuristic)
void sub_1402cf3c0(void *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v6, v9, v18, v21, v22, v30, v32, v47, v48;
    int8_t v2, v3;
    uint32_t v4, v7, v8, v11, v13, v14, v57;
    bool v5, v15;
    int32_t v10, v12, v16, v20, v24, v27, v34, v37, v44, v46;
    uint8_t v17, v23, v25, v26, v28, v29, v39, v42, v43, v45;
    int64_t v19, v35, v36, v38, v41, v50, v51, v52, v53, v54, v56;
    void *v31, *v33, *v40, *v49, *v55;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[32];

    local_a8 = (uint64_t)a1;
    local_a0 = (uint64_t)a4;
    v1 = (int64_t)a3 * 41 + (int32_t)a2;
    v2 = *(uint8_t *)(g_141a62bc0 + v1);
    v3 = *(uint8_t *)(g_141a62b10 + v1);
    v4 = ((a2 + 8) * a2 + 4) << 4;
    v5 = (int32_t)a2 < 2;
    if (v5) {
        v6 = v4;
    } else {
        v7 = a2 / 7 + 2;
        v8 = v4 - (v7 * 25 - 10) * v7;
        v6 = v8 + 55;
        if ((int32_t)a2 >= 7) {
            v9 = (uint32_t)((int32_t)(v8 + 19) / 8);
            v10 = (uint32_t)v6 - 36;
            goto L_b6;
        }
    }
    v9 = (uint32_t)((int32_t)(((uint32_t)((int32_t)v6 >> 31) & 7) + v6) >> 3);
    if (v5) {
        v10 = v4;
    } else {
        v11 = a2 / 7 + 2;
        v10 = v4 - (v11 * 25 - 10) * v11 + 55;
        if ((int32_t)a2 >= 7) {
            v10 = v10 - 36;
        }
    }
L_b6:
    v12 = v10 / 8 - v3 * (int32_t)v2;
    v13 = v2 - (int32_t)v9 % v2;
    v14 = (int32_t)v9 / v2 - v3;
    local_b4 = v13;
    local_b0 = v14;
    memset(local_70, 0, (int64_t)v3, v9) /* likely */;
    *(uint8_t *)(local_d8 + v3 + 103) = 1;
    v15 = v3 < 1;
    if (v15) {
        v16 = v13;
    } else {
        v17 = 1;
        v18 = (uint32_t)v3;
        do {
            if (v15) goto continue_b15;
            v19 = 0;
            v20 = 1;
            do {
                v21 = (uint64_t)local_d8 + v19;
                v22 = v21 + 104;
                v23 = *(uint8_t *)v22;
                v24 = 7;
                v25 = 0;
                do {
                    v26 = ((lshr8(v17, (uint8_t)v24 & 0x1f) & 1) * v23) ^ ((v25 >> 7) * 29) ^ (v25 << 1);
                    v27 = v24 - 1;
                    v24 = v27;
                    v25 = v26;
                } while (v24 > -1);
                *(uint8_t *)v22 = v26;
                if (v20 >= v3) {
                } else {
                    v28 = v26 ^ *(uint8_t *)(v21 + 105);
                    *(uint8_t *)v22 = v28;
                }
                v19 = v19 + 1;
                v20 = v20 + 1;
            } while (v19 < v3);
        continue_b15:
            v29 = v17 >> 7;
            v17 = (v17 << 1) ^ (v29 * 29);
            v18 = v18 - 1;
        } while (v18 != 0);
        v16 = local_b4;
        a4 = (void *)local_a0;
    }
    v30 = (int32_t)local_b0;
    local_b8 = 0;
    local_88 = v30;
    local_90 = v2;
    if (v2 < 1) {
        return;
    }
    v31 = (void *)local_a8;
    local_80 = v16;
    local_98 = 0;
    v32 = v12 + (uint64_t)a4;
    local_78 = v32;
    v33 = v31 + v12;
    v34 = 0;
    v35 = 0;
    v36 = v2;
    do {
        memset(v33, 0, (int64_t)v3) /* likely */;
        v37 = (v34 >= (int32_t)local_b4) + local_b0;
        if (v37 >= 1) {
            v38 = 0;
            do {
                v39 = *(uint8_t *)(v31 + v38) ^ *(uint8_t *)v33;
                memmove(v33, v33 + 1, (int64_t)v3 - 1) /* likely */;
                *(uint8_t *)(v33 + v3 - 1) = 0;
                if (v15) goto continue_b27;
                v40 = v33;
                v41 = v3;
                do {
                    v42 = *(uint8_t *)(local_70 - (uint64_t)v33 + (uint64_t)v40);
                    v43 = 0;
                    v44 = 7;
                    do {
                        v45 = ((lshr8(v39, (uint8_t)v44 & 0x1f) & 1) * v42) ^ ((v43 >> 7) * 29) ^ (v43 << 1);
                        v46 = v44 - 1;
                        v43 = v45;
                        v44 = v46;
                    } while (v44 > -1);
                    *(uint8_t *)v40 = *(uint8_t *)v40 ^ v45;
                    v40 = v40 + 1;
                    v41 = v41 - 1;
                } while (v41 != 0);
                v31 = (void *)local_a8;
            continue_b27:
                v38 = v38 + 1;
            } while (v38 < v37);
            v35 = local_98;
            v36 = local_90;
            v47 = local_88;
            v48 = local_80;
            v49 = (void *)local_a0;
            v50 = v35;
            v51 = 0;
            do {
                v52 = (uint64_t)v51 != v47 ? (uint64_t)v50 : v50 - v48;
                v53 = v51 + 1;
                *(uint8_t *)(v49 + v52) = *(uint8_t *)(v31 + v51);
                v50 = v36 + v52;
                v51 = v53;
            } while (v51 < v37);
            v32 = local_78;
        }
        if (v15) goto continue_b34;
        v54 = 0;
        v55 = (void *)(v32 + v35);
        do {
            v56 = v54 + 1;
            *(uint8_t *)v55 = *(uint8_t *)(v33 + v54);
            v54 = v56;
            v55 = v55 + v36;
        } while (v54 < v3);
    continue_b34:
        v31 = v31 + v37;
        v35 = v35 + 1;
        v57 = local_b8 + 1;
        local_a8 = (uint64_t)v31;
        local_b8 = v57;
        local_98 = v35;
        v34 = v57;
    } while (v35 < v36);
    return;
}
