/* sub_1400ce710 @ 0x1400ce710
 * 113 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141ffeeb0::class_141ffeeb0 (10); the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ce762 sub_1417096b8
 *   0x1400ce779 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ce710(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ce710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ce710_1) == 112, "");

// 0x1400ce710 sub_1400ce710 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1400ce710(uint64_t a1, struct s_1400ce710_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a2->f0x68_64;
    if (v1 < 16) {
        return;
    }
    v2 = (void *)a2->f0x50_64;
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
