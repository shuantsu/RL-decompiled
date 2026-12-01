/* sub_141249d30 @ 0x141249d30
 * 49 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141249d35 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141249d30(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141249d30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141249d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249d30_0) == 216, "");

// 0x141249d30 sub_141249d30 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_141249d30(struct s_141249d30_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        return ((fn_t)v1)(a1->f0xd0_64) /* likely */;
    }
    return 1;
}
