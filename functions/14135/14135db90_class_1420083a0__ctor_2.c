/* class_1420083a0::class_1420083a0 (2) @ 0x14135db90
 * name: class_1420083a0::class_1420083a0 (2) (vtable); C name class_1420083a0__ctor_2
 * 112 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135dbaa class_1420082c8::class_1420082c8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420083a0 g_1420083a0 stored
 *   0x1420083e0 g_1420083e0 stored
 * constructor candidate of class_1420083a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420083a0__ctor_2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x44_32, f0x48_64, f0x50_64, f0x58_32 */

// 0x14135db90 class_1420083a0__ctor_2 (112 bytes)
// likely: the result (heuristic)
struct class_1420083a0 *class_1420083a0__ctor_2(struct class_1420083a0 *this, uint64_t a2, uint32_t a3)
{
    class_1420082c8__ctor((struct class_1420082c8 *)this, 1);
    this->vt = (void *)&g_1420083a0;
    this->class_141b7b3e0_base.vt = (void *)&g_1420083e0;
    this->f0x30_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x34_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x38_64 = a2;
    this->f0x40_32 = a3;
    this->f0x44_32 = 3;
    return this;
}
