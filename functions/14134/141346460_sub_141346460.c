/* sub_141346460 @ 0x141346460
 * 46 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141346465 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141346460(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141346460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346460_0) == 80, "");

// 0x141346460 sub_141346460 (46 bytes)
// likely: that there is no result (heuristic)
void sub_141346460(struct s_141346460_0 *a1)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = a1->f0x48_64;
        if (v2 != 0) {
            ((fn_t)v2)(v1) /* likely */; return;
        }
    }
    return;
}
