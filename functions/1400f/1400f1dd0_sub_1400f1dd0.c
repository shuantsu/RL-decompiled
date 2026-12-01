/* sub_1400f1dd0 @ 0x1400f1dd0
 * 142 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400f1d20; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400f1e01 (indirect)
 *   0x1400f1e3a sub_1417096b8
 *   0x1400f1e56 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f1dd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f1dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400f1dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1dd0_1) == 48, "");

struct s_1400f1dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1dd0_32) == 24, "");

// 0x1400f1dd0 sub_1400f1dd0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1400f1dd0(uint64_t a1, struct s_1400f1dd0_1 *a2)
{
    struct s_1400f1dd0_32 *v1;
    void *v2, *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1400f1dd0_32 *)a2->f0x28_64;
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    if (v2 != v3) {
        do {
            VCALL(v2, 0)(v2, 0) /* likely */;
            v2 = v2 + 112;
        } while (v3 != v2);
        v2 = (void *)v1->f0x0_64;
        a1 = __clobbered_rcx;
    }
    v4 = v1->f0x10_64 - (uint64_t)v2;
    if (v4 >= 4096) {
        v5 = v2 - 8;
        if ((uint64_t)v5 - *(uint64_u *)v5 > 31) {
            _invalid_parameter_noinfo_noreturn(a1, v4) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)v1 = 0;
    v1->f0x10_64 = 0;
    return;
}
