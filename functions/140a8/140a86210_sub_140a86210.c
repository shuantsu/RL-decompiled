/* sub_140a86210 @ 0x140a86210
 * 85 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8622c (indirect)
 *   0x140a8623c (indirect)
 *   0x140a86249 sub_140506fb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a86210(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a86210_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a86210_1) == 8, "");

// 0x140a86210 sub_140a86210 (85 bytes)
// likely: the result (heuristic)
int32_t sub_140a86210(uint32_t a1, struct s_140a86210_1 *a2)
{
    if ((a1 & 0xfffffff9) != 0 || a1 == 2) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(a2) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
