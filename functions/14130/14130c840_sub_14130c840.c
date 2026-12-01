/* sub_14130c840 @ 0x14130c840
 * 105 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c850 __chkstk
 *   0x14130c861 sub_14028edf0
 *   0x14130c888 sub_1412dfc00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14130c840(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130c840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c840_0) == 12, "");

// 0x14130c840 sub_14130c840 (105 bytes)
// likely: the result (heuristic)
int32_t sub_14130c840(struct s_14130c840_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 != 0) {
        a1->f0x8_32 = 1;
        sub_1412dfc00((void *)a1 + 16);
        *(uint64_u *)a3 = 16;
        return 1;
    }
    return v1;
}
