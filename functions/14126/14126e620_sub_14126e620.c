/* sub_14126e620 @ 0x14126e620
 * 40 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e625 __chkstk
 *   0x14126e639 sub_141237b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14126e620(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126e620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e620_32) == 40, "");

// 0x14126e620 sub_14126e620 (40 bytes)
// likely: the result (heuristic)
int32_t sub_14126e620(uint32_t a1, void *a2)
{
    __chkstk();
    if (a1 == 2) {
        sub_141237b40(*(uint64_u *)(*(uint64_u *)a2 + 32));
    }
    return 1;
}
