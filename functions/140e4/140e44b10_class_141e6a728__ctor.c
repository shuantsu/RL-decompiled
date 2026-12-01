/* class_141e6a728::class_141e6a728 @ 0x140e44b10
 * name: class_141e6a728::class_141e6a728 (vtable); C name class_141e6a728__ctor
 * 75 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e44b1d class_141ca6c58::class_141ca6c58
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca6ee8 g_141ca6ee8 stored
 *   0x141e6a728 g_141e6a728 stored
 *   0x141e6a9b8 g_141e6a9b8 stored
 * constructor candidate of class_141e6a728 [likely: installs]
 * interface:
 *   signature: void class_141e6a728__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6a728; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x4e8_64, f0x4f0_64 */

// 0x140e44b10 class_141e6a728__ctor (75 bytes)
// likely: that there is no result (heuristic)
void class_141e6a728__ctor(struct class_141e6a728 *this)
{
    if (this != NULL) {
        class_141ca6c58__ctor((struct class_141ca6c58 *)this);
        this->vt = (void *)&g_141e6a728;
        this->f0x60_64 = (uint64_t)&g_141ca6ee8;
        this->class_141ca6c38_base.vt = (void *)&g_141e6a9b8;
        this->f0x4e8_64 = 0;
        this->f0x4f0_64 = 0;
    }
    return;
}
