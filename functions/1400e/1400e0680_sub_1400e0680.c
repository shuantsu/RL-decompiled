/* sub_1400e0680 @ 0x1400e0680
 * 242 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400de130; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400e070f sub_1417096b8
 *   0x1400e076a _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x14251ed48 g_14251ed48 addr|stored
 * interface:
 *   signature: void sub_1400e0680(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e0680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* pointer */
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[128];
    uint64_t f0x2f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e0680_1) == 760, "");

// 0x1400e0680 sub_1400e0680 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1400e0680(uint64_t a1, struct s_1400e0680_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2;
    void *v3, *v4;

    *(uint128_u *)((void *)a2 + 832) = xmm10;
    *(uint128_u *)((void *)a2 + 816) = xmm9;
    *(uint128_u *)((void *)a2 + 800) = xmm8;
    *(uint128_u *)((void *)a2 + 784) = xmm7;
    *(uint128_u *)((void *)a2 + 768) = xmm6;
    a2->f0x250_64 = (uint64_t)&g_142000338;
    v1 = a2->f0x258_64;
    if (v1 == 0) {
        a2->f0x2f0_64 = (uint64_t)&g_14251ed48;
        return;
    }
    v2 = a2->f0x268_64 - v1;
    if (v2 >= 4096) {
        v3 = (void *)(v1 - 8);
        v4 = v3 - *(uint64_u *)v3;
        if ((uint64_t)v4 > 31) {
            _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)&a2->f0x258_64 = 0;
    a2->f0x268_64 = 0;
    a2->f0x2f0_64 = (uint64_t)&g_14251ed48;
    return;
}
