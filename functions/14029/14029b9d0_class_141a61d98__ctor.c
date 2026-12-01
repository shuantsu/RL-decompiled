/* class_141a61d98::class_141a61d98 @ 0x14029b9d0
 * name: class_141a61d98::class_141a61d98 (vtable); C name class_141a61d98__ctor
 * 78 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b9f6 sub_1402c4290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61d98 g_141a61d98 addr|stored
 *   0x141a61ee8 g_141a61ee8 stored
 * constructor candidate of class_141a61d98 [likely: installs]
 * interface:
 *   signature: void class_141a61d98__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61d98; /* likely: a class, its layout is in types.h; fields used here: f0x24_64, f0x30_64, f0x38_8 */

// 0x14029b9d0 class_141a61d98__ctor (78 bytes)
// likely: that there is no result (heuristic)
void class_141a61d98__ctor(struct class_141a61d98 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141a61ee8;
    v1 = this->f0x30_64;
    if (v1 != 0 && this->f0x38_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x38_8 = 1;
    this->f0x30_64 = 0;
    this->f0x24_64 = 0;
    this->vt = (void *)&g_141a61d98;
    return;
}
