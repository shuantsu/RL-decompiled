/* sub_14124aff0 @ 0x14124aff0
 * 69 bytes, 7 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124aff5 __chkstk
 *   0x14124b01f sub_14124b040
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14124aff0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124aff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[72];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124aff0_0) == 192, "");

// 0x14124aff0 sub_14124aff0 (69 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_14124aff0(struct s_14124aff0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x68_64 == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        return ((fn_t)v1)(a2, a2) /* likely */;
    }
    sub_14124b040();
    return 0;
}
