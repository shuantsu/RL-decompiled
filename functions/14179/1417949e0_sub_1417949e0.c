/* sub_1417949e0 @ 0x1417949e0
 * 130 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141794a1c (indirect)
 *   0x141794a2f (indirect)
 *   0x141794a43 sub_1417949e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417949e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417949e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417949e0_0) == 32, "");

// 0x1417949e0 sub_1417949e0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_1417949e0(struct s_1417949e0_0 *a1, uint64_t a2)
{
    void *v1;
    bool v2;

    do {
        v1 = (void *)(a1->f0x18_64 & 0xfffffffffffffffe);
        v2 = v1 == NULL;
        a1 = (struct s_1417949e0_0 *)(v2 ? 0 : (uint64_t)v1 + 56);
        if (!v2) {
            if ((uint8_t)((fn_t)a2)(v1, 0) /* likely */ == 0) break;
        }
        if (a1 != NULL) {
            if ((uint8_t)((fn_t)a2)(a1, 0) /* likely */ == 0) break;
        }
        if (!v2) {
            sub_1417949e0(v1, a2) /* likely */;
        }
    } while (a1 != NULL);
    return;
}
