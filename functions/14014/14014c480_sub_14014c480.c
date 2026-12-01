/* sub_14014c480 @ 0x14014c480
 * 310 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140149830; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14014c4b6 sub_1400ef250
 *   0x14014c4f1 sub_1417096b8
 *   0x14014c533 class_141fff7e0::class_141fff7e0 (18)
 *   0x14014c579 sub_1417096b8
 *   0x14014c597 sub_14014f560
 *   0x14014c5ae _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14014c480(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14014c480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct class_3644 * */
    uint64_t f0x298_64; /* pointer */
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[40];
    uint64_t f0x2d0_64; /* struct class_3644 * */
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c480_1) == 744, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x14014c480 sub_14014c480 (310 bytes)
// likely: that there is no result (heuristic)
void sub_14014c480(void *a1, struct s_14014c480_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint64_t r8; // = r8 at entry
    struct class_141fff7e0 *v1, *v2;
    uint64_t v3;
    void *v4, *v6, *v7;
    struct class_141fff7e0 *v5;

    v1 = (struct class_141fff7e0 *)a2->f0x290_64;
    if (v1 != NULL) {
        sub_1400ef250(__noarg, v1, a2->f0x298_64);
        v2 = (struct class_141fff7e0 *)a2->f0x290_64;
        v3 = a2->f0x2a0_64 - (uint64_t)v2;
        if (v3 >= 4096) {
            v4 = (void *)v2 - 8;
            a1 = v4 - *(uint64_u *)v4;
            if ((uint64_t)a1 > 31) {
                _invalid_parameter_noinfo_noreturn(a1, v3) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&a2->f0x290_64 = 0;
        a2->f0x2a0_64 = 0;
        v1 = (struct class_141fff7e0 *)__clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        a1 = (void *)__clobbered_rcx;
    }
    v5 = (struct class_141fff7e0 *)a2->f0x2d0_64;
    if (v5 == NULL) {
        sub_14014f560((void *)a2 + 40, v1, r8, r9) /* likely */;
        return;
    }
    v6 = (void *)a2->f0x2d8_64;
    if (v5 != v6) {
        do {
            class_141fff7e0__ctor_18(v5, v1, r8, r9) /* likely */;
            v5 = (void *)v5 + 144;
            v1 = (struct class_141fff7e0 *)__clobbered_rdx;
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        } while (v6 != v5);
        v5 = (struct class_141fff7e0 *)a2->f0x2d0_64;
        a1 = (void *)__clobbered_rcx;
    }
    v3 = a2->f0x2e0_64 - (uint64_t)v5;
    if (v3 >= 4096) {
        v7 = (void *)v5 - 8;
        if ((uint64_t)v7 - *(uint64_u *)v7 > 31) {
            _invalid_parameter_noinfo_noreturn(a1, v3) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)&a2->f0x2d0_64 = 0;
    a2->f0x2e0_64 = 0;
    v1 = (struct class_141fff7e0 *)__clobbered_rdx;
    r8 = __clobbered_r8;
    r9 = __clobbered_r9;
    sub_14014f560((void *)a2 + 40, v1, r8, r9) /* likely */;
    return;
}
