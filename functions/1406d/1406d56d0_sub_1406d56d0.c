/* sub_1406d56d0 @ 0x1406d56d0
 * 834 bytes, 57 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d5707 (indirect)
 *   0x1406d573f (indirect)
 *   0x1406d575d (indirect)
 *   0x1406d5791 sub_140324c10
 *   0x1406d57c9 sub_1402d7bd0
 *   0x1406d57ea sub_140324c10
 *   0x1406d581f (indirect)
 *   0x1406d583b (indirect)
 *   0x1406d5860 (indirect)
 *   0x1406d5879 (indirect)
 *   0x1406d589f (indirect)
 *   0x1406d58b8 (indirect)
 *   0x1406d58ef (indirect)
 *   0x1406d590c (indirect)
 *   0x1406d594f (indirect)
 *   0x1406d596b (indirect)
 *   0x1406d5990 (indirect)
 *   0x1406d59a9 (indirect)
 *   0x1406d59cf (indirect)
 *   0x1406d59e8 (indirect)
 * structure: 25 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406d56d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406d56d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d56d0_1) == 16, "");

struct s_1406d56d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d56d0_0) == 84, "");

// 0x1406d56d0 sub_1406d56d0 (834 bytes)
// likely: the result (heuristic)
struct s_1406d56d0_0 *sub_1406d56d0(struct s_1406d56d0_0 *a1, struct s_1406d56d0_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v26, v31,
        v32, v34, v35, v37, v38, v39;
    uint64_t v6, v7, v10, v13, v17, v22, v27, v28, v29, v30, v33, v36;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 12, (int64_t)(int32_t)a2->f0xc_32 * 12) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = a2->f0x0_64 + (int64_t)v5 * 12;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 4, 4) /* likely */;
            } else {
                v10 = v6 + 7;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 8, 4) /* likely */;
            } else {
                v13 = v6 + 11;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            v16 = v5 + 1;
            v5 = v16;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v17 = (uint64_t)&shadow_0[3];
            v18 = 3;
            do {
                VCALL(a1, 1)(a1, v17, 1) /* likely */;
                v19 = v18 - 1;
                v17 = v17 - 1;
                v18 = v19;
            } while (v18 > -1);
        }
        v20 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v20) {
            v21 = v20;
        } else {
            a2->f0xc_32 = v20;
            v22 = a2->f0x0_64;
            if (v22 == 0 && v20 < 1) {
                return a1;
            }
            a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v20 * 12), 8) /* likely */;
            v21 = *(uint32_u *)shadow_0;
        }
        if (v21 < 1) {
            return a1;
        }
        v23 = 0;
        do {
            v24 = a2->f0x8_32;
            v25 = a2->f0xc_32;
            v26 = v24 + 1;
            a2->f0x8_32 = v26;
            if (v26 > v25) {
                v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 12);
                a2->f0xc_32 = v27;
                v28 = a2->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 2, 8) /* likely */;
                }
            }
            v29 = a2->f0x0_64 + (int64_t)v24 * 12;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v29, 4) /* likely */;
            } else {
                v30 = v29 + 3;
                v31 = 3;
                do {
                    VCALL(a1, 1)(a1, v30, 1) /* likely */;
                    v32 = v31 - 1;
                    v30 = v30 - 1;
                    v31 = v32;
                } while (v31 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v29 + 4, 4) /* likely */;
            } else {
                v33 = v29 + 7;
                v34 = 3;
                do {
                    VCALL(a1, 1)(a1, v33, 1) /* likely */;
                    v35 = v34 - 1;
                    v33 = v33 - 1;
                    v34 = v35;
                } while (v34 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v29 + 8, 4) /* likely */;
            } else {
                v36 = v29 + 11;
                v37 = 3;
                do {
                    VCALL(a1, 1)(a1, v36, 1) /* likely */;
                    v38 = v37 - 1;
                    v36 = v36 - 1;
                    v37 = v38;
                } while (v37 > -1);
            }
            v39 = v23 + 1;
            v23 = v39;
        } while (v23 < *(int32_u *)shadow_0);
    }
    return a1;
}
