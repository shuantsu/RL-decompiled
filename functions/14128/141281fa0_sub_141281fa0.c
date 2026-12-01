/* sub_141281fa0 @ 0x141281fa0
 * 42 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281fa5 __chkstk
 *   0x141281fb7 sub_14120d220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f9d798 g_141f9d798 arg
 * interface:
 *   signature: void sub_141281fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141281fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281fa0_32) == 12, "");

// 0x141281fa0 sub_141281fa0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_141281fa0(void *a1)
{
    struct s_141281fa0_32 *v1;

    __chkstk();
    v1 = (struct s_141281fa0_32 *)sub_14120d220(a1, 14, &g_141f9d798);
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 | 1;
    }
    return;
}
