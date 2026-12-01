/* sub_14008ebe0 @ 0x14008ebe0
 * 670 bytes, 38 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008ee80, unwind sub_14008eea0
 * calls:
 *   0x14008ec35 (indirect)
 *   0x14008ec44 sub_1400d75f0
 *   0x14008ec56 (indirect)
 *   0x14008ec64 sub_140092130
 *   0x14008ec7e sub_1400d7b90
 *   0x14008eca6 sub_140092130
 *   0x14008eccd memcpy (import)
 *   0x14008ed54 free (import)
 *   0x14008ed97 (indirect)
 *   0x14008ee11 free (import)
 *   0x14008ee44 sub_1400c63a0
 * structure: 19 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 stored
 * interface:
 *   signature: i64@rax sub_14008ebe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14008ebe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[80];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ebe0_0) == 184, "");

// 0x14008ebe0 sub_14008ebe0 (670 bytes)
// likely: the result (heuristic)
uint64_t sub_14008ebe0(struct s_14008ebe0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v20, v21, v22, v23, v25;
    void *v4, *v12, *v17, *v18, *v19, *v24;
    bool v6;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = 0xfffffffffffffffe;
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        a1->f0x20_64 = 0;
        VCALL(&a1->f0x48_64, 6)((void *)a1 + 72, a2, a3, 0, 1) /* likely */;
        if (a4 == 0) {
            return 0;
        }
        v3 = sub_1400d75f0((void *)a1 + 72);
        v4 = (void *)a1->f0x38_64;
        v5 = VCALL(v4, 2)(v4, v3) /* likely */;
        v6 = v3 == 0;
        if (v6) {
            v7 = 0;
        } else {
            v7 = sub_140092130(v3) /* likely */;
        }
        local_58 = v7;
        local_50 = v3;
        sub_1400d7b90((void *)a1 + 72, v7, v3);
        v8 = a1->f0xa8_64;
        v9 = a1->f0xb0_64;
        if (v8 != v5) {
            if (v5 == 0) {
                v10 = 0;
            } else {
                v10 = sub_140092130(v5) /* likely */;
                v11 = v8 <= v5 ? v8 : v5;
                if (v11 != 0 && v9 != 0 && v10 != 0) {
                    memcpy(v10, v9, v11) /* likely */;
                    if (v8 != 0) goto L_b17;
                    goto L_b24;
                }
            }
            if (v8 != 0) {
            L_b17:
                v12 = (void *)(v9 + v8);
                v13 = v8 & 7;
                if (v13 == 0) {
                    v14 = v8;
                } else {
                    v15 = 0;
                    do {
                        v12 = v12 - 1;
                        *(uint8_t *)v12 = 0;
                        v15 = v15 + 1;
                    } while (v13 != v15);
                    v14 = v8 - v15;
                }
                if (v8 - 1 >= 7) {
                    v16 = 0;
                    do {
                        v17 = v12 + v16;
                        *(uint8_t *)(v17 - 1) = 0;
                        *(uint8_t *)(v17 - 2) = 0;
                        *(uint8_t *)(v17 - 3) = 0;
                        *(uint8_t *)(v17 - 4) = 0;
                        *(uint8_t *)(v17 - 5) = 0;
                        *(uint8_t *)(v17 - 6) = 0;
                        *(uint8_t *)(v17 - 7) = 0;
                        *(uint8_t *)(v17 - 8) = 0;
                        v16 = v16 - 8;
                    } while (-v14 != v16);
                }
            }
        L_b24:
            free(v9) /* likely */;
            v9 = v10;
        }
        a1->f0xb0_64 = v9;
        a1->f0xa8_64 = v5;
        a1->f0xa0_64 = 0xffffffffffffffff;
        v18 = (void *)a1->f0x38_64;
        VCALL(v18, 6)(v18, a1->f0x30_64, v7, v3, v9, a1->f0x40_64) /* likely */;
        if (!v6) {
            v19 = (void *)(v7 + v3);
            v20 = v3 & 7;
            if (v20 == 0) {
                v21 = v3;
            } else {
                v22 = 0;
                do {
                    v19 = v19 - 1;
                    *(uint8_t *)v19 = 0;
                    v22 = v22 + 1;
                } while (v20 != v22);
                v21 = v3 - v22;
            }
            if (v3 - 1 >= 7) {
                v23 = 0;
                do {
                    v24 = v19 + v23;
                    *(uint8_t *)(v24 - 1) = 0;
                    *(uint8_t *)(v24 - 2) = 0;
                    *(uint8_t *)(v24 - 3) = 0;
                    *(uint8_t *)(v24 - 4) = 0;
                    *(uint8_t *)(v24 - 5) = 0;
                    *(uint8_t *)(v24 - 6) = 0;
                    *(uint8_t *)(v24 - 7) = 0;
                    *(uint8_t *)(v24 - 8) = 0;
                    v23 = v23 - 8;
                } while (-v21 != v23);
            }
        }
        free(v7) /* likely */;
    } else if (v2 != 1) {
        return 0;
    }
    if (sub_1400c63a0(a1, 1, a1->f0xb0_64, a1->f0xa8_64, a4, v1, &g_14251bc60) /* likely */ == 0) {
        return 0;
    }
    v25 = a1->f0xa8_64 - a1->f0x20_64;
    return v25 > 1 ? v25 : 1;
}
