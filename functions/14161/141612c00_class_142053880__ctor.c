/* class_142053880::class_142053880 @ 0x141612c00
 * name: class_142053880::class_142053880 (vtable); C name class_142053880__ctor
 * 189 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141612c2d class_142011168::class_142011168
 *   0x141612c3c class_142051fa8::class_142051fa8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142052820 g_142052820 stored
 *   0x1420528d0 g_1420528d0 stored
 *   0x142053880 g_142053880 stored
 *   0x142053c80 g_142053c80 stored
 *   0x142053c90 g_142053c90 stored
 *   0x142053d80 g_142053d80 stored
 *   0x142053e30 g_142053e30 stored
 * constructor candidate of class_142053880 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142053880__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142053880; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xbc_16, f0x148_64, f0x150_16, f0x158_64 */

// 0x141612c00 class_142053880__ctor (189 bytes)
// likely: the result (heuristic)
struct class_142053880 *class_142053880__ctor(struct class_142053880 *this, void *a2, struct s_14135f680_0 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    *(uint32_u *)&a5 = *(uint32_u *)a5;
    class_142011168__ctor((struct class_142011168 *)this, a3, a2, a4, &a5);
    v1 = (void *)this + 272;
    class_142051fa8__ctor((struct class_142051fa8 *)v1, this);
    this->f0x150_16 = 0;
    this->f0xbc_16 = 0xffff;
    this->f0x148_64 = (uint64_t)&g_142052820;
    this->f0x158_64 = (uint64_t)&g_1420528d0;
    this->vt = (void *)&g_142053880;
    this->f0x18_64 = (uint64_t)&g_142053c80;
    *(ptr_u *)v1 = (void *)&g_142053c90;
    this->f0x148_64 = (uint64_t)&g_142053d80;
    this->f0x158_64 = (uint64_t)&g_142053e30;
    return this;
}
