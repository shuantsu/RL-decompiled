/* sub_140142c50 @ 0x140142c50
 * 144 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140142560; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140142ca3 sub_1417096b8
 *   0x140142cd8 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140142c50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140142c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[80];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140142c50_1) == 312, "");

// 0x140142c50 sub_140142c50 (144 bytes)
// likely: that there is no result (heuristic)
void sub_140142c50(uint64_t a1, struct s_140142c50_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2;
    void *v3, *v4;

    *(uint128_u *)((void *)a2 + 352) = xmm6;
    v1 = a2->f0x120_64;
    if (v1 == 0) {
        a2->f0xc8_64 = 0;
        return;
    }
    v2 = a2->f0x130_64 - v1;
    if (v2 >= 4096) {
        v3 = (void *)(v1 - 8);
        v4 = v3 - *(uint64_u *)v3;
        if ((uint64_t)v4 > 31) {
            _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)&a2->f0x120_64 = 0;
    a2->f0x130_64 = 0;
    a2->f0xc8_64 = 0;
    return;
}
