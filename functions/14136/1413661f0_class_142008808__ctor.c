/* class_142008808::class_142008808 @ 0x1413661f0
 * name: class_142008808::class_142008808 (vtable); C name class_142008808__ctor
 * 131 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141366218 class_1420087e8::class_1420087e8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008808 g_142008808 stored
 *   0x142008818 g_142008818 stored
 * constructor candidate of class_142008808 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008808__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008808; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_64, f0xc0_64, f0xc8_64, f0xd0_32, f0xd4_64, f0xdc_32, f0xe0_8 */

struct s_141366280_3; /* likely: accessed elsewhere (types.h) */

// 0x1413661f0 class_142008808__ctor (131 bytes)
// likely: the result (heuristic)
struct class_142008808 *class_142008808__ctor(struct class_142008808 *this, void *a2, void *a3, struct s_141366280_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    class_1420087e8__ctor((struct class_1420087e8 *)this, a2, a3, a4, a5, a6, a7);
    this->vt = (void *)&g_142008808;
    this->f0x10_64 = (uint64_t)&g_142008818;
    this->f0xa0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xdc_32 = 0;
    this->f0xc0_64 = 0x3f800000;
    this->f0xd4_64 = 0x3f800000;
    this->f0xe0_8 = 0;
    return this;
}
