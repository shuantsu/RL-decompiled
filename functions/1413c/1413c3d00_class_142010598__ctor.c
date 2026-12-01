/* class_142010598::class_142010598 @ 0x1413c3d00
 * name: class_142010598::class_142010598 (vtable); C name class_142010598__ctor
 * 176 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3d62 memset (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010598 g_142010598 stored
 * constructor candidate of class_142010598 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010598__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010598; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x658_64, f0x660_32, f0x664_8, f0x665_64, f0x66d_64, f0x675_64, f0x67d_32, f0x681_8, f0x682_16, f0x684_8 */

// 0x1413c3d00 class_142010598__ctor (176 bytes)
// likely: the result (heuristic)
struct class_142010598 *class_142010598__ctor(struct class_142010598 *this)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142010598;
    v1 = (void *)this + 37;
    v2 = 100;
    for (;;) {
        *(uint8_t *)v1 = 0;
        v3 = v2 - 1;
        if (v2 != 1) {
            v1 = v1 + 16;
            v2 = v3;
        } else {
            break;
        }
    }
    this->f0x658_64 = 0;
    this->f0x660_32 = 0;
    memset((void *)this + 24, v3, 1600) /* likely */;
    this->f0x10_64 = 0;
    this->f0x664_8 = 0;
    this->f0x665_64 = 0;
    this->f0x66d_64 = 0;
    this->f0x675_64 = 0;
    this->f0x67d_32 = 0;
    this->f0x681_8 = 0;
    this->f0x682_16 = 0;
    this->f0x684_8 = 0;
    return this;
}
