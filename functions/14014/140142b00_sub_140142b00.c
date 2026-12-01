/* sub_140142b00 @ 0x140142b00
 * 227 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140142560; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140142b51 sub_1417096b8
 *   0x140142baa sub_1417096b8
 *   0x140142bdb _invalid_parameter_noinfo_noreturn (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 addr|stored
 * interface:
 *   signature: i64@rax sub_140142b00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140142b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[88];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140142b00_1) == 336, "");

// 0x140142b00 sub_140142b00 (227 bytes)
// likely: the result (heuristic)
uint64_t sub_140142b00(uint64_t a1, struct s_140142b00_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v5, v6;
    void *v3, *v4, *v7;

    *(uint128_u *)((void *)a2 + 352) = xmm6;
    v1 = a2->f0x78_64;
    if (v1 != 0) {
        v2 = a2->f0x88_64 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&a2->f0x78_64 = 0;
        a2->f0x88_64 = 0;
    }
    a2->f0xd0_64 = (uint64_t)&g_142000338;
    v5 = a2->f0xd8_64;
    if (v5 == 0) {
        v6 = (uint64_t)&g_142000338;
        a2->f0x148_64 = 0;
        return v6;
    }
    v2 = a2->f0xe8_64 - v5;
    if (v2 >= 4096) {
        v7 = (void *)(v5 - 8);
        v4 = v7 - *(uint64_u *)v7;
        if ((uint64_t)v4 > 31) {
            _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
            __trap("ud");
        }
    }
    v6 = sub_14038f780();
    *(uint128_u *)&a2->f0xd8_64 = 0;
    a2->f0xe8_64 = 0;
    a2->f0x148_64 = 0;
    return v6;
}
