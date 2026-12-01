/* sub_1410d9da0 @ 0x1410d9da0
 * 118 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9dbb sub_1410db7d0
 *   0x1410d9dd5 memset (import)
 *   0x1410d9dec sub_1410db7d0
 * tail calls:
 *   memset
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f330 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410d9da0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xd8_64, f0xe0_32, f0x118_8, f0x134_8 */

// 0x1410d9da0 sub_1410d9da0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1410d9da0(struct class_141f3f330 *this)
{
    uint64_t v1, v2;

    if (this->f0x118_8 != 0) {
        sub_1410db7d0((void *)this + 24, 1, 0);
        v1 = this->f0xb8_64;
        if (v1 != 0) {
            memset(v1, 0, this->f0xc0_32) /* likely */;
        }
    }
    if (this->f0x134_8 != 0) {
        sub_1410db7d0((void *)this + 104, 1, 0);
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            memset(v2, 0, this->f0xe0_32) /* likely */; return;
        }
    }
    return;
}
