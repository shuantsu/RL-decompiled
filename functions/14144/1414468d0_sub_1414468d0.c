/* sub_1414468d0 @ 0x1414468d0
 * 45 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014f60 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1414468d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014f60; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xd0_64, f0xe0_64 */

// 0x1414468d0 sub_1414468d0 (45 bytes)
// likely: the result (heuristic)
int8_t sub_1414468d0(struct class_142014f60 *this)
{
    if (this->f0xe0_64 == (uint64_t)this + 216) {
        if (this->f0xd0_64 == (uint64_t)this + 200) {
            if (this->f0xc0_64 == (uint64_t)this + 184) {
                return 1;
            }
        }
    }
    return 0;
}
