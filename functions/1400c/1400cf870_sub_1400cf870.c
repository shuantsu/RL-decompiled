/* sub_1400cf870 @ 0x1400cf870
 * 163 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cf920
 * calls:
 *   0x1400cf8b8 sub_1417096b8
 *   0x1400cf903 sub_1417096b8
 *   0x1400cf917 _invalid_parameter_noinfo_noreturn (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1400cf870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cf870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cf870_0) == 40, "");

// 0x1400cf870 sub_1400cf870 (163 bytes)
// likely: the result (heuristic)
float sub_1400cf870(struct s_1400cf870_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2, *v5, *v6;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x20_64 != 0) {
        *(uint128_u *)((void *)a1 + 24) = 0;
    }
    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x8_64;
    while (v1 != 0) {
        v3 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            sub_14038f780();
            v1 = v3;
            v2 = (void *)a1->f0x8_64;
        } else {
            v1 = v3;
        }
    }
    if (v2 == NULL) {
        *(uint128_u *)&a1->f0x8_64 = 0;
        return 0.0f;
    }
    v4 = a1->f0x10_64 << 3;
    if (v4 >= 4096) {
        v5 = v2 - 8;
        v6 = v5 - *(uint64_u *)v5;
        if ((uint64_t)v6 > 31) {
            _invalid_parameter_noinfo_noreturn(v6, v4) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)&a1->f0x8_64 = 0;
    return 0.0f;
}
