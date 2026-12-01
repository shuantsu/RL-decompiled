/* class_14201b090::class_14201b090 (2) @ 0x1414d3720
 * name: class_14201b090::class_14201b090 (2) (vtable); C name class_14201b090__ctor_2
 * 99 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d3729 class_14201a758::class_14201a758 (6)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b090 g_14201b090 stored
 *   0x14201b0d8 g_14201b0d8 stored
 *   0x14201b180 g_14201b180 stored
 * constructor candidate of class_14201b090 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b090__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b090; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_64, f0x80_8, f0x88_64, f0x90_64, f0x98_8, f0xa0_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d3720 class_14201b090__ctor_2 (99 bytes)
// likely: the result (heuristic)
struct class_14201b090 *class_14201b090__ctor_2(struct class_14201b090 *this, void *a2, struct s_14152f950_2 *a3)
{
    class_14201a758__ctor_6((struct class_14201a758 *)this, a2, a3);
    this->f0x80_8 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x98_8 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->vt = (void *)&g_14201b090;
    this->f0x20_64 = (uint64_t)&g_14201b0d8;
    this->f0x68_64 = (uint64_t)&g_14201b180;
    return this;
}
