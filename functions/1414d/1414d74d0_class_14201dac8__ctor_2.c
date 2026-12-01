/* class_14201dac8::class_14201dac8 (2) @ 0x1414d74d0
 * name: class_14201dac8::class_14201dac8 (2) (vtable); C name class_14201dac8__ctor_2
 * 111 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d74fc class_14201b088::~class_14201b088
 *   0x1414d751f sub_14137b5a0
 *   0x1414d752d sub_14137b5a0
 * tail calls:
 *   class_14201a638::class_14201a638 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201dac8 g_14201dac8 stored
 *   0x14201db10 g_14201db10 stored
 *   0x14201dbb8 g_14201dbb8 stored
 *   0x14201dc00 g_14201dc00 stored
 *   0x14201dca8 g_14201dca8 stored
 * constructor candidate of class_14201dac8 [likely: installs]
 * interface:
 *   signature: void class_14201dac8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201dac8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d74d0 class_14201dac8__ctor_2 (111 bytes)
// likely: that there is no result (heuristic)
void class_14201dac8__ctor_2(struct class_14201dac8 *this)
{
    struct s_14137b5a0_0 *v1;
    struct s_14137b5a0_0 *v2;

    this->vt = (void *)&g_14201dbb8;
    this->f0x20_64 = (uint64_t)&g_14201dc00;
    this->f0x78_64 = (uint64_t)&g_14201dca8;
    class_14201b088__dtor((struct class_14201b088 *)&this->f0x78_64);
    this->vt = (void *)&g_14201dac8;
    this->f0x20_64 = (uint64_t)&g_14201db10;
    v1 = (struct s_14137b5a0_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (struct s_14137b5a0_0 *)this->f0x68_64;
    if (v2 != NULL) {
        sub_14137b5a0(v2);
    }
    class_14201a638__ctor_2((struct class_14201a638 *)this); return;
}
