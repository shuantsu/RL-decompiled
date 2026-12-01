/* sub_1407d2e60 @ 0x1407d2e60
 * 221 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d2e9d sub_140516910
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407d2e60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d2e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d2e60_32 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[30];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2e60_0) == 44, "");

struct s_1407d2e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[40];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2e60_32) == 364, "");

// 0x1407d2e60 sub_1407d2e60 (221 bytes)
// likely: the result (heuristic)
int32_t sub_1407d2e60(struct s_1407d2e60_0 *a1)
{
    struct s_1407d2e60_32 *v1;
    uint16_t v2;
    int32_t v3, v6, v13;
    uint64_t v4;
    uint32_t v5, v7, v10, v11, v12, v14;
    void *v8, *v9, *v15, *v16;

    v1 = (struct s_1407d2e60_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return a1->f0x28_32 + 0;
    }
    v2 = a1->f0x8_16;
    sub_140516910((void *)v1 + 288, v1->f0x128_32 - v1->f0x154_32, 0);
    v3 = v1->f0x168_32;
    if (v3 == 0) {
        return a1->f0x28_32 + 0;
    }
    v4 = v1->f0x160_64;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 344 : 0) | v4) + ((((int64_t)v3 - 1) & (uint64_t)v2) << 2));
    if (v5 == -1) {
        v6 = v5;
        v7 = v5;
    } else {
        v8 = (void *)v1->f0x120_64;
        v6 = v5;
        for (;;) {
            v9 = v8 + (int64_t)v6 * 24;
            v10 = *(uint32_u *)(v9 + 16);
            if (*(uint16_u *)v9 == v2) {
                v7 = v10;
                break;
            }
            if (v10 == -1) {
                v6 = v10;
                v7 = v10;
                break;
            }
            v6 = v10;
        }
    }
    v11 = v6;
    v12 = 0;
    for (; v11 != -1; v11 = v13, v7 = v14) {
        v12 = v12 + 1;
        if (v7 == -1) break;
        v15 = (void *)v1->f0x120_64;
        v13 = v7;
        for (;;) {
            v16 = v15 + (int64_t)v13 * 24;
            v14 = *(uint32_u *)(v16 + 16);
            if (*(uint16_u *)v16 == v2) break;
            if (v14 == -1) {
                return a1->f0x28_32 + v12;
            }
            v13 = v14;
        }
    }
    return a1->f0x28_32 + v12;
}
