/* sub_141020f60 @ 0x141020f60
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141020f7c sub_140fe0aa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1c038 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141020f60(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_8 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141020f60 sub_141020f60 (61 bytes)
void sub_141020f60(struct class_141f1c038 *this)
{
    struct s_140fe0aa0_1 *v1;

    v1 = (struct s_140fe0aa0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        this->f0x28_8 = 0;
        return;
    }
    sub_140fe0aa0(*(uint64_u *)&g_142517c10, v1, this);
    this->f0x10_64 = 0;
    this->f0x28_8 = 0;
    return;
}
