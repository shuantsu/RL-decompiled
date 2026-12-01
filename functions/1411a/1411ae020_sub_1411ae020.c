/* sub_1411ae020 @ 0x1411ae020
 * 60 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae027 __chkstk
 *   0x1411ae032 sub_1411c2500
 *   0x1411ae042 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ae020(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ae020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae020_0) == 16, "");

// 0x1411ae020 sub_1411ae020 (60 bytes)
// likely: the result (heuristic)
int32_t sub_1411ae020(struct s_1411ae020_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_1411c2500(a1) != 0) {
        if ((uint32_t)VCALL(&a1->f0x8_64, 3)(a1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
