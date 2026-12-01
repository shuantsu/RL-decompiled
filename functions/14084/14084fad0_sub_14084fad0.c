/* sub_14084fad0 @ 0x14084fad0
 * 69 bytes, 7 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084fae5 sub_140579ab0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 * interface:
 *   signature: i32@rax sub_14084fad0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a990; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x14084fad0 sub_14084fad0 (69 bytes)
// likely: the result (heuristic)
int32_t sub_14084fad0(struct class_141c2a990 *a1)
{
    if ((a1->f0x8_8 & 8) != 0) {
        if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0) {
            return 1;
        }
    }
    return 0;
}
