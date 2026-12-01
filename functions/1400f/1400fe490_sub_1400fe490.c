/* sub_1400fe490 @ 0x1400fe490
 * 166 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400fdd40; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400fe500 sub_1417096b8
 *   0x1400fe52e _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 addr|stored
 * interface:
 *   signature: i64@rax sub_1400fe490(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7}; writes {rax, xmm0, xmm6, xmm7, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fe490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint64_t f0x138_64; /* pointer */
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fe490_1) == 336, "");

// 0x1400fe490 sub_1400fe490 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fe490(uint64_t a1, struct s_1400fe490_1 *a2)
{
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v5;
    void *v3, *v4;

    *(uint128_u *)((void *)a2 + 400) = xmm7;
    *(uint128_u *)((void *)a2 + 384) = xmm6;
    a2->f0x130_64 = (uint64_t)&g_142000338;
    v1 = a2->f0x138_64;
    if (v1 == 0) {
        return (uint64_t)&g_142000338;
    }
    v2 = a2->f0x148_64 - v1;
    if (v2 >= 4096) {
        v3 = (void *)(v1 - 8);
        v4 = v3 - *(uint64_u *)v3;
        if ((uint64_t)v4 > 31) {
            _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
            __trap("ud");
        }
    }
    v5 = sub_14038f780();
    *(uint128_u *)&a2->f0x138_64 = 0;
    a2->f0x148_64 = 0;
    return v5;
}
