/* class_141ebaac8::class_141ebaac8 @ 0x140f19c70
 * name: class_141ebaac8::class_141ebaac8 (vtable); C name class_141ebaac8__ctor
 * 45 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f19c7d class_141c79d88::class_141c79d88
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e67370 g_141e67370 addr|stored
 *   0x141ebaac8 g_141ebaac8 stored
 * constructor candidate of class_141ebaac8 [likely: installs]
 * interface:
 *   signature: void class_141ebaac8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebaac8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140f19c70 class_141ebaac8__ctor (45 bytes)
// likely: that there is no result (heuristic)
void class_141ebaac8__ctor(struct class_141ebaac8 *this)
{
    if (this != NULL) {
        class_141c79d88__ctor((struct class_141c79d88 *)this);
        this->vt = (void *)&g_141ebaac8;
        this->f0x60_64 = (uint64_t)&g_141e67370;
    }
    return;
}
