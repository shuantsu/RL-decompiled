/* sub_141497a70 @ 0x141497a70
 * 38 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141497a70(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0xa0_16 */

// 0x141497a70 sub_141497a70 (38 bytes)
// likely: that there is no result (heuristic)
void sub_141497a70(struct class_142016660 *this, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint16_t v1;

    if ((a4 & 1) == 0) {
        v1 = this->f0xa0_16;
        if (((uint8_t)v1 & 0x22) == 34) {
            this->f0xa0_16 = v1 & 0xffdf;
        }
    }
    return;
}
