/* sub_14110a160 @ 0x14110a160
 * 121 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a180 sub_14110abb0
 *   0x14110a1a4 (indirect)
 *   0x14110a1bf (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14110a160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64, f0x40_32, f0x48_64, f0x50_32, f0xb8_8 */

// 0x14110a160 sub_14110a160 (121 bytes)
// likely: that there is no result (heuristic)
void sub_14110a160(struct class_141f41560 *this)
{
    uint64_t v1, v3;
    void *v2;

    if (this->f0xb8_8 != 0) {
        sub_14110abb0((void *)this + 24, this->f0x10_64);
    }
    v1 = this->f0x38_64;
    if (v1 == 0) {
        return;
    }
    if (this->f0x48_64 != 0) {
        v2 = (void *)this->f0x10_64;
        VCALL(v2, 2)(v2, v1) /* likely */;
        this->f0x38_64 = 0;
        this->f0x40_32 = 0;
        v3 = this->f0x48_64;
        if (v3 != 0) {
            VCALL(v2, 2)(v2, v3) /* likely */;
            this->f0x48_64 = 0;
            this->f0x50_32 = 0;
        }
    }
    return;
}
