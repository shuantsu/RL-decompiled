/* sub_140e4bab0 @ 0x140e4bab0
 * 619 bytes, 57 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4bb1d sub_1403963c0
 *   0x140e4bbf6 sub_1402d3060
 *   0x140e4bc76 sub_1402d3060
 *   0x140e4bc8a sub_140346750
 *   0x140e4bca1 sub_140324820
 *   0x140e4bcba sub_140324820
 *   0x140e4bcfa sub_1403e0320
 *   0x140e4bd0c memcpy (import)
 * structure: 27 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7bd40 u"%s received message with invalid headers"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140e4bab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4bab0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bab0_2) == 112, "");

struct s_140e4bab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4bab0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4bab0 sub_140e4bab0 (619 bytes)
// likely: the result (heuristic)
int32_t sub_140e4bab0(uint64_t a1, struct s_140e4bab0_1 *a2, struct s_140e4bab0_2 *a3)
{
    uint64_t v1, v4, v13, v16, v30, v31;
    int32_t v2, v3, v7, v8, v9, v10, v11, v17, v22, v23;
    void *v5, *v6, *v25;
    uint32_t v12, v18, v24;
    int64_t v14, v15, v20, v26, v28;
    uint8_t v19, v21, v27, v29;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = 0;
    for (;;) {
        v2 = v1 + 1;
        v3 = a2->f0x8_32;
        if (v2 >= v3) {
            v4 = (uint32_t)v2;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s received message with invalid headers", a1, v4) /* likely */;
            return 0;
        }
        v5 = (void *)a2->f0x0_64;
        v6 = v5 + v2;
        v4 = (uint32_t)v2;
        for (;;) {
            if (*(uint8_t *)(v6 - 1) != 13) goto continue_140e4bb01;
            if (*(uint8_t *)v6 == 10) break;
        continue_140e4bb01:
            v7 = (uint32_t)v4 + 1;
            if (v7 >= v3) {
                v4 = (uint32_t)v7;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s received message with invalid headers", a1, v4) /* likely */;
                return 0;
            }
            v6 = v6 + 1;
            v4 = (uint32_t)v7;
        }
        v8 = v4 - 1;
        if (v8 == -1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s received message with invalid headers", a1, v4) /* likely */;
            return 0;
        }
        if ((uint32_t)v8 == (uint32_t)v1) {
            v9 = v1 + 2;
            v10 = a2->f0x8_32;
            v11 = v10 - v9;
            if (v11 < 2) {
                v12 = v11;
            } else {
                v13 = v10 + a2->f0x0_64;
                if (*(uint8_t *)(v13 - 2) != 13 || *(uint8_t *)(v13 - 1) != 10) {
                    v12 = v11;
                } else {
                    v12 = v11 - 2;
                }
            }
            if ((int32_t)v12 >= 1) {
                sub_1403e0320((void *)a3 + 104, v12);
                memcpy(a3->f0x68_64, v9 + a2->f0x0_64, (int64_t)(int32_t)v12) /* likely */;
            }
            return 1;
        }
        if ((int32_t)v1 >= v3) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s received message with invalid headers", a1, v4) /* likely */;
            return 0;
        }
        v14 = (int32_t)v1;
        v15 = v14;
        v16 = (uint32_t)v1;
        while (*(uint8_t *)(v5 + v15) != 58) {
            v15 = v15 + 1;
            if (v15 >= v3) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s received message with invalid headers", a1, v4) /* likely */;
                return 0;
            }
            v16 = (uint32_t)v16 + 1;
        }
        if ((uint32_t)v16 == -1 || (int32_t)v16 >= v8) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s received message with invalid headers", a1, v4) /* likely */;
            return 0;
        }
        v17 = v16 - 1;
        if ((int32_t)v1 >= v17) {
            v18 = v17;
        } else {
            do {
                v19 = *(uint8_t *)(v5 + v14);
                if (v19 != 9 && v19 != 10 && v19 != 13 && v19 != 32) break;
                v1 = (uint32_t)v1 + 1;
                v14 = v14 + 1;
            } while (v14 < v17);
            if (v17 <= (int32_t)v1) {
                v18 = v17;
            } else {
                v20 = v17;
                v18 = v17;
                do {
                    v21 = *(uint8_t *)(v5 + v20);
                    if (v21 != 9 && v21 != 10 && v21 != 13 && v21 != 32) break;
                    v18 = v18 - 1;
                    v20 = v20 - 1;
                } while (v20 > (int32_t)v1);
            }
        }
        sub_1402d3060(&local_38, v18 - (uint32_t)v1 + 1, (int32_t)v1 + a2->f0x0_64);
        v22 = (uint32_t)v16 + 1;
        if (v22 >= v8) {
            v23 = v22;
            v24 = v8;
        } else {
            v25 = (void *)a2->f0x0_64;
            v26 = v22;
            v23 = v22;
            do {
                v27 = *(uint8_t *)(v25 + v26);
                if (v27 != 9 && v27 != 10 && v27 != 13 && v27 != 32) break;
                v23 = v23 + 1;
                v26 = v26 + 1;
            } while (v26 < v8);
            if (v8 <= v23) {
                v24 = v8;
            } else {
                v28 = v8;
                v24 = v8;
                do {
                    v29 = *(uint8_t *)(v25 + v28);
                    if (v29 != 9 && v29 != 10 && v29 != 13 && v29 != 32) break;
                    v24 = v24 - 1;
                    v28 = v28 - 1;
                } while (v28 > v23);
            }
        }
        sub_1402d3060(&local_48, v24 - v23 + 1, v23 + a2->f0x0_64);
        sub_140346750(a3->f0x60_64, &local_38, &local_48);
        local_40 = 0;
        v30 = local_48;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v31 = local_38;
        if (v31 == 0) goto continue_b49;
        sub_140324820(v31) /* likely */;
        local_38 = 0;
    continue_b49:
        v1 = (uint32_t)(v8 + 2);
    }
}
