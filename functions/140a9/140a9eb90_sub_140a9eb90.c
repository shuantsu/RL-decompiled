/* sub_140a9eb90 @ 0x140a9eb90
 * 119 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9eba5 (indirect)
 *   0x140a9ebb5 (indirect)
 *   0x140a9ebc5 (indirect)
 *   0x140a9ebd2 sub_140506fb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a9eb90(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9eb90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9eb90_1) == 8, "");

// 0x140a9eb90 sub_140a9eb90 (119 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_140a9eb90(uint32_t a1, struct s_140a9eb90_1 *a2, uint64_t a3)
{
    if ((uint32_t)VCALL(a2, 21)(a2, a2, a3) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 58)(a2) /* likely */ == 0) {
                if ((uint32_t)sub_140506fb0(a2) == 0) {
                    return 0;
                }
            }
        }
    }
    if (a1 > 9 || !(((uint32_t)721 >> (a1 & 0x1f)) & 1)) {
        return 0;
    }
    return 1;
}
