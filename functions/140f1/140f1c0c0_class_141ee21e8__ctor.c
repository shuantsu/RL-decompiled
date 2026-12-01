/* class_141ee21e8::class_141ee21e8 @ 0x140f1c0c0
 * name: class_141ee21e8::class_141ee21e8 (vtable); C name class_141ee21e8__ctor
 * 100 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1c0d7 class_141b72ed8::class_141b72ed8 (2)
 *   0x140f1c0ed class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c810a8 g_141c810a8 stored
 *   0x141ee21e8 g_141ee21e8 stored
 *   0x141ee2538 g_141ee2538 stored
 * constructor candidate of class_141ee21e8 [likely: installs]
 * interface:
 *   signature: void class_141ee21e8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee21e8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1e0_64 */

// 0x140f1c0c0 class_141ee21e8__ctor (100 bytes)
// likely: that there is no result (heuristic)
void class_141ee21e8__ctor(struct class_141ee21e8 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141c810a8;
        v1 = (void *)this + 352;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141ee21e8;
        *(ptr_u *)v1 = (void *)&g_141ee2538;
        this->f0x1d8_32 = 0;
        this->f0x1e0_64 = 0;
    }
    return;
}
