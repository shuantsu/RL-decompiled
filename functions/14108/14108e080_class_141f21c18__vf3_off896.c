/* class_141f21c18::vf3_off896 @ 0x14108e080
 * name: class_141f21c18::vf3_off896 (vtable); C name class_141f21c18__vf3_off896
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21c18 (slot 3 of its table at +0x380, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x141f21d48 vtable_141f21d48 [code]
 * interface:
 *   signature: void class_141f21c18__vf3_off896(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

// 0x14108e080 class_141f21c18__vf3_off896 (16 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141f21c18__vf3_off896(struct class_141f22230 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this - 896;
    VCALL(v1, 3)(v1, 1) /* likely */; return;
}
