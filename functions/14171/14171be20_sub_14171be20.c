/* sub_14171be20 @ 0x14171be20
 * 620 bytes, 27 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171be64 sub_1417117f0
 *   0x14171bea2 sub_141716d90
 *   0x14171bead sub_141716e20
 *   0x14171beeb sub_141716b50
 *   0x14171bef9 sub_14170d780
 *   0x14171bf03 sub_141718920
 *   0x14171bf44 sub_1417117f0
 *   0x14171bf53 sub_141716d90
 *   0x14171bf81 sub_1417117f0
 *   0x14171bfa7 sub_141718a60
 *   0x14171bfb4 sub_141716e20
 *   0x14171bfcb sub_1417117f0
 *   0x14171bfda sub_141716d90
 *   0x14171c03d sub_141717eb0
 *   0x14171c04a sub_141716d90
 *   0x14171c059 sub_141716d90
 *   0x14171c076 sub_141711240
 *   0x14171c086 sub_141711240
 * tail calls:
 *   sub_141718920
 *   sub_141718920
 *   sub_1417117f0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d400 "No space in chunk cache for zTXt"
 *   0x14206d428 "Missing IHDR before zTXt"
 *   0x14206d448 "Out of memory processing zTXt chunk"
 *   0x14206d470 "Truncated zTXt chunk"
 *   0x14206d488 "Unknown compression type in zTXt chunk"
 *   0x14206d4b0 "Not enough memory to process zTXt chunk"
 *   0x14206d4d8 "Insufficient memory to store zTXt chunk"
 * interface:
 *   signature: void sub_14171be20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171be20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[796];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[48];
    uint64_t f0x4a8_64; /* struct s_14171be20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171be20_0) == 1200, "");

struct s_141717eb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14171be20_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171be20_32) == 2, "");

struct s_14171be20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171be20_33) == 56, "");

// 0x14171be20 sub_14171be20 (620 bytes)
// likely: that there is no result (heuristic)
void sub_14171be20(struct s_14171be20_0 *a1, struct s_141717eb0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v12, v13, v14;
    struct s_14171be20_32 *v4, *v5, *v6, *v7;
    int8_t v8;
    void *v10;
    struct s_14171be20_33 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x474_32;
    v2 = a3;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_141718920(a1, a3); return;
        }
        a1->f0x474_32 = v1 - 1;
        if (v1 == 2) {
            sub_1417117f0(a1, "No space in chunk cache for zTXt");
            sub_141718920(a1, a3); return;
        }
    }
    v3 = a1->f0x154_32;
    if (((uint8_t)v3 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before zTXt") /* likely */;
        __trap("bp");
    }
    if (((uint8_t)v3 & 4) != 0) {
        a1->f0x154_32 = v3 | 8;
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    v4 = (struct s_14171be20_32 *)sub_141716e20(a1, a3 + 1);
    a1->f0x4a8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        sub_1417117f0(a1, "Out of memory processing zTXt chunk"); return;
    }
    sub_141716b50(a1);
    sub_14170d780(a1, v4, v2);
    if ((uint32_t)sub_141718920(a1, 0) == 0) {
        *(uint8_t *)(v2 + a1->f0x4a8_64) = 0;
        v5 = (struct s_14171be20_32 *)a1->f0x4a8_64;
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
        if ((uint64_t)v6 < (uint64_t)v5 - 2 + v2) {
            v8 = v6->f0x1_8;
            if (v8 == 0) {
                v9 = v8;
            } else {
                sub_1417117f0(a1, "Unknown compression type in zTXt chunk");
                v9 = 0;
            }
            v10 = (void *)v6 + 1 - a1->f0x4a8_64 + 1;
            sub_141718a60(a1, v9, v2, v10, &shadow_0);
            v11 = (struct s_14171be20_33 *)sub_141716e20(a1, 56);
            if (v11 != NULL) {
                v11->f0x0_32 = v9;
                v11->f0x8_64 = a1->f0x4a8_64;
                v12 = shadow_0;
                v11->f0x28_64 = 0;
                v11->f0x30_64 = 0;
                v11->f0x20_64 = 0;
                v13 = a1->f0x4a8_64 + (uint64_t)v10;
                v11->f0x18_64 = v12;
                v11->f0x10_64 = v13;
                v14 = sub_141717eb0(a1, a2, v11, 1);
                sub_141716d90(a1, v11);
                sub_141716d90(a1, a1->f0x4a8_64);
                a1->f0x4a8_64 = 0;
                if ((uint32_t)v14 != 0) {
                    sub_141711240(a1, "Insufficient memory to store zTXt chunk") /* likely */;
                    __trap("bp");
                }
            } else {
                sub_1417117f0(a1, "Not enough memory to process zTXt chunk");
                sub_141716d90(a1, a1->f0x4a8_64);
                a1->f0x4a8_64 = 0;
            }
            return;
        }
        sub_1417117f0(a1, "Truncated zTXt chunk");
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    a1->f0x4a8_64 = 0;
    return;
}
