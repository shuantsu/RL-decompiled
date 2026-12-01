/* sub_1411f3af0 @ 0x1411f3af0
 * 50 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3af5 __chkstk
 * tail calls:
 *   sub_1411f2340
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f3af0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1411f3af0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3af0_0) == 96, "");

// 0x1411f3af0 sub_1411f3af0 (50 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411f3af0(struct s_1411f3af0_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        return v1;
    }
    return sub_1411f2340(a1->f0x0_32);
}
