/* class_141c01a00::vf2 @ 0x14057c900
 * name: class_141c01a00::vf2 (vtable); C name class_141c01a00__vf2
 * 199 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c910 sub_1404ebc70
 *   0x14057c91c sub_140560eb0
 *   0x14057c928 sub_140560eb0
 *   0x14057c934 sub_140560eb0
 *   0x14057c940 sub_140560eb0
 *   0x14057c94c sub_140560eb0
 *   0x14057c958 sub_140560eb0
 *   0x14057c964 sub_140560eb0
 *   0x14057c970 sub_140560eb0
 *   0x14057c97c sub_140560eb0
 *   0x14057c988 sub_140560eb0
 *   0x14057c994 sub_140560eb0
 *   0x14057c9a0 sub_140560eb0
 *   0x14057c9ac sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c01a00 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141c01a00 vtable_141c01a00 [code]
 * interface:
 *   signature: void class_141c01a00__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c01a00; /* likely: a class, its layout is in types.h */

// 0x14057c900 class_141c01a00__vf2 (199 bytes)
// likely: that there is no result (heuristic)
void class_141c01a00__vf2(struct class_141c01a00 *this, struct s_140560eb0_0 *a2)
{
    sub_1404ebc70(this, a2);
    sub_140560eb0(a2, (void *)this + 32) /* likely */;
    sub_140560eb0(a2, (void *)this + 38) /* likely */;
    sub_140560eb0(a2, (void *)this + 44) /* likely */;
    sub_140560eb0(a2, (void *)this + 50) /* likely */;
    sub_140560eb0(a2, (void *)this + 56) /* likely */;
    sub_140560eb0(a2, (void *)this + 62) /* likely */;
    sub_140560eb0(a2, (void *)this + 68) /* likely */;
    sub_140560eb0(a2, (void *)this + 74) /* likely */;
    sub_140560eb0(a2, (void *)this + 80) /* likely */;
    sub_140560eb0(a2, (void *)this + 86) /* likely */;
    sub_140560eb0(a2, (void *)this + 92) /* likely */;
    sub_140560eb0(a2, (void *)this + 98) /* likely */;
    sub_140560eb0(a2, (void *)this + 104) /* likely */;
    sub_140560eb0(a2, (void *)this + 110) /* likely */; return;
}
