/* sub_141262530 @ 0x141262530
 * source (likely, from 1 reporter call): crypto\dso\dso_lib.c:258
 * contains code of (likely; no name: none is this function's alone): DSO_merge (crypto\dso\dso_lib.c:258)
 * 130 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141262535 __chkstk
 *   0x141262559 (indirect)
 *   0x14126256f (indirect)
 *   0x14126257d sub_1411f1920
 *   0x141262595 sub_1411f1a40
 *   0x1412625a6 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d88 "DSO_merge"
 * interface:
 *   signature: i64@rax sub_141262530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141262530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[27];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141262530_0) == 56, "");

// 0x141262530 sub_141262530 (130 bytes)
// likely: the result; parameter a3; the types of 1 variable (heuristic)
void *sub_141262530(struct s_141262530_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    __chkstk();
    if (a1 == NULL || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 258, "DSO_merge");
        sub_1411f1b40(37, 0xc0102, 0) /* likely */;
        return NULL;
    }
    if ((a1->f0x14_8 & 1) != 0) {
        return NULL;
    }
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        return (void *)((fn_t)v1)(a1, a2, a3, 0) /* likely */;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)((fn_t)v2)(a1, a2, a3, 0) /* likely */;
    }
    return v3;
}
