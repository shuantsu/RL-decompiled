/* sub_141002910 @ 0x141002910
 * 32 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100291e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425188f8 g_1425188f8 write 1
 * interface:
 *   signature: void sub_141002910(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141002910_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141002910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002910_0) == 112, "");

// 0x141002910 sub_141002910 (32 bytes)
// likely: that there is no result (heuristic)
void sub_141002910(struct s_141002910_0 *a1)
{
    if (a1->f0x68_64 != 0) {
        VCALL(a1, 26)(a1) /* likely */;
        *(uint8_t *)&g_1425188f8 = 1;
    }
    return;
}
