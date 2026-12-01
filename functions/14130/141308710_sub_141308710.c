/* sub_141308710 @ 0x141308710
 * 116 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308720 __chkstk
 *   0x141308731 sub_14028edf0
 *   0x14130874a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141308710(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141308710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308710_0) == 112, "");

// 0x141308710 sub_141308710 (116 bytes)
// likely: the result (heuristic)
int32_t sub_141308710(struct s_141308710_0 *a1, uint64_t a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(&a1->f0x68_64, 1)(a1, a2, 0, 0) /* likely */ != 0) {
        if (a3 != NULL) {
            *(uint64_u *)a3 = 0;
        }
        return 1;
    }
    return 0;
}
