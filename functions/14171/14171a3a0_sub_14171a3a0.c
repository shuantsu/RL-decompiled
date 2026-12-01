/* sub_14171a3a0 @ 0x14171a3a0
 * 764 bytes, 40 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171a3e4 sub_1417117f0
 *   0x14171a422 sub_141716d90
 *   0x14171a42d sub_141716e20
 *   0x14171a46b sub_141716b50
 *   0x14171a479 sub_14170d780
 *   0x14171a483 sub_141718920
 *   0x14171a496 sub_141716d90
 *   0x14171a562 lstrlenA (import)
 *   0x14171a573 sub_141716e20
 *   0x14171a58a sub_1417117f0
 *   0x14171a599 sub_141716d90
 *   0x14171a621 sub_141717eb0
 *   0x14171a62e sub_141716d90
 *   0x14171a63d sub_141716d90
 *   0x14171a65d sub_1417117f0
 *   0x14171a66c sub_141716d90
 *   0x14171a686 sub_141711240
 *   0x14171a696 sub_141711240
 * tail calls:
 *   sub_141718920
 *   sub_141718920
 *   sub_1417117f0
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d500 "No space in chunk cache for iTXt"
 *   0x14206d528 "Missing IHDR before iTXt"
 *   0x14206d548 "No memory to process iTXt chunk"
 *   0x14206d568 "Truncated iTXt chunk"
 *   0x14206d580 "Unknown iTXt compression type or method"
 *   0x14206d5a8 "Malformed iTXt chunk"
 *   0x14206d5c0 "Not enough memory to process iTXt chunk"
 *   0x14206d5e8 "Insufficient memory to store iTXt chunk"
 * interface:
 *   signature: void sub_14171a3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171a3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[796];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[48];
    uint64_t f0x4a8_64; /* struct s_14171a3a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a3a0_0) == 1200, "");

struct s_141717eb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14171a3a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a3a0_32) == 4, "");

struct s_14171a3a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a3a0_33) == 56, "");

// 0x14171a3a0 sub_14171a3a0 (764 bytes)
// likely: that there is no result (heuristic)
void sub_14171a3a0(struct s_14171a3a0_0 *a1, struct s_141717eb0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v8, v15, v17, v18;
    struct s_14171a3a0_32 *v4, *v5, *v6, *v7;
    void *v9, *v11, *v12, *v13, *v14;
    int8_t v10;
    struct s_14171a3a0_33 *v16;

    v1 = a1->f0x474_32;
    v2 = a3;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_141718920(a1, a3); return;
        }
        a1->f0x474_32 = v1 - 1;
        if (v1 == 2) {
            sub_1417117f0(a1, "No space in chunk cache for iTXt");
            sub_141718920(a1, a3); return;
        }
    }
    v3 = a1->f0x154_32;
    if (((uint8_t)v3 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before iTXt") /* likely */;
        __trap("bp");
    }
    if (((uint8_t)v3 & 4) != 0) {
        a1->f0x154_32 = v3 | 8;
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    v4 = (struct s_14171a3a0_32 *)sub_141716e20(a1, a3 + 1);
    a1->f0x4a8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        sub_1417117f0(a1, "No memory to process iTXt chunk"); return;
    }
    sub_141716b50(a1);
    sub_14170d780(a1, v4, v2);
    if ((uint32_t)sub_141718920(a1, 0) == 0) {
        *(uint8_t *)(v2 + a1->f0x4a8_64) = 0;
        v5 = (struct s_14171a3a0_32 *)a1->f0x4a8_64;
        if (v5->f0x0_8 == 0) {
            v6 = v5;
        } else {
            v7 = v5;
            for (;;) {
                if (v7->f0x1_8 != 0) {
                    v7 = (void *)v7 + 1;
                } else {
                    v6 = (void *)v7 + 1;
                    break;
                }
            }
        }
        v8 = (uint64_t)v5 + v2;
        if ((uint64_t)&v6->f0x1_8 >= v8 - 3) {
            v9 = (void *)"Truncated iTXt chunk";
        } else {
            v10 = v6->f0x1_8;
            if (v6->f0x2_8 != 0 || v10 != 0) {
                v9 = (void *)"Unknown iTXt compression type or method";
            } else {
                if (v6->f0x3_8 == (uint8_t)v10) {
                    v11 = (void *)v6 + 3;
                } else {
                    v11 = (void *)v6 + 3;
                    do {
                        v11 = v11 + 1;
                    } while (*(uint8_t *)v11 != 0);
                }
                v12 = v11 + 1;
                if ((uint64_t)v12 < v8) {
                    v13 = v12;
                    while (*(uint8_t *)v13 != 0) {
                        v13 = v13 + 1;
                    }
                    v14 = v13 + 1;
                    if ((uint64_t)v14 < v8) {
                        v15 = (int32_t)lstrlenA(v14, (uint32_t)v10) /* likely */;
                        v16 = (struct s_14171a3a0_33 *)sub_141716e20(a1, 56);
                        if (v16 != NULL) {
                            v16->f0x0_32 = 1;
                            v16->f0x30_64 = a1->f0x4a8_64 - (uint64_t)v5 + (uint64_t)v12;
                            v17 = a1->f0x4a8_64 - (uint64_t)v5;
                            v16->f0x20_64 = v15;
                            v16->f0x18_64 = 0;
                            v16->f0x28_64 = v17 + (uint64_t)&v6->f0x3_8;
                            v16->f0x8_64 = a1->f0x4a8_64;
                            v16->f0x10_64 = a1->f0x4a8_64 + ((uint64_t)v14 - (uint64_t)v5);
                            v18 = sub_141717eb0(a1, a2, v16, 1);
                            sub_141716d90(a1, v16);
                            sub_141716d90(a1, a1->f0x4a8_64);
                            a1->f0x4a8_64 = 0;
                            if ((uint32_t)v18 != 0) {
                                sub_141711240(a1, "Insufficient memory to store iTXt chunk") /* likely */;
                                __trap("bp");
                            }
                        } else {
                            sub_1417117f0(a1, "Not enough memory to process iTXt chunk");
                            sub_141716d90(a1, a1->f0x4a8_64);
                            a1->f0x4a8_64 = 0;
                        }
                        return;
                    }
                    v9 = (void *)"Malformed iTXt chunk";
                } else {
                    v9 = (void *)"Truncated iTXt chunk";
                }
            }
        }
        sub_1417117f0(a1, v9);
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = 0;
        return;
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    a1->f0x4a8_64 = 0;
    return;
}
