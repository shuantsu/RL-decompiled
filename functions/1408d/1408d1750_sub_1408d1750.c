/* sub_1408d1750 @ 0x1408d1750
 * 218 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d177e (indirect)
 *   0x1408d17a3 sub_14094d1d0
 *   0x1408d17bb sub_14094d270
 *   0x1408d17e6 sub_1408e2160
 *   0x1408d17f1 sub_1408e2430
 *   0x1408d17f9 sub_1408e4120
 *   0x1408d180a sub_1408e45e0
 *   0x1408d1812 sub_1405d8640
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408d1750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d1750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1750_1) == 48, "");

struct s_1408d1750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[439];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[68];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[524];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1750_0) == 1200, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d1750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d1750_32) == 1364, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d1750 sub_1408d1750 (218 bytes)
// likely: that there is no result (heuristic)
void sub_1408d1750(struct s_1408d1750_0 *a1, struct s_1408d1750_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((a1->f0x98_8 & 1) == 0) {
        return;
    }
    v4 = a1->f0x250_32;
    a1->f0x250_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
    v5 = sub_14094d270(*(uint64_u *)&g_1424ffc98);
    if ((a1->f0x98_8 & 1) != 0 && a1->f0x298_64 != 0) {
        if ((uint32_t)v5 != 0 && a1->f0x4ac_32 == 0) {
            sub_1408e2160(a1, 0.0);
            sub_1408e2430(a1);
        }
    }
    sub_1408e4120(a1);
    sub_1408e45e0(a1, 0.0, 1) /* likely */;
    sub_1405d8640(a1);
    a1->f0x250_32 = v4;
    return;
}
