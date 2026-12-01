/* sub_1408d9d80 @ 0x1408d9d80
 * 179 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d9dac sub_14094d1d0
 *   0x1408d9dc4 sub_14094d270
 *   0x1408d9def sub_1408e2160
 *   0x1408d9dfa sub_1408e2430
 *   0x1408d9e02 sub_1408e4120
 *   0x1408d9e13 sub_1408e45e0
 *   0x1408d9e1b sub_1405d8640
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408d9d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d9d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[439];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[68];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[524];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9d80_0) == 1200, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d9d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d9d80_32) == 1364, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d9d80 sub_1408d9d80 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1408d9d80(struct s_1408d9d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x98_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x250_32;
    a1->f0x250_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
    v2 = sub_14094d270(*(uint64_u *)&g_1424ffc98);
    if ((a1->f0x98_8 & 1) != 0 && a1->f0x298_64 != 0) {
        if ((uint32_t)v2 != 0 && a1->f0x4ac_32 == 0) {
            sub_1408e2160(a1, 0.0);
            sub_1408e2430(a1);
        }
    }
    sub_1408e4120(a1);
    sub_1408e45e0(a1, 0.0, 1) /* likely */;
    sub_1405d8640(a1);
    a1->f0x250_32 = v1;
    return;
}
