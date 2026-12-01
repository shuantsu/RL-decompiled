/* sub_14124b9b0 @ 0x14124b9b0
 * 44 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b9b5 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14124b9b0(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124b9b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124b9b0_2) == 24, "");

// 0x14124b9b0 sub_14124b9b0 (44 bytes)
// likely: the result (heuristic)
uint64_t sub_14124b9b0(uint8_t a1, uint64_t a2, struct s_14124b9b0_2 *a3)
{
    __chkstk();
    if (a1 != a3->f0x0_32) {
        return a1;
    }
    return ((fn_t)a3->f0x8_64)(a2, a3->f0x10_64, a3) /* likely */;
}
