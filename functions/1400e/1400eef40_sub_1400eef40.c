/* sub_1400eef40 @ 0x1400eef40
 * 197 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400eee60; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400eef78 (indirect)
 *   0x1400eefa8 (indirect)
 *   0x1400eefe1 sub_1417096b8
 *   0x1400eeffd _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400eef40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400eef40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_1400eef40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eef40_1) == 64, "");

struct s_1400eef40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eef40_32) == 24, "");

// 0x1400eef40 sub_1400eef40 (197 bytes)
// likely: that there is no result (heuristic)
void sub_1400eef40(uint64_t a1, struct s_1400eef40_1 *a2)
{
    uint64_t v1, v6;
    void *v2, *v4, *v5, *v7;
    struct s_1400eef40_32 *v3;

    v1 = a2->f0x28_64;
    v2 = (void *)a2->f0x30_64;
    if (v1 != 0) {
        do {
            VCALL(v2, 0)(v2, 0) /* likely */;
            v2 = v2 + 48;
            v1 = v1 - 48;
        } while (v1 != 0);
        a1 = __clobbered_rcx;
    }
    v3 = (struct s_1400eef40_32 *)a2->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    if (v4 != v5) {
        do {
            VCALL(v4, 0)(v4, 0) /* likely */;
            v4 = v4 + 48;
        } while (v5 != v4);
        v4 = (void *)v3->f0x0_64;
        a1 = __clobbered_rcx;
    }
    v6 = v3->f0x10_64 - (uint64_t)v4;
    if (v6 >= 4096) {
        v7 = v4 - 8;
        if ((uint64_t)v7 - *(uint64_u *)v7 > 31) {
            _invalid_parameter_noinfo_noreturn(a1, v6) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)v3 = 0;
    v3->f0x10_64 = 0;
    return;
}
