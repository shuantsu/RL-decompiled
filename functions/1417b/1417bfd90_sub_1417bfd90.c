/* sub_1417bfd90 @ 0x1417bfd90
 * 122 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bfdcb CloseHandle (import)
 *   0x1417bfddf sub_1417733d0
 *   0x1417bfdf1 free (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417bfd90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417bfcc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417bfd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bfd90_0) == 24, "");

// 0x1417bfd90 sub_1417bfd90 (122 bytes)
// likely: the result (heuristic)
int32_t sub_1417bfd90(struct s_1417bfd90_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    int64_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) != 0) {
        v2 = (uint64_t)(uint32_t)((uint64_t)v1 >> 3) << 3;
        v3 = v1 >> 3;
        do {
            v2 = v2 - 8;
            CloseHandle(*(uint64_u *)(v2 + a1->f0x0_64)) /* likely */;
            v3 = v3 - 1;
        } while (v3 != 0);
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    sub_1417733d0((void *)a1 + 24, rdx, r8, r9) /* likely */;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        free(v4) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
