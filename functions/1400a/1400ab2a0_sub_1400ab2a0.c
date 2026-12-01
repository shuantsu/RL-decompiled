/* sub_1400ab2a0 @ 0x1400ab2a0
 * 232 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a9060; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ab322 sub_1417096b8
 *   0x1400ab380 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400ab2a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ab2a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[920];
            uint8_t f0x398_8;
            uint8_t _pad_0x399[23];
            uint64_t f0x3b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[920];
            uint64_t f0x398_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ab2a0_1) == 952, "");

// 0x1400ab2a0 sub_1400ab2a0 (232 bytes)
// likely: the result (heuristic)
int32_t sub_1400ab2a0(uint64_t a1, struct s_1400ab2a0_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    *(uint128_u *)((void *)a2 + 1136) = xmm10;
    *(uint128_u *)((void *)a2 + 1120) = xmm9;
    *(uint128_u *)((void *)a2 + 1104) = xmm8;
    *(uint128_u *)((void *)a2 + 1088) = xmm7;
    *(uint128_u *)((void *)a2 + 1072) = xmm6;
    v1 = a2->f0x3b0_64;
    if (v1 >= 16) {
        v2 = (void *)a2->f0x398_64;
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
    }
    *(uint64_u *)((void *)a2 + 936) = 0;
    a2->f0x3b0_64 = 15;
    a2->f0x398_8 = 0;
    return 15;
}
