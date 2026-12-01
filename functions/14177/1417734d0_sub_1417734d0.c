/* sub_1417734d0 @ 0x1417734d0
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417734e8 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417734d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417734d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417734d0_32) == 44, "");

// 0x1417734d0 sub_1417734d0 (37 bytes)
// likely: the result (heuristic)
int8_t sub_1417734d0(void *a1)
{
    struct s_1417734d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x28_32;
    v1->f0x28_32 = v2 == 1 ? 0 : v2;
    LeaveCriticalSection(*(uint64_u *)a1, v1, 0) /* likely */;
    return 1;
}
