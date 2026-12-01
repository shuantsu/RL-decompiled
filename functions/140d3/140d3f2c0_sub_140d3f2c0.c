/* sub_140d3f2c0 @ 0x140d3f2c0
 * 633 bytes, 52 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3f32c sub_1402d4070
 *   0x140d3f3f4 sub_1402d4070
 *   0x140d3f4a2 memmove (import)
 *   0x140d3f4e7 sub_140324820
 * structure: 24 ifs, 0 switches, 3 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140d3f2c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404f6e00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d3f2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f2c0_1) == 66, "");

struct s_140d3f2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d3f2c0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f2c0_0) == 12, "");

struct s_140d3f2c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f2c0_32) == 66, "");

// 0x140d3f2c0 sub_140d3f2c0 (633 bytes)
// likely: the result (heuristic)
int32_t sub_140d3f2c0(struct s_140d3f2c0_0 *a1, struct s_140d3f2c0_1 *a2)
{
    int32_t v1, v7, v10, v12, v20;
    struct s_140d3f2c0_32 *v2;
    uint8_t v3, v16;
    uint64_t v4, v5, v14, v15, v17, v18, v22, v23, v24, v26, v27;
    uint32_t v6, v9, v11, v19, v28;
    int64_t v8, v13, v21;
    void *v25;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_140d3f2c0_32 *)a1->f0x0_64;
        v3 = v2->f0x40_8;
        if (v3 == a2->f0x40_8 && v2->f0x41_8 == a2->f0x41_8) {
            if (v3 == 2 || v3 == 3) {
                if (v2->f0x0_64 == 0 || a2->f0x0_64 == 0) {
                    v4 = v2->f0x8_64;
                    if (v4 != 0) {
                        v5 = a2->f0x8_64;
                        if (v5 != 0) {
                            if (v4 != v5 || v2->f0x10_64 != a2->f0x10_64) goto L_140d3f37a;
                            v6 = 1;
                            goto L_b17;
                        }
                    }
                }
            } else if (v3 == 11) {
                v6 = (uint32_t)sub_1402d4070((void *)v2 + 48, (void *)a2 + 48);
                goto L_b17;
            }
            v6 = v2->f0x0_64 == a2->f0x0_64;
            goto L_b17;
        }
    L_140d3f37a:
        v6 = 0;
    L_b17:
        v7 = 0;
        v8 = 0;
        v9 = v6 == 0;
        v10 = 0;
        v11 = 0;
        do {
            local_48 = v8;
            v12 = v7 + 1;
            v13 = v8 + 1;
            v14 = v13 * 72;
            while (v13 < v1) {
                v15 = a1->f0x0_64 + v14;
                v16 = *(uint8_t *)(v15 + 64);
                if (v16 == a2->f0x40_8 && *(uint8_t *)(v15 + 65) == a2->f0x41_8) {
                    if (v16 == 2 || v16 == 3) {
                        if (*(uint64_u *)v15 == 0 || a2->f0x0_64 == 0) {
                            v17 = *(uint64_u *)(v15 + 8);
                            if (v17 != 0) {
                                v18 = a2->f0x8_64;
                                if (v18 != 0) {
                                    if (v17 != v18 || *(uint64_u *)(v15 + 16) != a2->f0x10_64) goto L_140d3f44c;
                                    v19 = 1;
                                    goto L_b35;
                                }
                            }
                        }
                    } else if (v16 == 11) {
                        v19 = (uint32_t)sub_1402d4070(v15 + 48, (void *)a2 + 48);
                        goto L_b35;
                    }
                    v19 = *(uint64_u *)v15 == a2->f0x0_64;
                    goto L_b35;
                }
            L_140d3f44c:
                v19 = 0;
            L_b35:
                if (v9 != (v19 == 0)) break;
                v12 = v12 + 1;
                v13 = v13 + 1;
                v14 = v14 + 72;
            }
            v20 = v12 - v7;
            if (v9 == 0) {
                v21 = v12;
                if (v8 < v21) {
                    v22 = v8 * 72;
                    v23 = v21 - v8;
                    do {
                        v24 = a1->f0x0_64 + v22;
                        *(uint64_u *)(v24 + 56) = 0;
                        v25 = (void *)(v24 + 48);
                        v26 = *(uint64_u *)v25;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                            *(uint64_u *)v25 = 0;
                        }
                        v22 = v22 + 72;
                        v23 = v23 - 1;
                    } while (v23 != 0);
                }
                v10 = v11;
            } else {
                if (v10 != v7) {
                    v27 = a1->f0x0_64;
                    memmove(v27 + (int64_t)v10 * 72, v27 + (int64_t)v7 * 72, (int64_t)v20 * 72, v27) /* likely */;
                }
                v11 = v10 + v20;
                v10 = v11;
            }
            v7 = v12;
            v8 = v13;
            v9 = v9 ^ 1;
        } while (v8 < v1);
        a1->f0x8_32 = v10;
        v28 = v1 - v10;
    } else {
        v28 = 0;
    }
    return v28;
}
