/* sub_1410b1950 @ 0x1410b1950
 * 57 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1977 sub_1410b2ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410b1950(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x54_16, f0x60_32 */

// 0x1410b1950 sub_1410b1950 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1410b1950(struct class_141f24608 *this, uint16_t a2)
{
    sub_1410b2ec0((void *)this + 104, a2, *(uint16_u *)((void *)this + (this->f0x54_16 == 1 ? (uint32_t)222 : 210)));
    this->f0x60_32 = 3;
    return;
}
