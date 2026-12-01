/* sub_1410925e0 @ 0x1410925e0
 * 37 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410925f6 InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410925e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1410925e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410925e0_0) == 16, "");

// 0x1410925e0 sub_1410925e0 (37 bytes)
// likely: the result (heuristic)
struct s_1410925e0_0 *sub_1410925e0(struct s_1410925e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    InitializeCriticalSection((void *)a1 + 16) /* likely */;
    return a1;
}
