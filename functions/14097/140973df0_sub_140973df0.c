/* sub_140973df0 @ 0x140973df0
 * 60 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140973e18 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: i32@rax sub_140973df0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140973df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973df0_32) == 1108, "");

// 0x140973df0 sub_140973df0 (60 bytes)
// likely: the result (heuristic)
int32_t sub_140973df0(void)
{
    void *v1;
    bool v2;

    if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x40000) == 0) {
        v1 = *(ptr_u *)&g_1424fff10;
        v2 = (uint32_t)VCALL(v1, 31)(v1) /* likely */ != 0;
        return v2;
    }
    return 0;
}
