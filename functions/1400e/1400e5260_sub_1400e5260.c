/* sub_1400e5260 @ 0x1400e5260
 * 247 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400e47c0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400e52a4 sub_1400ef250
 *   0x1400e52d9 sub_1417096b8
 *   0x1400e5303 sub_1400f10a0
 *   0x1400e5338 sub_1417096b8
 *   0x1400e534f _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400e5260(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e5260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct class_3644 * */
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* struct s_1400f10a0_0 * */
    uint64_t f0xf8_64;
    uint64_t f0x100_64; /* struct s_1400e5260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e5260_1) == 264, "");

struct s_1400f10a0_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400e5260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e5260_32) == 24, "");

// 0x1400e5260 sub_1400e5260 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1400e5260(uint64_t a1, struct s_1400e5260_1 *a2)
{
    void *v1, *v7, *v9;
    struct s_1400f10a0_0 *v2, *v8;
    uint64_t v3;
    struct class_141fff7e0 *v4, *v6;
    struct s_1400e5260_32 *v5;

    v1 = (void *)a2->f0xe0_64;
    v2 = (struct s_1400f10a0_0 *)a2->f0xf0_64;
    v3 = a2->f0xf8_64;
    v4 = (struct class_141fff7e0 *)a2->f0xc0_64;
    if (v4 != NULL) {
        v5 = (struct s_1400e5260_32 *)a2->f0x100_64;
        sub_1400ef250(__noarg, v4, a2->f0xc8_64);
        v6 = (struct class_141fff7e0 *)a2->f0xc0_64;
        if (a2->f0xd0_64 - (uint64_t)v6 >= 4096) {
            v7 = (void *)v6 - 8;
            if ((uint64_t)v7 - *(uint64_u *)v7 > 31) {
                _invalid_parameter_noinfo_noreturn() /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)v5 = 0;
        v5->f0x10_64 = 0;
    }
    if (v2 == NULL) {
        return;
    }
    v8 = v2;
    while (v1 != v8) {
        sub_1400f10a0(v8);
        v8 = (void *)v8 + 24;
    }
    if (v3 - (uint64_t)v2 >= 4096) {
        v9 = (void *)v2 - 8;
        if ((uint64_t)v9 - *(uint64_u *)v9 > 31) {
            _invalid_parameter_noinfo_noreturn() /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    return;
}
