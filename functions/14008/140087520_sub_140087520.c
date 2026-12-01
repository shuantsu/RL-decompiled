/* sub_140087520 @ 0x140087520
 * 119 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140086200; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140087578 sub_1417096b8
 *   0x14008758f _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140087520(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140087520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[16];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140087520_1) == 288, "");

// 0x140087520 sub_140087520 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140087520(uint64_t a1, struct s_140087520_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a2->f0x118_64;
    if (v1 < 16) {
        return;
    }
    v2 = (void *)a2->f0x100_64;
    v3 = v1 + 1;
    if (v3 >= 4096) {
        v4 = v2 - 8;
        v5 = v4 - *(uint64_u *)v4;
        if ((uint64_t)v5 > 31) {
            _invalid_parameter_noinfo_noreturn(v5, v3) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    return;
}
