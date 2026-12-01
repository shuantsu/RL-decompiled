/* class_14201dac8::class_14201dac8 @ 0x1414ced10
 * name: class_14201dac8::class_14201dac8 (vtable); C name class_14201dac8__ctor
 * 77 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ced20 class_14201a758::class_14201a758 (7)
 *   0x1414ced4a sub_141536820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201dac8 g_14201dac8 stored
 *   0x14201db10 g_14201db10 stored
 * constructor candidate of class_14201dac8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201dac8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d3650_1; /* likely: accessed elsewhere (types.h) */

struct class_14201dac8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64 */

// 0x1414ced10 class_14201dac8__ctor (77 bytes)
// likely: the result (heuristic)
struct class_14201dac8 *class_14201dac8__ctor(struct class_14201dac8 *this, struct s_1414d3650_1 *a2)
{
    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201dac8;
    this->f0x20_64 = (uint64_t)&g_14201db10;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    sub_141536820(this, a2);
    return this;
}
