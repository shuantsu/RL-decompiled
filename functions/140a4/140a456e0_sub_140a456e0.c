/* sub_140a456e0 @ 0x140a456e0
 * 96 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a456ef (indirect)
 *   0x140a456ff (indirect)
 *   0x140a4570c sub_140506fb0
 *   0x140a4571b (indirect)
 *   0x140a45728 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a456e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a456e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a456e0_1) == 8, "");

// 0x140a456e0 sub_140a456e0 (96 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140a456e0(uint64_t a1, struct s_140a456e0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)VCALL(a2, 21)(a2, a2, a3) /* likely */ != 0) {
        return 1;
    }
    if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ != 0) {
        return 1;
    }
    if ((uint32_t)sub_140506fb0(a2) == 0) {
        if ((uint32_t)VCALL(a2, 9)(a2) /* likely */ == 0) {
            v1 = VCALL(a2, 10)(a2) /* likely */;
            if ((uint32_t)v1 == 0) {
                return v1;
            }
        }
    }
    return 1;
}
