/* sub_14171c6c0 @ 0x14171c6c0
 * 657 bytes, 34 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171c710 memset (import)
 *   0x14171c7fb sub_141718920
 *   0x14171c803 sub_14171c200
 *   0x14171c852 sub_141716b50
 *   0x14171c860 sub_14170d780
 *   0x14171c87d sub_140004660
 *   0x14171c8c2 sub_1417117f0
 *   0x14171c8fb sub_1417117f0
 *   0x14171c907 sub_140004380
 *   0x14171c92d sub_141711240
 *   0x14171c94b sub_141711240
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b9a8 "Not enough image data"
 *   0x14206b9c0 "Extra compressed data"
 *   0x14206d848 "Decompression Error"
 *   0x14206d860 "Extra compression data"
 * globals:
 *   0x14206d784 g_14206d784 read|addr|indexed 1
 *   0x14206d78c g_14206d78c read|addr|indexed 1
 *   0x14206d794 g_14206d794 read|addr|indexed 1
 *   0x14206d79c g_14206d79c read|addr|indexed 1
 * interface:
 *   signature: void sub_14171c6c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171c6c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[3];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[3];
            uint64_t f0x160_64; /* struct s_140008300_1 * */
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[4];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[48];
            uint64_t f0x1b8_64; /* struct s_140008300_1 * */
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[44];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[4];
            uint64_t f0x200_64;
            uint32_t f0x208_32;
            uint32_t f0x20c_32;
            uint32_t f0x210_32;
            uint8_t _pad_0x214[4];
            uint64_t f0x218_64;
            uint8_t _pad_0x220[48];
            uint32_t f0x250_32;
            uint8_t _pad_0x254[24];
            uint8_t f0x26c_8;
            uint8_t f0x26d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint32_t f0x158_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171c6c0_0) == 622, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171c6c0 sub_14171c6c0 (657 bytes)
// likely: that there is no result (heuristic)
void sub_14171c6c0(struct s_14171c6c0_0 *a1)
{
    uint64_t v1, v8, v15;
    uint8_t v2, v3, v5;
    uint32_t v4, v6, v7, v9, v10, v11, v13, v14;
    struct s_140008300_1 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x20c_32 = a1->f0x20c_32 + 1;
    if (a1->f0x20c_32 < a1->f0x1f8_32) {
        return;
    }
    if (a1->f0x26c_8 != 0) {
        v1 = a1->f0x200_64;
        a1->f0x20c_32 = 0;
        memset(a1->f0x218_64, 0, v1 + 1) /* likely */;
        for (;;) {
            a1->f0x26d_8 = a1->f0x26d_8 + 1;
            v2 = a1->f0x26d_8;
            if (v2 > 6) break;
            v3 = *(uint8_t *)(g_14206d78c + v2);
            v4 = ((uint32_t)((uint64_t)v3 - 1) + (a1->f0x1f0_32 - *(uint8_t *)(g_14206d784 + v2))) / v3;
            v5 = a1->f0x15c_8 & 2;
            a1->f0x208_32 = v4;
            if (v5 == 0) goto continue_14171c76f;
        L_b7:
            if (v2 >= 7) break;
            return;
        continue_14171c76f:
            v6 = *(uint8_t *)(g_14206d79c + v2);
            v7 = (a1->f0x1f4_32 - 1 + (v6 - *(uint8_t *)(g_14206d794 + v2))) / v6;
            a1->f0x1f8_32 = v7;
            if (v7 != 0 && v4 != 0) goto L_b7;
        }
    }
    if ((a1->f0x158_8 & 0x20) == 0) {
        a1->f0x178_32 = 1;
        a1->f0x170_64 = (uint64_t)shadow_0;
        for (;;) {
            if (a1->f0x168_32 == 0) {
                if (a1->f0x250_32 == 0) {
                    do {
                        sub_141718920(a1, 0);
                        v8 = sub_14171c200(a1);
                        v9 = a1->f0x210_32;
                        a1->f0x250_32 = v8;
                        if (v9 != 0x49444154) {
                            sub_141711240(a1, "Not enough image data") /* likely */;
                            __trap("bp");
                        }
                    } while ((uint32_t)v8 == 0);
                }
                v10 = a1->f0x1c0_32;
                v11 = a1->f0x250_32;
                v12 = (struct s_140008300_1 *)a1->f0x1b8_64;
                v13 = v10 > v11 ? v11 : v10;
                a1->f0x160_64 = (uint64_t)v12;
                a1->f0x168_32 = v13;
                sub_141716b50(a1);
                sub_14170d780(a1, v12, v13);
                a1->f0x250_32 = a1->f0x250_32 - a1->f0x168_32;
            }
            v14 = (uint32_t)sub_140004660((void *)a1 + 352, 1);
            if (v14 == 1) {
                if (a1->f0x178_32 == 0) {
                    sub_1417117f0(a1, "Extra compressed data");
                    break;
                }
                if (a1->f0x168_32 != 0) {
                    sub_1417117f0(a1, "Extra compressed data");
                    break;
                }
                if (a1->f0x250_32 == 0) break;
                sub_1417117f0(a1, "Extra compressed data");
                break;
            }
            if (v14 != 0) {
                v15 = a1->f0x180_64;
                sub_141711240(a1, v15 != 0 ? v15 : (uint64_t)"Decompression Error") /* likely */;
                __trap("bp");
            }
            if (a1->f0x178_32 == v14) {
                sub_1417117f0(a1, "Extra compressed data");
                break;
            }
        }
        a1->f0x154_32 = a1->f0x154_32 | 8;
        a1->f0x158_32 = a1->f0x158_32 | 0x20;
        a1->f0x178_32 = 0;
    }
    if (a1->f0x250_32 != 0 || a1->f0x168_32 != 0) {
        sub_1417117f0(a1, "Extra compression data");
    }
    sub_140004380((void *)a1 + 352);
    a1->f0x154_32 = a1->f0x154_32 | 8;
    return;
}
