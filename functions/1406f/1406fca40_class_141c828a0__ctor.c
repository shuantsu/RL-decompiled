/* class_141c828a0::class_141c828a0 @ 0x1406fca40
 * name: class_141c828a0::class_141c828a0 (vtable); C name class_141c828a0__ctor
 * 112 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fca62 sub_1403a8120
 *   0x1406fca7c sub_140324820
 *   0x1406fca95 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c828a0 g_141c828a0 stored
 *   0x141c82b20 g_141c82b20 stored
 * constructor candidate of class_141c828a0 [likely: installs]
 * interface:
 *   signature: void class_141c828a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c828a0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x88_64, f0x90_64 */

// 0x1406fca40 class_141c828a0__ctor (112 bytes)
// likely: that there is no result (heuristic)
void class_141c828a0__ctor(struct class_141c828a0 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c828a0;
    this->f0x60_64 = (uint64_t)&g_141c82b20;
    sub_1403a8120(this);
    this->f0x90_64 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x70_64 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
