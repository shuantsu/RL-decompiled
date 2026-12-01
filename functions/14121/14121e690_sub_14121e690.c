/* sub_14121e690 @ 0x14121e690
 * 63 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121e697 __chkstk
 *   0x14121e6b1 sub_1411ab670
 *   0x14121e6b9 sub_14071e180
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14121e690(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121e690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e690_0) == 112, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x14121e690 sub_14121e690 (63 bytes)
// likely: the result (heuristic)
uint64_t sub_14121e690(struct s_14121e690_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x68_64 != 0) {
        v1 = sub_14071e180(sub_1411ab670(a1));
        return ((fn_t)a1->f0x68_64)(0, v1) /* likely */;
    }
    return 0;
}
