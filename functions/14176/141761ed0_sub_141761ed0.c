/* sub_141761ed0 @ 0x141761ed0
 * 181 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761ed9 sub_141761cf0
 *   0x141761f37 sub_141761340
 *   0x141761f55 sub_1417628e0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761ed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761ed0_33 * */
    uint64_t f0x8_64; /* struct s_141761ed0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761ed0_0) == 46, "");

struct s_141761ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141761ed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761ed0_32) == 24, "");

struct s_141761ed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761ed0_33) == 16, "");

// 0x141761ed0 sub_141761ed0 (181 bytes)
// likely: the result (heuristic)
struct s_141761ed0_0 *sub_141761ed0(struct s_141761ed0_0 *a1)
{
    struct s_141761ed0_32 *v1, *v2, *v4;
    uint32_t v3, v5;
    uint64_t v6;
    uint8_t v7;
    struct s_141761ed0_33 *v8, *v9;

    sub_141761cf0(a1);
    v1 = (struct s_141761ed0_32 *)a1->f0x8_64;
    v2 = (struct s_141761ed0_32 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v3 = v3 + v1->f0x8_32;
            v4 = (struct s_141761ed0_32 *)v2->f0x10_64;
            if (v4 != NULL) {
                v1 = v2;
                v2 = v4;
            } else {
                v1 = v2;
                break;
            }
        }
    }
    v5 = (v1->f0x8_32 + v3) & 0xfffffff8;
    if (v5 == 0) {
        return a1;
    }
    v6 = v5;
    do {
        while (a1->f0x2c_8 != 0) {
            a1->f0x2d_8 = a1->f0x2d_8 << 1;
            a1->f0x2c_8 = a1->f0x2c_8 + 1;
            if (a1->f0x2c_8 == 8) {
                v7 = a1->f0x2d_8;
                a1->f0x2c_8 = 0;
                sub_141761340(a1, v7);
            }
        }
        v8 = (struct s_141761ed0_33 *)a1->f0x0_64;
        if (v8->f0x8_32 + 1 > v8->f0xc_32) {
            sub_1417628e0(a1, v8, 0);
        }
        v9 = (struct s_141761ed0_33 *)a1->f0x0_64;
        a1->f0x20_64 = v9->f0x8_32 + v9->f0x0_64;
        v9->f0x8_32 = v9->f0x8_32 + 1;
        *(uint8_t *)a1->f0x20_64 = 0;
        v6 = v6 - 1;
    } while (v6 != 0);
    return a1;
}
