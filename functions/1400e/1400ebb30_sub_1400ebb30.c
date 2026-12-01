/* sub_1400ebb30 @ 0x1400ebb30
 * 159 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400eadb0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ebb68 (indirect)
 *   0x1400ebba2 sub_1417096b8
 *   0x1400ebbc7 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ebb30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ebb30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ebb30_1) == 184, "");

// 0x1400ebb30 sub_1400ebb30 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1400ebb30(uint64_t a1, struct s_1400ebb30_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a2->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a2->f0xa8_64;
    if (v1 != v2) {
        do {
            VCALL(v1, 0)(v1, 0) /* likely */;
            v1 = v1 + 80;
        } while (v2 != v1);
        v1 = (void *)a2->f0xa0_64;
        a1 = __clobbered_rcx;
    }
    v3 = a2->f0xb0_64 - (uint64_t)v1;
    if (v3 >= 4096) {
        v4 = v1 - 8;
        if ((uint64_t)v4 - *(uint64_u *)v4 > 31) {
            _invalid_parameter_noinfo_noreturn(a1, v3) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)&a2->f0xa0_64 = 0;
    a2->f0xb0_64 = 0;
    return;
}
