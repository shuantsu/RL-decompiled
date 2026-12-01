/* sub_14110a000 @ 0x14110a000
 * 70 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a02c sub_1410dba80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14110a000(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0xbc_32 */

// 0x14110a000 sub_14110a000 (70 bytes)
// likely: that there is no result (heuristic)
void sub_14110a000(struct class_141f41560 *this)
{
    uint64_t v1;
    uint32_t v2;

    if (this->f0x58_64 == 0) {
        return;
    }
    if (this->f0xbc_32 != 0) {
        v1 = 0;
        do {
            sub_1410dba80(this->f0x58_64 + v1 * 24);
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < this->f0xbc_32);
    }
    return;
}
