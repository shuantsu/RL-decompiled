/* sub_14008c000 @ 0x14008c000
 * 57 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14008bf90; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14008c02d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeec8 g_141ffeec8 addr|stored
 * interface:
 *   signature: i64@rax sub_14008c000(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008c000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008c000_1) == 48, "");

// 0x14008c000 sub_14008c000 (57 bytes)
// likely: the result (heuristic)
uint64_t sub_14008c000(uint64_t a1, struct s_14008c000_1 *a2)
{
    void *v1;
    uint64_t v2;

    a2->f0x20_64 = (uint64_t)&g_141ffeec8;
    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_141ffeec8;
    } else {
        v2 = VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return v2;
}
