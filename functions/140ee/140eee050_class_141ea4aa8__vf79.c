/* class_141ea4aa8::vf79 @ 0x140eee050
 * name: class_141ea4aa8::vf79 (vtable); C name class_141ea4aa8__vf79
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee063 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ea4aa8 (slot 79, overrides class_141ea4598::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea4aa8 vtable_141ea4aa8 [code]
 * interface:
 *   signature: i64@rax class_141ea4aa8__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4aa8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

// 0x140eee050 class_141ea4aa8__vf79 (51 bytes)
// likely: the result (heuristic)
uint64_t class_141ea4aa8__vf79(struct class_141ea4aa8 *this)
{
    void *v1;

    v1 = (void *)this->f0x80_64;
    if (v1 == NULL) {
        return 1;
    }
    return (uint64_t)((uint32_t)VCALL(v1, 79)(v1) /* likely */ == 2) + 1;
}
