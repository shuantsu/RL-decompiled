/* class_141b83da8::class_141b83da8 @ 0x1406e7b30
 * name: class_141b83da8::class_141b83da8 (vtable); C name class_141b83da8__ctor
 * 96 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e7b47 class_141b72ed8::class_141b72ed8 (2)
 *   0x1406e7b79 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83da8 g_141b83da8 stored
 * constructor candidate of class_141b83da8 [likely: installs]
 * interface:
 *   signature: void class_141b83da8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b83da8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64 */

// 0x1406e7b30 class_141b83da8__ctor (96 bytes)
// likely: that there is no result (heuristic)
void class_141b83da8__ctor(struct class_141b83da8 *this)
{
    uint64_t v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141b83da8;
        this->f0x60_64 = 0;
        this->f0x68_64 = 0;
        v1 = this->f0x60_64;
        if (v1 != 0) {
            this->f0x60_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
        this->f0x70_64 = (uint64_t)this;
    }
    return;
}
