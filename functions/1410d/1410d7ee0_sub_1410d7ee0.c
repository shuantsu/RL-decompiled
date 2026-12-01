/* sub_1410d7ee0 @ 0x1410d7ee0
 * 115 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d7f1e sub_1410d8ec0
 *   0x1410d7f38 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f148 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410d7ee0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0xb8_32 */

// 0x1410d7ee0 sub_1410d7ee0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1410d7ee0(struct class_141f3f148 *this)
{
    uint32_t v1, v2;
    void *v3;

    if (this->f0x8_64 == 0) {
        return;
    }
    if (this->f0xb8_32 != 0) {
        v1 = 0;
        do {
            sub_1410d8ec0((uint64_t)v1 * 56 + this->f0x8_64, this->f0x20_64);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < this->f0xb8_32);
    }
    v3 = (void *)this->f0x20_64;
    VCALL(v3, 2)(v3, this->f0x8_64) /* likely */;
    this->f0x8_64 = 0;
    return;
}
