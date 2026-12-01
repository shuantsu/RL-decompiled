/* class_1420543e0::class_1420543e0 @ 0x141612dc0
 * name: class_1420543e0::class_1420543e0 (vtable); C name class_1420543e0__ctor
 * 103 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141612dd0 class_142051fa8::class_142051fa8
 *   0x141612e14 sub_14146e9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420543e0 g_1420543e0 stored
 *   0x1420544b0 g_1420544b0 stored
 *   0x142054560 g_142054560 stored
 * constructor candidate of class_1420543e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420543e0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xbc_16, f0xfc_32 */

struct class_1420543e0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_16, f0x48_64 */

// 0x141612dc0 class_1420543e0__ctor (103 bytes)
// likely: the result (heuristic)
struct class_1420543e0 *class_1420543e0__ctor(struct class_1420543e0 *this, struct class_1420159c0 *a2)
{
    class_142051fa8__ctor((struct class_142051fa8 *)this, a2);
    this->f0x40_16 = 0;
    a2->f0xbc_16 = 0xffff;
    this->vt = (void *)&g_1420543e0;
    this->f0x38_64 = (uint64_t)&g_1420544b0;
    this->f0x48_64 = (uint64_t)&g_142054560;
    a2->f0xfc_32 = a2->f0xfc_32 | 2;
    sub_14146e9a0(a2, 0, 0);
    return this;
}
