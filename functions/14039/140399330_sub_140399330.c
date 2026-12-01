/* sub_140399330 @ 0x140399330
 * 698 bytes, 41 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039938e wcscmp (import)
 *   0x14039939e wcslen (import)
 *   0x1403993a9 wcslen (import)
 *   0x1403993c0 sub_1403a4e40
 *   0x140399419 memcpy (import)
 *   0x140399490 sub_1403a4e40
 *   0x1403994c3 wcsstr (import)
 *   0x14039950d sub_140324c10
 *   0x14039952d memcpy (import)
 *   0x140399546 sub_1403062b0
 *   0x140399551 sub_1403a4e40
 *   0x14039957c sub_1402d50b0
 *   0x140399587 sub_1402d50b0
 *   0x14039959e sub_1403a4e40
 *   0x1403995b6 sub_1402d50b0
 *   0x1403995c4 sub_140324820
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140399330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140399330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140399330_0) == 12, "");

// 0x140399330 sub_140399330 (698 bytes)
// likely: the result (heuristic)
int32_t sub_140399330(struct s_140399330_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v13, v15, v23;
    bool v2, v8, v19, v24;
    uint64_t v3, v4, v5, v6, v9, v14, v17, v18, v20, v22, v25;
    int32_t v7;
    void *v10, *v11, *v12, *v16, *v21;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if ((int32_t)(v2 ? 0 : v1 - 1) < 1 || a2 == NULL) {
        return 0;
    }
    if (*(uint16_u *)a2 == 0 || a3 == NULL) {
        return 0;
    }
    if ((uint32_t)wcscmp(a2, a3) /* likely */ == 0) {
        return 0;
    }
    v3 = wcslen(a2) /* likely */;
    v4 = wcslen(a3) /* likely */;
    if ((uint32_t)v4 != (uint32_t)v3) {
        if (v2) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a1->f0x0_64;
        }
        v6 = wcsstr(v5, a2) /* likely */;
        if (v6 == 0) {
            return 0;
        }
        v7 = a1->f0x8_32;
        v8 = v7 == 0;
        if (v8) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a1->f0x0_64;
        }
        if ((uint32_t)((v6 - v9) >> 1) == -1) {
            return 0;
        }
        local_38 = 0;
        local_30 = v7;
        local_2c = v7;
        if (v7 < 1) {
            v10 = NULL;
            v11 = NULL;
            v12 = NULL;
        } else {
            v10 = (void *)sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_38 = (uint64_t)v10;
            v11 = v10;
            v12 = v10;
        }
        if (!v8) {
            memcpy(v10, a1->f0x0_64, (int64_t)v7 << 1) /* likely */;
        }
        v13 = a1->f0x8_32;
        sub_1403062b0(a1, v13 == 0 ? 0 : v13 - 1);
        v14 = sub_1403a4e40(v10, a2);
        if (v14 == 0) {
            v15 = 0;
        } else {
            v15 = 0;
            do {
                v15 = v15 + 1;
                *(uint16_u *)v14 = 0;
                sub_1402d50b0(a1, v10);
                sub_1402d50b0(a1, a3);
                *(uint16_u *)v14 = *(uint16_u *)a2;
                v10 = (void *)(((int64_t)(int32_t)v3 << 1) + v14);
                v14 = sub_1403a4e40(v10, a2);
            } while (v14 != 0);
            v11 = v12;
        }
        sub_1402d50b0(a1, v10);
        if (v11 != NULL) {
            sub_140324820(v11) /* likely */;
        }
    } else {
        v16 = (void *)sub_1403a4e40(a1->f0x0_64, a2);
        v17 = (int32_t)v4;
        if (v16 == NULL) {
            return 0;
        }
        v18 = (int64_t)(int32_t)v3 << 1;
        v15 = 0;
        do {
            v15 = v15 + 1;
            v19 = (int32_t)v4 < 1;
            if (!v19 && (uint32_t)v4 >= 8) {
                v20 = (int64_t)(int32_t)(v4 - 1) << 1;
                if ((uint64_t)v16 > (uint64_t)a3 + v20 || (uint64_t)v16 + v20 < (uint64_t)a3) {
                    memcpy(v16, a3, v17 << 1, 0) /* likely */;
                    goto L_b16;
                }
            }
            if (!v19) {
                v21 = v16;
                v22 = v17;
                do {
                    *(uint16_u *)v21 = *(uint16_u *)(v21 + ((uint64_t)a3 - (uint64_t)v16));
                    v21 = v21 + 2;
                    v22 = v22 - 1;
                } while (v22 != 0);
            L_b16:;
            }
            v23 = a1->f0x8_32;
            v24 = v23 == 0;
            if (v24) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = a1->f0x0_64;
            }
            if ((int64_t)(v18 - v25 + (uint64_t)v16) >> 1 >= (int32_t)(v24 ? 0 : v23 - 1)) {
                return v15;
            }
            v16 = (void *)sub_1403a4e40(v16 + v18, a2);
        } while (v16 != NULL);
    }
    return v15;
}
