/* sub_1403de3c0 @ 0x1403de3c0
 * 239 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de406 (indirect)
 *   0x1403de445 sub_1417096b8
 *   0x1403de47c sub_1417096b8
 *   0x1403de4a8 _invoke_watson (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403de3c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403de3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de3c0_0) == 40, "");

// 0x1403de3c0 sub_1403de3c0 (239 bytes)
// likely: that there is no result (heuristic)
void sub_1403de3c0(struct s_1403de3c0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v5;
    int64_t v4;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        do {
            v2 = *(ptr_u *)(a1->f0x8_64 + (((v1 + (a1->f0x18_64 - 1)) & (a1->f0x10_64 - 1)) << 3));
            VCALL(v2, 0)(v2 + 8) /* likely */;
            v3 = a1->f0x20_64;
            v1 = v3 - 1;
            a1->f0x20_64 = v1;
        } while (v3 != 1);
        a1->f0x18_64 = 0;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v4 = a1->f0x10_64;
    if (v4 >= 1) {
        do {
            v4 = v4 - 1;
            if (*(uint64_u *)(a1->f0x8_64 + (v4 << 3)) != 0) {
                sub_14038f780();
            }
        } while (v4 > 0);
    }
    v5 = (void *)a1->f0x8_64;
    if (a1->f0x10_64 << 3 >= 4096) {
        if ((uint64_t)v5 - *(uint64_u *)(v5 - 8) - 8 > 31) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
