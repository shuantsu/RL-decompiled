/* sub_1400cbe10 @ 0x1400cbe10
 * 77 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400cbb60; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400cbe49 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeec8 g_141ffeec8 addr|stored
 * interface:
 *   signature: i64@rax sub_1400cbe10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cbe10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbe10_1) == 80, "");

// 0x1400cbe10 sub_1400cbe10 (77 bytes)
// likely: the result (heuristic)
uint64_t sub_1400cbe10(uint64_t a1, struct s_1400cbe10_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    void *v1;
    uint64_t v2;

    *(uint128_u *)((void *)a2 + 112) = xmm6;
    a2->f0x40_64 = (uint64_t)&g_141ffeec8;
    v1 = (void *)a2->f0x48_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141ffeec8;
    } else {
        v2 = VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return v2;
}
