/* sub_14122ef60 @ 0x14122ef60
 * 43 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ef65 __chkstk
 * tail calls:
 *   sub_1411ec540
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14122ef60(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122ef60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14122ef60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ef60_0) == 32, "");

// 0x14122ef60 sub_14122ef60 (43 bytes)
// likely: the result (heuristic)
int32_t sub_14122ef60(struct s_14122ef60_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            return sub_1411ec540(v1);
        }
    }
    return 0;
}
