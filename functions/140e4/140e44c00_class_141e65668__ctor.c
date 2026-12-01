/* class_141e65668::class_141e65668 @ 0x140e44c00
 * name: class_141e65668::class_141e65668 (vtable); C name class_141e65668__ctor
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e44c17 class_141b72ed8::class_141b72ed8 (2)
 *   0x140e44c2a class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e65668 g_141e65668 stored
 *   0x141e65910 g_141e65910 addr|stored
 * constructor candidate of class_141e65668 [likely: installs]
 * interface:
 *   signature: void class_141e65668__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e65668; /* likely: a class, its layout is in types.h */

// 0x140e44c00 class_141e65668__ctor (80 bytes)
// likely: that there is no result (heuristic)
void class_141e65668__ctor(struct class_141e65668 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141a8a730;
        v1 = (void *)this + 112;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141e65668;
        *(ptr_u *)v1 = (void *)&g_141e65910;
    }
    return;
}
