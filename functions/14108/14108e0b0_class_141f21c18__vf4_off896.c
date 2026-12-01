/* class_141f21c18::vf4_off896 @ 0x14108e0b0
 * name: class_141f21c18::vf4_off896 (vtable); C name class_141f21c18__vf4_off896
 * 51 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e0c3 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21c18 (slot 4 of its table at +0x380, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x141f21d48 vtable_141f21d48 [code]
 * interface:
 *   signature: void class_141f21c18__vf4_off896(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

// 0x14108e0b0 class_141f21c18__vf4_off896 (51 bytes)
// likely: that there is no result (heuristic)
void class_141f21c18__vf4_off896(struct class_141f22230 *this)
{
    void *v1, *v2;

    v1 = (void *)this - 896;
    VCALL(v1, 4)(v1) /* likely */;
    v2 = (void *)this - 872;
    *(uint32_u *)((void *)this - 212) = 0x3f800000;
    VCALL(v2, 15)(v2) /* likely */; return;
}
