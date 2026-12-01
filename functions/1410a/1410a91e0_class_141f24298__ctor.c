/* class_141f24298::class_141f24298 @ 0x1410a91e0
 * name: class_141f24298::class_141f24298 (vtable); C name class_141f24298__ctor
 * 70 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a91e9 class_141f23d50::class_141f23d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f24210 g_141f24210 stored
 *   0x141f24298 g_141f24298 stored
 * constructor candidate of class_141f24298 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f24298__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x108_64 */

// 0x1410a91e0 class_141f24298__ctor (70 bytes)
// likely: the result (heuristic)
struct class_141f24298 *class_141f24298__ctor(struct class_141f24298 *this)
{
    class_141f23d50__ctor((struct class_141f23d50 *)this);
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x108_64 = 0;
    this->vt = (void *)&g_141f24298;
    this->class_141ca4a50_base.vt = (void *)&g_141f24210;
    return this;
}
