/* sub_140310570 @ 0x140310570
 * 106 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140310592 (indirect)
 *   0x1403105a6 sub_14030d9a0
 *   0x1403105b8 sub_14030d9a0
 *   0x1403105ca sub_14030d9a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140310570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310570_1) == 16, "");

// 0x140310570 sub_140310570 (106 bytes)
// likely: that there is no result (heuristic)
void sub_140310570(void *a1, struct s_140310570_1 *a2)
{
    void *v1;

    if (a2->f0x8_64 != 0) {
        v1 = (void *)a2->f0x0_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                sub_14030d9a0(a1, a2, a1 + 232);
                sub_14030d9a0(a1, a2, a1 + 248);
                sub_14030d9a0(a1, a2, a1 + 264);
            }
        }
    }
    return;
}
