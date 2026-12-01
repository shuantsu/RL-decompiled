/* sub_141761520 @ 0x141761520
 * 226 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761530 sub_141761cf0
 *   0x141761587 sub_141761340
 *   0x1417615a5 sub_1417628e0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761520_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761520_0) == 46, "");

struct s_141761520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761520_32) == 16, "");

// 0x141761520 sub_141761520 (226 bytes)
// likely: the result (heuristic)
struct s_141761520_0 *sub_141761520(struct s_141761520_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v4;
    struct s_141761520_32 *v5, *v6;

    sub_141761cf0(a1);
    if (a2 == NULL) {
        return a1;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 == -1) {
        return a1;
    }
    do {
        v3 = *(uint8_t *)a2;
        while (a1->f0x2c_8 != 0) {
            a1->f0x2d_8 = a1->f0x2d_8 << 1;
            a1->f0x2c_8 = a1->f0x2c_8 + 1;
            if (a1->f0x2c_8 == 8) {
                v4 = a1->f0x2d_8;
                a1->f0x2c_8 = 0;
                sub_141761340(a1, v4);
            }
        }
        v5 = (struct s_141761520_32 *)a1->f0x0_64;
        if (v5->f0x8_32 + 1 > v5->f0xc_32) {
            sub_1417628e0(a1, v5, 0);
        }
        v6 = (struct s_141761520_32 *)a1->f0x0_64;
        a1->f0x20_64 = v6->f0x8_32 + v6->f0x0_64;
        v6->f0x8_32 = v6->f0x8_32 + 1;
        *(uint8_t *)a1->f0x20_64 = v3;
        a2 = a2 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return a1;
}
