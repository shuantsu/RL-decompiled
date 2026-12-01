/* sub_141309380 @ 0x141309380
 * 94 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309390 __chkstk
 *   0x1413093a1 sub_14028edf0
 * tail calls:
 *   sub_1412e7f90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141309380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141309380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309380_0) == 241, "");

// 0x141309380 sub_141309380 (94 bytes)
// likely: that there is no result (heuristic)
void sub_141309380(struct s_141309380_0 *a1, uint64_t a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        *(uint64_u *)a3 = a1->f0xf0_8;
        sub_1412e7f90(a2, a1); return;
    }
    return;
}
