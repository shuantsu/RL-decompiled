/* class_14208c438::vf18 @ 0x141843500
 * name: class_14208c438::vf18 (vtable); C name class_14208c438__vf18
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184350b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208c438 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x14208c438 vtable_14208c438 [code]
 * interface:
 *   signature: i8@rax class_14208c438__vf18(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208c438; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x141843500 class_14208c438__vf18 (27 bytes)
// likely: the result (heuristic)
int8_t class_14208c438__vf18(struct class_14208c438 *this)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x48_64;
    v2 = (uint8_t)VCALL(v1, 39)(v1) /* likely */ != 0;
    return v2;
}
