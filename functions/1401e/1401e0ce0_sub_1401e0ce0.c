/* sub_1401e0ce0 @ 0x1401e0ce0
 * 61 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc740
 * calls:
 *   0x1401e0ceb sub_140550b60
 *   0x1401e0d02 (indirect)
 *   0x1401e0d07 sub_14054abe0
 * tail calls:
 *   atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422fc8e0 g_1422fc8e0 read|arg 8
 *   0x1422fc900 g_1422fc900 read|write 4
 * interface:
 *   signature: void sub_1401e0ce0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401e0ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e0ce0_32) == 56, "");

// 0x1401e0ce0 sub_1401e0ce0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_1401e0ce0(void)
{
    *(uint32_u *)&g_1422fc900 = *(uint32_u *)&g_1422fc900 & 0xfffffffe;
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054abe0(&g_1422fc8e0);
    } else {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1422fc8e0 + 48))(&g_1422fc8e0) /* likely */;
    }
    atexit(sub_141a20450); return;
}
