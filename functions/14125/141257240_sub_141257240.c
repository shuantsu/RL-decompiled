/* sub_141257240 @ 0x141257240
 * 59 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257247 __chkstk
 *   0x14125724f sub_1412010c0
 *   0x141257268 ConvertFiberToThread (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141257240()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141257240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257240_32) == 12, "");

// 0x141257240 sub_141257240 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141257240(void)
{
    struct s_141257240_32 *v1;

    __chkstk();
    v1 = (struct s_141257240_32 *)sub_1412010c0();
    if (v1 != NULL && v1->f0x0_64 != 0 && v1->f0x8_32 != 0) {
        ConvertFiberToThread() /* likely */;
        v1->f0x0_64 = 0;
    }
    return;
}
