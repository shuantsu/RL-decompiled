/* sub_1412368a0 @ 0x1412368a0
 * 43 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412368a5 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412368a0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412368a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412368a0_0) == 208, "");

// 0x1412368a0 sub_1412368a0 (43 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1412368a0(struct s_1412368a0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0xc8_64 + 32);
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)v1)(a1, a2) /* likely */;
}
