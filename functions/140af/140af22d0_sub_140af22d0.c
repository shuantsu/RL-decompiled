/* sub_140af22d0 @ 0x140af22d0
 * 56 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af22e5 free (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140af22d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af22d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af22d0_0) == 504, "");

// 0x140af22d0 sub_140af22d0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_140af22d0(struct s_140af22d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x1e0_64;
    if (v1 != 0) {
        free(v1) /* likely */;
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_64 = 0;
    return 0;
}
