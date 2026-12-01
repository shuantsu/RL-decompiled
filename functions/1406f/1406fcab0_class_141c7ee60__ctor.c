/* class_141c7ee60::class_141c7ee60 @ 0x1406fcab0
 * name: class_141c7ee60::class_141c7ee60 (vtable); C name class_141c7ee60__ctor
 * 147 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fcadd sub_1403a8120
 *   0x1406fcaf7 sub_140324820
 *   0x1406fcb0a sub_140468500
 *   0x1406fcb16 sub_1406a4b00
 *   0x1406fcb28 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141c7ee60 g_141c7ee60 stored
 *   0x141c7f1b8 g_141c7f1b8 stored
 * constructor candidate of class_141c7ee60 [likely: installs]
 * interface:
 *   signature: void class_141c7ee60__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ee60; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xb0_64, f0xb8_64 */

// 0x1406fcab0 class_141c7ee60__ctor (147 bytes)
// likely: that there is no result (heuristic)
void class_141c7ee60__ctor(struct class_141c7ee60 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c7ee60;
    this->f0x60_64 = (uint64_t)&g_141a8ac48;
    this->f0x68_64 = (uint64_t)&g_141c7f1b8;
    sub_1403a8120(this);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_140468500((void *)this + 144);
    sub_1406a4b00((void *)this + 128);
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
