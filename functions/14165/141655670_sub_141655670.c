/* sub_141655670 @ 0x141655670
 * 121 bytes, 4 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051af8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141655670(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051af8; /* likely: a class, its layout is in types.h; fields used here: f0xac_32, f0xc8_32, f0xcc_32, f0xd4_32, f0xd8_32, f0xdc_32 */

// 0x141655670 sub_141655670 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141655670(struct class_142051af8 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a6;
    v2 = a5;
    this->f0xcc_32 = a2 != -1 ? a2 : 0;
    if (a3 == -1) {
        this->f0xac_32 = 1000;
        this->f0xc8_32 = 1000;
    } else {
        this->f0xac_32 = a3;
        this->f0xc8_32 = a3;
    }
    this->f0xd4_32 = a4 != -1 ? a4 : 5;
    this->f0xd8_32 = v2 != -1 ? v2 : 5;
    this->f0xdc_32 = v1 != -1 ? v1 : 10;
    return;
}
