/* class_141ef0ac0::vf6 @ 0x140f1dac0
 * name: class_141ef0ac0::vf6 (vtable); C name class_141ef0ac0__vf6
 * 43 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1dad3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ef0ac0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141ef0ac0 vtable_141ef0ac0 [code]
 * interface:
 *   signature: i32@rax class_141ef0ac0__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0ac0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x140f1dac0 class_141ef0ac0__vf6 (43 bytes)
// likely: the result (heuristic)
int32_t class_141ef0ac0__vf6(struct class_141ef0ac0 *this)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x70_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)VCALL(v1, 5)(v1, this) /* likely */ != 0;
    return v2;
}
