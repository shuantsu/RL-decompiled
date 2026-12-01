/* sub_14030d7b0 @ 0x14030d7b0
 * 490 bytes, 34 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030d803 sub_14030e640
 *   0x14030d871 sub_140306450
 *   0x14030d89d sub_14030d470
 *   0x14030d8e5 sub_14030e640
 *   0x14030d8f8 sub_140310200
 *   0x14030d91f sub_14030d690
 *   0x14030d93c sub_14030ccd0
 *   0x14030d985 sub_14030faa0
 * structure: 22 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030d7b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14030d7b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14030d7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[148];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d7b0_0) == 388, "");

struct s_14030d7b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d7b0_1) == 388, "");

struct s_14030ccd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14030d690_0; /* likely: accessed elsewhere (types.h) */

// 0x14030d7b0 sub_14030d7b0 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14030d7b0(struct s_14030d7b0_0 *a1, struct s_14030d7b0_1 *a2)
{
    void *v1, *v2, *v6, *v9, *v15, *v17, *v18, *v22;
    uint32_t v3, v5, v12;
    int32_t v4, v7, v16, v20, v21, v23;
    struct s_14030ccd0_1 *v8;
    uint64_t v10, v11, v13, v14;
    struct s_14030d690_0 *v19;

    v1 = (void *)a1->f0x178_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x180_32 << 3);
    if (v1 == v2) {
        return;
    }
    v3 = 0;
    do {
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            *(uint64_u *)v1 = 0;
            v3 = v3 + 1;
        }
        v1 = v1 + 8;
    } while (v1 != v2);
    if (v3 == 0) {
        return;
    }
    sub_14030e640(a1);
    v4 = a1->f0xe0_32;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0xd8_64;
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)(v6 + ((uint64_t)v5 << 3)) != 0) goto L_b11;
            v7 = v5 + 1;
            if (v7 < v4) {
                v5 = v7;
            } else {
                v5 = v7;
                break;
            }
        }
    }
    if ((int32_t)v5 >= v4) {
        sub_14030faa0(a2);
        return;
    }
    for (;;) {
    L_b11:
        v8 = *(ptr_u *)(a1->f0xd8_64 + ((int64_t)(int32_t)v5 << 3));
        if (v8 != NULL) {
            v9 = (void *)a2 + 136;
            v10 = sub_140306450(v9, v8);
            v11 = v10 == 0 ? 0 : v10 + 8;
            if (v11 != 0) {
                v12 = *(uint32_u *)v11;
                *(uint32_u *)v11 = v12 - 1;
                if (v12 == 1) {
                    sub_14030d470(v9, v8);
                    v13 = a2->f0xd8_64;
                    v14 = v13 + ((int64_t)(int32_t)a2->f0xe0_32 << 3);
                    if (v13 < v14) {
                        v15 = (void *)v13;
                        while (*(uint64_u *)v15 != (uint64_t)v8) {
                            v15 = v15 + 8;
                            if ((uint64_t)v15 >= v14) goto L_b21;
                        }
                        v16 = (uint32_t)(((uint64_t)v15 - v13) >> 3);
                        if (v16 != -1) {
                            *(uint64_u *)(v13 + ((int64_t)v16 << 3)) = 0;
                            sub_14030e640(a2);
                        }
                    }
                L_b21:
                    sub_140310200(v8, a2 == NULL ? 0 : (uint64_t)a2 + 112);
                    v17 = (void *)a2->f0x178_64;
                    v18 = v17 + ((int64_t)(int32_t)a2->f0x180_32 << 3);
                    while (v17 != v18) {
                        v19 = *(ptr_u *)v17;
                        if (v19 != NULL) {
                            sub_14030d690(v19, v8);
                        }
                        v17 = v17 + 8;
                    }
                    if (a2->f0x160_64 == 0) {
                        sub_14030ccd0(a2, v8);
                    }
                }
            }
        }
        v20 = a1->f0xe0_32;
        v21 = v5 + 1;
        v22 = (void *)a1->f0xd8_64;
        v5 = v21;
        while ((int32_t)v5 < v20) {
            if (*(uint64_u *)(v22 + ((int64_t)(int32_t)v5 << 3)) != 0) goto L_b11;
            v23 = v5 + 1;
            v5 = v23;
        }
        sub_14030faa0(a2);
        return;
    }
}
