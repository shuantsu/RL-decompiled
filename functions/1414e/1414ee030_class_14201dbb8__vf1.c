/* class_14201dbb8::vf1 @ 0x1414ee030
 * name: class_14201dbb8::vf1 (vtable); C name class_14201dbb8__vf1
 * 114 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee052 (indirect)
 *   0x1414ee066 (indirect)
 *   0x1414ee072 sub_14137b5a0
 *   0x1414ee088 sub_14137b5a0
 * tail calls:
 *   class_14201a758::vf1
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201dbb8 (slot 1, overrides class_14201a758::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201dbb8 vtable_14201dbb8 [code]
 * interface:
 *   signature: void class_14201dbb8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201dbb8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0xb0_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ee030 class_14201dbb8__vf1 (114 bytes)
// likely: that there is no result (heuristic)
void class_14201dbb8__vf1(struct class_14201dbb8 *this)
{
    void *v1, *v2, *v3;
    struct s_14137b5a0_0 *v4;
    struct s_14137b5a0_0 *v5;

    v1 = (void *)this->f0xb0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, this->f0xb0_64) /* likely */;
    }
    v4 = (struct s_14137b5a0_0 *)this->f0x68_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    this->f0x68_64 = 0;
    v5 = (struct s_14137b5a0_0 *)this->f0x70_64;
    if (v5 != NULL) {
        sub_14137b5a0(v5);
    }
    this->f0x70_64 = 0;
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
