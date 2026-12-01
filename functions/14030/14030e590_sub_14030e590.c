/* sub_14030e590 @ 0x14030e590
 * 55 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e5a1 sub_1402d50b0
 *   0x14030e5b7 sub_1402d50b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b514a0 u"\r\n"
 * interface:
 *   signature: void sub_14030e590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030e590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030e590_0) == 20, "");

// 0x14030e590 sub_14030e590 (55 bytes)
// likely: that there is no result (heuristic)
void sub_14030e590(struct s_14030e590_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 24;
    sub_1402d50b0(v1, a2);
    if (a1->f0x10_32 != 0) {
        sub_1402d50b0(v1, u"\r\n");
    }
    return;
}
