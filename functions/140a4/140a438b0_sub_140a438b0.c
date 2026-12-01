/* sub_140a438b0 @ 0x140a438b0
 * 50 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a438c6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a438b0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a438b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a438b0_2) == 33, "");

// 0x140a438b0 sub_140a438b0 (50 bytes)
// likely: the result (heuristic)
int32_t sub_140a438b0(uint32_t a1, void *a2, struct s_140a438b0_2 *a3)
{
    if (a1 == 8 && (a3->f0x20_8 & 4) != 0) {
        if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ != 2) {
            return 1;
        }
    }
    return 0;
}
