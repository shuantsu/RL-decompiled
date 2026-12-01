/* sub_1411eccb0 @ 0x1411eccb0
 * 58 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eccb5 __chkstk
 *   0x1411eccca ReleaseSRWLockExclusive (import)
 *   0x1411eccda ReleaseSRWLockShared (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411eccb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411eccb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411eccb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eccb0_0) == 12, "");

// 0x1411eccb0 sub_1411eccb0 (58 bytes)
// likely: the result (heuristic)
int32_t sub_1411eccb0(struct s_1411eccb0_0 *a1)
{
    __chkstk();
    if (a1->f0x8_32 == 0) {
        ReleaseSRWLockShared() /* likely */;
        return 1;
    }
    a1->f0x8_32 = 0;
    ReleaseSRWLockExclusive() /* likely */;
    return 1;
}
