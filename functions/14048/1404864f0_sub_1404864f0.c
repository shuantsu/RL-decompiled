/* sub_1404864f0 @ 0x1404864f0
 * 123 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048652f (indirect)
 *   0x140486552 (indirect)
 * tail calls:
 *   sub_14038f7b0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404864f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404864f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404864f0_1) == 84, "");

// 0x1404864f0 sub_1404864f0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_1404864f0(void *a1, struct s_1404864f0_1 *a2)
{
    void *v1;
    int32_t v2, v3;

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1 + 8, 4) /* likely */;
    } else {
        v1 = a1 + 11;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    sub_14038f7b0(a2, a1 + 16); return;
}
