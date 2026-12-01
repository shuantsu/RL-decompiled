/* class_141d44a78::class_141d44a78 @ 0x140af1a00
 * name: class_141d44a78::class_141d44a78 (vtable); C name class_141d44a78__ctor
 * 80 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af1a24 class_141d44a38::class_141d44a38
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d44a78 g_141d44a78 stored
 * constructor candidate of class_141d44a78 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d44a78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39418; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64 */

struct class_141d44a78; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140af1a00 class_141d44a78__ctor (80 bytes)
// likely: the result (heuristic)
struct class_141d44a78 *class_141d44a78__ctor(struct class_141d44a78 *this, struct class_141d39418 *a2)
{
    uint64_t v1;

    v1 = a2->f0x1b0_64;
    class_141d44a38__ctor((struct class_141d44a38 *)this, 40, v1 + 120, v1 + 112);
    this->vt = (void *)&g_141d44a78;
    this->f0x60_64 = a2->f0x1b0_64;
    this->f0x68_64 = (uint64_t)a2;
    return this;
}
