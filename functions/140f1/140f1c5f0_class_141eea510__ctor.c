/* class_141eea510::class_141eea510 @ 0x140f1c5f0
 * name: class_141eea510::class_141eea510 (vtable); C name class_141eea510__ctor
 * 34 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1c5fd class_141c08f88::class_141c08f88
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eea510 g_141eea510 addr|stored
 * constructor candidate of class_141eea510 [likely: installs]
 * interface:
 *   signature: void class_141eea510__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eea510; /* likely: a class, its layout is in types.h */

// 0x140f1c5f0 class_141eea510__ctor (34 bytes)
// likely: that there is no result (heuristic)
void class_141eea510__ctor(struct class_141eea510 *this)
{
    if (this != NULL) {
        class_141c08f88__ctor((struct class_141c08f88 *)this);
        this->vt = (void *)&g_141eea510;
    }
    return;
}
