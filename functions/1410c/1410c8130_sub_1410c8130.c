/* sub_1410c8130 @ 0x1410c8130
 * 120 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8173 sub_1410cb9a0
 *   0x1410c8189 sub_1410ca5e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c8130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x128_32, f0x140_64 */

// 0x1410c8130 sub_1410c8130 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1410c8130(struct class_141f3e6c0 *this)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (this->f0x140_64 == 0) {
        return;
    }
    if (this->f0x128_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 * 168;
            sub_1410cb9a0(this->f0x140_64 + v2);
            sub_1410ca5e0(this->f0x140_64 + 144 + v2);
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < this->f0x128_32);
    }
    return;
}
