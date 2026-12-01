/* sub_1411b06b0 @ 0x1411b06b0
 * 85 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b06bb __chkstk
 *   0x1411b06cc sub_1411a5e60
 *   0x1411b06dc sub_1411ec540
 * tail calls:
 *   sub_1411a5e40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411b06b0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b06b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b06b0_0) == 60, "");

// 0x1411b06b0 sub_1411b06b0 (85 bytes)
// likely: the result (heuristic)
void *sub_1411b06b0(struct s_1411b06b0_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1->f0x38_32 != 0) {
        v1 = (void *)sub_1411a5e60(a1);
        if (v1 != NULL) {
            if ((uint32_t)sub_1411ec540(v1) != 0) {
                return v1;
            }
        }
    }
    return sub_1411a5e40(a1);
}
