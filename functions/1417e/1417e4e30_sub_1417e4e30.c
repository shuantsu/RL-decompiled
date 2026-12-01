/* sub_1417e4e30 @ 0x1417e4e30
 * 92 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e4e70 sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417e4e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64, f0x118_64 */

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x3d0_32 */

// 0x1417e4e30 sub_1417e4e30 (92 bytes)
// likely: that there is no result (heuristic)
void sub_1417e4e30(struct class_14207d4d0 *this, struct class_1420953d8 *a2)
{
    uint64_t v1;

    a2->f0x3d0_32 = (uint32_t)((this->f0x110_64 - this->f0x108_64) >> 3);
    v1 = this->f0x110_64;
    if (this->f0x118_64 <= v1) {
        sub_141753c30((void *)this + 264, (uint32_t)(((int64_t)(v1 - this->f0x108_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x110_64 = a2;
    this->f0x110_64 = this->f0x110_64 + 8;
    return;
}
