/* sub_1412941c0 @ 0x1412941c0
 * 34 bytes, 5 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412941ca __chkstk
 *   0x1412941d8 sub_1411f6b30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412941c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412941c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412941c0_0) == 24, "");

// 0x1412941c0 sub_1412941c0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1412941c0(struct s_1412941c0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if (a1->f0x14_32 == 2) {
            sub_1411f6b30(a1);
        }
    }
    return;
}
