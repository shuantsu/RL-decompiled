/* sub_14152be60 @ 0x14152be60
 * 50 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201a670 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14152be60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a670; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x90_32, f0x94_32 */

// 0x14152be60 sub_14152be60 (50 bytes)
// likely: that there is no result (heuristic)
void sub_14152be60(struct class_14201a670 *this, uint32_t a2, uint32_t a3)
{
    this->f0x94_32 = a2 != -1 ? a2 : 0;
    if (a3 == -1) {
        this->f0x74_32 = 1000;
        this->f0x90_32 = 1000;
        return;
    }
    this->f0x74_32 = a3;
    this->f0x90_32 = a3;
    return;
}
