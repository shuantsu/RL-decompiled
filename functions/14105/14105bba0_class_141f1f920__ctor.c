/* class_141f1f920::class_141f1f920 @ 0x14105bba0
 * name: class_141f1f920::class_141f1f920 (vtable); C name class_141f1f920__ctor
 * 103 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105bbc9 class_141f1f8d8::class_141f1f8d8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f920 g_141f1f920 stored
 * constructor candidate of class_141f1f920 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1f920__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h */

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64, f0x70_32 */

struct s_14105a7b0_3; /* likely: accessed elsewhere (types.h) */

// 0x14105bba0 class_141f1f920__ctor (103 bytes)
// likely: the result (heuristic)
struct class_141f1f920 *class_141f1f920__ctor(struct class_141f1f920 *this, struct class_141f1ab38 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a7;
    class_141f1f8d8__ctor((struct class_141f1f8d8 *)this, a3, a4, a5, a6);
    v2 = this->f0x70_32;
    this->vt = (void *)&g_141f1f920;
    this->f0x58_64 = (uint64_t)a2;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = ((v2 & 0xfffffffe) | v1) & 0xfffffff9;
    return this;
}
