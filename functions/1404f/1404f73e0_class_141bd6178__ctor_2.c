/* class_141bd6178::class_141bd6178 (2) @ 0x1404f73e0
 * name: class_141bd6178::class_141bd6178 (2) (vtable); C name class_141bd6178__ctor_2
 * 110 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f73f7 sub_1403a8120
 *   0x1404f7411 sub_140324820
 *   0x1404f7430 sub_140324820
 * tail calls:
 *   class_141b8cfe8::class_141b8cfe8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd6178 g_141bd6178 stored
 * constructor candidate of class_141bd6178 [likely: installs]
 * interface:
 *   signature: void class_141bd6178__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_64 */

// 0x1404f73e0 class_141bd6178__ctor_2 (110 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__ctor_2(struct class_141bd6178 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141bd6178;
    sub_1403a8120(this);
    this->f0x300_64 = 0;
    v1 = this->f0x2f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2f8_64 = 0;
    }
    this->f0x2f0_64 = 0;
    v2 = this->f0x2e8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2e8_64 = 0;
    }
    class_141b8cfe8__ctor((struct class_141b8cfe8 *)this); return;
}
