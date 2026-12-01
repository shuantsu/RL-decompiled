/* class_141e7a6d0::class_141e7a6d0 @ 0x140e462d0
 * name: class_141e7a6d0::class_141e7a6d0 (vtable); C name class_141e7a6d0__ctor
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e462dd class_141e7a3a0::class_141e7a3a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e7a6d0 g_141e7a6d0 stored
 *   0x141e7a9c8 g_141e7a9c8 stored
 *   0x141e7a9f8 g_141e7a9f8 addr|stored
 * constructor candidate of class_141e7a6d0 [likely: installs]
 * interface:
 *   signature: void class_141e7a6d0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a6d0; /* likely: a class, its layout is in types.h */

// 0x140e462d0 class_141e7a6d0__ctor (56 bytes)
// likely: that there is no result (heuristic)
void class_141e7a6d0__ctor(struct class_141e7a6d0 *this)
{
    if (this != NULL) {
        class_141e7a3a0__ctor((struct class_141e7a3a0 *)this);
        this->vt = (void *)&g_141e7a6d0;
        this->class_141c070c0_base.vt = (void *)&g_141e7a9c8;
        this->class_141a60828_base.vt = (void *)&g_141e7a9f8;
    }
    return;
}
