/* sub_1416e2540 @ 0x1416e2540
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2551 sub_1416e3740
 *   0x1416e2566 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: void sub_1416e2540(i64 a0@rcx (likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e2540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2540_32) == 128, "");

// 0x1416e2540 sub_1416e2540 (52 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_1416e2540(uint64_t a1, uint32_t a2)
{
    if ((uint32_t)sub_1416e3740(0) == 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 120))(a1, a2) /* likely */;
    }
    return;
}
