/* sub_1416e2490 @ 0x1416e2490
 * 89 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e24a9 sub_1416e3740
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i64@rax sub_1416e2490(i64 a0@rcx (likely), i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e2490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2490_32) == 112, "");

// 0x1416e2490 sub_1416e2490 (89 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
uint64_t sub_1416e2490(uint64_t a1, uint32_t a2, uint64_t a3)
{
    if ((uint32_t)sub_1416e3740(0) == 0) {
        return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 104))(a1, a2, a3) /* likely */;
    }
    return 2;
}
