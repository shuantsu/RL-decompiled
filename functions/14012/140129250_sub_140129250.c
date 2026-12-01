/* sub_140129250 @ 0x140129250
 * 112 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140129110; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14012929b sub_1417096b8
 *   0x1401292a3 sub_14038f780
 *   0x1401292b8 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140129250(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140129250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140129250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129250_1) == 48, "");

struct s_140129250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129250_32) == 24, "");

// 0x140129250 sub_140129250 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140129250(uint64_t a1, struct s_140129250_1 *a2)
{
    struct s_140129250_32 *v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = (struct s_140129250_32 *)a2->f0x28_64;
    v2 = v1->f0x0_64;
    if (v2 == 0) {
        sub_14038f780();
        return;
    }
    v3 = v1->f0x10_64 - v2;
    if (v3 >= 4096) {
        v4 = (void *)(v2 - 8);
        v5 = v4 - *(uint64_u *)v4;
        if ((uint64_t)v5 > 31) {
            _invalid_parameter_noinfo_noreturn(v5, v3) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    sub_14038f780();
    return;
}
