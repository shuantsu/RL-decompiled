/* class_142051d18::vf6 @ 0x14163cef0
 * name: class_142051d18::vf6 (vtable); C name class_142051d18__vf6
 * 25 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051d18 (slot 6, overrides sub_140499770; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x14202a3d8 vtable_14202a3d8 [code]
 *   slot 6 of 0x142051d18 vtable_142051d18 [code]
 *   slot 6 of 0x142055ed8 vtable_142055ed8 [code]
 * interface:
 *   signature: i64@rax class_142051d18__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x14163cef0 class_142051d18__vf6 (25 bytes)
// likely: the result (heuristic)
uint64_t class_142051d18__vf6(struct class_142051d18 *this)
{
    void *v1;

    v1 = (void *)this->f0x90_64;
    if (v1 == NULL) {
        return 64;
    }
    return VCALL(v1, 6)(v1) /* likely */;
}
