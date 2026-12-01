/* class_141b927d0::class_141b927d0 (2) @ 0x140453a60
 * name: class_141b927d0::class_141b927d0 (2) (vtable); C name class_141b927d0__ctor_2
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453a6d class_141b91da8::class_141b91da8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b927d0 g_141b927d0 stored
 *   0x141b92a60 g_141b92a60 addr|stored
 * constructor candidate of class_141b927d0 [likely: installs]
 * interface:
 *   signature: void class_141b927d0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b927d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x140453a60 class_141b927d0__ctor_2 (48 bytes)
// likely: that there is no result (heuristic)
void class_141b927d0__ctor_2(struct class_141b927d0 *this)
{
    if (this != NULL) {
        class_141b91da8__ctor((struct class_141b91da8 *)this);
        this->vt = (void *)&g_141b927d0;
        this->f0xd8_64 = (uint64_t)&g_141b92a60;
    }
    return;
}
