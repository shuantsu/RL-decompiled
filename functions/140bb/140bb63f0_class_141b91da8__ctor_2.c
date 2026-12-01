/* class_141b91da8::class_141b91da8 (2) @ 0x140bb63f0
 * name: class_141b91da8::class_141b91da8 (2) (vtable); C name class_141b91da8__ctor_2
 * 111 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb63f9 class_141b8dc40::class_141b8dc40 (4)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b91da8 g_141b91da8 stored
 *   0x141b92038 g_141b92038 stored
 * constructor candidate of class_141b91da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b91da8__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91da8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_32, f0x108_64, f0x110_64, f0x118_64, f0x120_64 */

struct s_1406d2ec0_1; /* likely: accessed elsewhere (types.h) */

// 0x140bb63f0 class_141b91da8__ctor_2 (111 bytes)
// likely: the result (heuristic)
struct class_141b91da8 *class_141b91da8__ctor_2(struct class_141b91da8 *this, struct s_1406d2ec0_1 *a2)
{
    class_141b8dc40__ctor_4((struct class_141b8dc40 *)this, a2);
    this->vt = (void *)&g_141b91da8;
    this->f0xd8_64 = (uint64_t)&g_141b92038;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    return this;
}
