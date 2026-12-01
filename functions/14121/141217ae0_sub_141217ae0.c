/* sub_141217ae0 @ 0x141217ae0
 * 64 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217ae7 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141217ae0(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141217ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141217ae0_0) == 208, "");

// 0x141217ae0 sub_141217ae0 (64 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_141217ae0(struct s_141217ae0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    v2 = a1->f0xc8_64;
    if (v2 != 0) {
        return ((fn_t)v2)(a2, a3, a4, v1) /* likely */;
    }
    return v2;
}
