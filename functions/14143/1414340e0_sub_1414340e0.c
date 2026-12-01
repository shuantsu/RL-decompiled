/* sub_1414340e0 @ 0x1414340e0
 * 112 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141434116 sub_141431bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414340e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x98_64, f0xa0_64, f0xb0_64 */

// 0x1414340e0 sub_1414340e0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1414340e0(struct class_1420149d8 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint8_t local_18[8];

    *(uint32_u *)local_18 = a2;
    v1 = this->f0x98_64 >> 4;
    *(uint32_u *)&local_18[4] = a3;
    if (v1 >= this->f0xa0_64) {
        sub_141431bf0((void *)this + 144, v1);
    }
    v2 = *(uint64_u *)(this->f0xb0_64 + (v1 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
    *(uint64_u *)v2 = *(uint64_u *)local_18;
    *(uint32_u *)(v2 + 8) = a4;
    this->f0x98_64 = this->f0x98_64 + 1;
    return;
}
