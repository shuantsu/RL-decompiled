/* sub_14110a0e0 @ 0x14110a0e0
 * 123 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a11f sub_1410ca110
 *   0x14110a13c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14110a0e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0xbc_32 */

// 0x14110a0e0 sub_14110a0e0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_14110a0e0(struct class_141f41560 *this)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (this->f0x58_64 == 0) {
        return;
    }
    if (this->f0xbc_32 != 0) {
        v1 = 0;
        do {
            sub_1410ca110(this->f0x58_64 + v1 * 24, this->f0x10_64);
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < this->f0xbc_32);
    }
    v3 = (void *)this->f0x10_64;
    VCALL(v3, 2)(v3, this->f0x58_64) /* likely */;
    this->f0x58_64 = 0;
    return;
}
