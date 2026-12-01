/* sub_141577b20 @ 0x141577b20
 * 162 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577b40 sub_141577e30
 *   0x141577b5d sub_141577a40
 *   0x141577b72 sub_14154eca0
 *   0x141577ba1 sub_141563800
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141577b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141577b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577b20_0) == 88, "");

// 0x141577b20 sub_141577b20 (162 bytes)
// likely: that there is no result (heuristic)
void sub_141577b20(struct s_141577b20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = a1->f0x40_64;
        if (a2 > v1 || v1 == 0) {
            if (a2 >= a1->f0x8_64) {
                v2 = a1->f0x10_64;
                if (a2 >= v2) {
                    a1->f0x0_64 = a2;
                    return;
                }
                sub_141563800(a1, a2, v2 - a2 + 1, 0);
                a1->f0x0_64 = a2;
                return;
            }
            v3 = (void *)a1 + 88;
        } else {
            sub_141577a40((void *)a1 + 56, a2);
            v3 = (void *)a1 + 88;
        }
    } else {
        sub_141577e30((void *)a1 + 56, a1->f0x50_64, 0);
        v3 = (void *)a1 + 88;
    }
    sub_14154eca0(v3);
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
