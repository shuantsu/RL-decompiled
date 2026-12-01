/* class_141d87c30::class_141d87c30 @ 0x140c28d20
 * name: class_141d87c30::class_141d87c30 (vtable); C name class_141d87c30__ctor
 * 108 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28d37 class_141b72ed8::class_141b72ed8 (2)
 *   0x140c28d4a class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d868d8 g_141d868d8 stored
 *   0x141d87c30 g_141d87c30 stored
 *   0x141d87ea0 g_141d87ea0 stored
 * constructor candidate of class_141d87c30 [likely: installs]
 * interface:
 *   signature: void class_141d87c30__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d87c30; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc8_64, f0xe0_32, f0xe8_64 */

// 0x140c28d20 class_141d87c30__ctor (108 bytes)
// likely: that there is no result (heuristic)
void class_141d87c30__ctor(struct class_141d87c30 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d868d8;
        v1 = (void *)this + 120;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141d87c30;
        *(ptr_u *)v1 = (void *)&g_141d87ea0;
        this->f0xc0_32 = 0;
        this->f0xc8_64 = 0;
        this->f0xe0_32 = 0;
        this->f0xe8_64 = 0;
    }
    return;
}
