/* sub_1411f3460 @ 0x1411f3460
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3465 __chkstk
 * tail calls:
 *   sub_1411f2340
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f3460(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1411f3460_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3460_0) == 104, "");

// 0x1411f3460 sub_1411f3460 (38 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411f3460(struct s_1411f3460_0 *a1)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        return v1;
    }
    return sub_1411f2340(a1->f0x0_32);
}
