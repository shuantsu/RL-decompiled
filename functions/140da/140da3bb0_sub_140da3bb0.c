/* sub_140da3bb0 @ 0x140da3bb0
 * 124 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da3bf2 sub_140324820
 *   0x140da3c0c sub_140cfbff0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140da3bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfbff0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140da3bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3bb0_0) == 16, "");

// 0x140da3bb0 sub_140da3bb0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140da3bb0(struct s_140da3bb0_0 *a1, int64_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    if ((int32_t)a2 > (int32_t)a1->f0xc_32) {
        sub_140cfbff0(a1, a2);
    } else {
        v1 = a1->f0x8_32;
        if (v1 < 1) {
            a1->f0x8_32 = 0;
            return;
        }
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            *(uint64_u *)(v4 + 24) = 0;
            v5 = (void *)(v4 + 16);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
        a1->f0x8_32 = 0;
    }
    return;
}
