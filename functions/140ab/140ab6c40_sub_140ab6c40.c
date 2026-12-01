/* sub_140ab6c40 @ 0x140ab6c40
 * 124 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab6c4f (indirect)
 *   0x140ab6c5f (indirect)
 *   0x140ab6c6f (indirect)
 *   0x140ab6c7c (indirect)
 *   0x140ab6c84 sub_140506bf0
 *   0x140ab6c90 sub_140506fb0
 *   0x140ab6c9f (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140ab6c40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab6c40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6c40_1) == 8, "");

// 0x140ab6c40 sub_140ab6c40 (124 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140ab6c40(uint64_t a1, struct s_140ab6c40_1 *a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)VCALL(a2, 21)(a2, a2, a3) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 7)(a2) /* likely */ != 0) {
                v1 = VCALL(a2, 60)(a2) /* likely */;
                if ((uint32_t)sub_140506bf0((uint32_t)v1) == 0) goto L_b5;
            }
            if ((uint32_t)sub_140506fb0(a2) == 0) {
                return 0;
            }
        }
    }
L_b5:
    if ((uint32_t)VCALL(a2, 25)(a2) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
