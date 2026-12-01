/* class_141d26bb0::class_141d26bb0 @ 0x140a498f0
 * name: class_141d26bb0::class_141d26bb0 (vtable); C name class_141d26bb0__ctor
 * 116 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a49900 class_141d26ad0::class_141d26ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d26bb0 g_141d26bb0 stored
 * constructor candidate of class_141d26bb0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d26bb0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e720; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0xf4_64, f0xfc_32, f0x100_32, f0x104_64, f0x10c_32, f0x110_32 */

struct class_141d26bb0; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x5c_64, f0x64_32, f0x68_32, f0x6c_64, f0x74_32, f0x78_32 */

struct s_140a49a50_2; /* likely: accessed elsewhere (types.h) */

// 0x140a498f0 class_141d26bb0__ctor (116 bytes)
// likely: the result (heuristic)
struct class_141d26bb0 *class_141d26bb0__ctor(struct class_141d26bb0 *this, struct class_141b9e720 *a2, struct s_140a49a50_2 *a3, uint32_t a4)
{
    class_141d26ad0__ctor((struct class_141d26ad0 *)this, a2, a3, a4);
    this->vt = (void *)&g_141d26bb0;
    this->f0x58_32 = a2->f0xf0_32;
    this->f0x5c_64 = a2->f0xf4_64;
    this->f0x64_32 = a2->f0xfc_32;
    this->f0x68_32 = a2->f0x100_32;
    this->f0x6c_64 = a2->f0x104_64;
    this->f0x74_32 = a2->f0x10c_32;
    this->f0x78_32 = a2->f0x110_32;
    return this;
}
