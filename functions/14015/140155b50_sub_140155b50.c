/* sub_140155b50 @ 0x140155b50
 * 53 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140155ae0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140155b76 CryptReleaseContext (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007660 g_142007660 addr|stored
 * interface:
 *   signature: i64@rax sub_140155b50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140155b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155b50_1) == 56, "");

// 0x140155b50 sub_140155b50 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_140155b50(uint64_t a1, struct s_140155b50_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x28_64 = (uint64_t)&g_142007660;
    v1 = a2->f0x30_64;
    if (v1 == 0) {
        v2 = (uint64_t)&g_142007660;
    } else {
        v2 = CryptReleaseContext(v1, 0) /* likely */;
    }
    return v2;
}
