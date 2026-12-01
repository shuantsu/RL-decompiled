/* sub_1400e1810 @ 0x1400e1810
 * 257 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400de130; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400e18a6 sub_1417096b8
 *   0x1400e18cf _Init_thread_abort
 *   0x1400e1909 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x14251e770 g_14251e770 addr
 *   0x14251eda0 g_14251eda0 arg
 * interface:
 *   signature: void sub_1400e1810(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e1810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1810_1) == 592, "");

// 0x1400e1810 sub_1400e1810 (257 bytes)
// likely: that there is no result (heuristic)
void sub_1400e1810(uint64_t a1, struct s_1400e1810_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    void *v1, *v2, *v3, *v5, *v7, *v8;
    uint64_t v4, v6;

    *(uint128_u *)((void *)a2 + 832) = xmm10;
    *(uint128_u *)((void *)a2 + 816) = xmm9;
    *(uint128_u *)((void *)a2 + 800) = xmm8;
    *(uint128_u *)((void *)a2 + 784) = xmm7;
    *(uint128_u *)((void *)a2 + 768) = xmm6;
    v1 = (void *)a2->f0x248_64;
    if ((void *)v1 == &g_14251e770) {
        _Init_thread_abort(&g_14251eda0);
        return;
    }
    for (;;) {
        v2 = v1 - 88;
        *(ptr_u *)v2 = (void *)&g_142000338;
        v3 = v1 - 80;
        v4 = *(uint64_u *)v3;
        if (v4 == 0) goto continue_b7;
        v5 = v1 - 64;
        v6 = *(uint64_u *)v5 - v4;
        if (v6 >= 4096) {
            v7 = (void *)(v4 - 8);
            v8 = v7 - *(uint64_u *)v7;
            if ((uint64_t)v8 > 31) {
                _invalid_parameter_noinfo_noreturn(v8, v6) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)v3 = 0;
        *(uint64_u *)v5 = 0;
    continue_b7:
        if ((uint64_t)v1 != 0x14251e7c8) {
            v1 = v2;
        } else {
            break;
        }
    }
    _Init_thread_abort(&g_14251eda0);
    return;
}
