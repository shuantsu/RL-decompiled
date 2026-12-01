/* sub_140791dc0 @ 0x140791dc0
 * 50 bytes, 6 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140791dc4 sub_140786820
 * tail calls:
 *   sub_140783980
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140791dc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140791dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791dc0_32) == 188, "");

// 0x140791dc0 sub_140791dc0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140791dc0(void)
{
    struct s_140791dc0_32 *v1;
    int32_t v2;
    bool v3;

    v1 = (struct s_140791dc0_32 *)sub_140786820();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xb8_32;
    if (v2 < 1) {
        v3 = v2 == 0;
    } else {
        v1->f0xb8_32 = v2 - 1;
        v3 = v2 == 1;
    }
    if (v3) {
        sub_140783980(); return;
    }
    return;
}
