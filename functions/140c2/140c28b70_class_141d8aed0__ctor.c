/* class_141d8aed0::class_141d8aed0 @ 0x140c28b70
 * name: class_141d8aed0::class_141d8aed0 (vtable); C name class_141d8aed0__ctor
 * 124 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28b87 class_141b72ed8::class_141b72ed8 (2)
 *   0x140c28b91 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8aed0 g_141d8aed0 stored
 *   0x141d8b190 g_141d8b190 addr|stored
 * constructor candidate of class_141d8aed0 [likely: installs]
 * interface:
 *   signature: void class_141d8aed0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa8_64, f0x110_32, f0x118_64, f0x130_32, f0x138_64, f0x150_32, f0x158_64 */

// 0x140c28b70 class_141d8aed0__ctor (124 bytes)
// likely: that there is no result (heuristic)
void class_141d8aed0__ctor(struct class_141d8aed0 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->f0xa0_32 = 0;
        this->f0xa8_64 = 0;
        this->vt = (void *)&g_141d8aed0;
        *(ptr_u *)v1 = (void *)&g_141d8b190;
        this->f0x110_32 = 0;
        this->f0x118_64 = 0;
        this->f0x130_32 = 0;
        this->f0x138_64 = 0;
        this->f0x150_32 = 0;
        this->f0x158_64 = 0;
    }
    return;
}
