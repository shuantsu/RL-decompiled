/* sub_1400ea3f0 @ 0x1400ea3f0
 * 152 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400e9700; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ea421 sub_1400ef250
 *   0x1400ea452 sub_1417096b8
 *   0x1400ea469 sub_1400f2030
 *   0x1400ea480 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ea3f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ea3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct class_3644 * */
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64; /* struct s_1400ea3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea3f0_1) == 248, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400ea3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea3f0_32) == 24, "");

// 0x1400ea3f0 sub_1400ea3f0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1400ea3f0(uint64_t a1, struct s_1400ea3f0_1 *a2)
{
    struct class_141fff7e0 *v1, *v3;
    struct s_1400ea3f0_32 *v2;
    uint64_t v4;
    void *v5, *v6;

    v1 = (struct class_141fff7e0 *)a2->f0xc0_64;
    if (v1 == NULL) {
        sub_1400f2030((void *)a2 + 160);
        return;
    }
    v2 = (struct s_1400ea3f0_32 *)a2->f0xf0_64;
    sub_1400ef250(__noarg, v1, a2->f0xc8_64);
    v3 = (struct class_141fff7e0 *)a2->f0xc0_64;
    v4 = a2->f0xd0_64 - (uint64_t)v3;
    if (v4 >= 4096) {
        v5 = (void *)v3 - 8;
        v6 = v5 - *(uint64_u *)v5;
        if ((uint64_t)v6 > 31) {
            _invalid_parameter_noinfo_noreturn(v6, v4) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)v2 = 0;
    v2->f0x10_64 = 0;
    sub_1400f2030((void *)a2 + 160);
    return;
}
