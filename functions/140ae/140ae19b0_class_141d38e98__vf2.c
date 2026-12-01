/* class_141d38e98::vf2 @ 0x140ae19b0
 * name: class_141d38e98::vf2 (vtable); C name class_141d38e98__vf2
 * 170 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae19c7 sub_140560eb0
 *   0x140ae19d3 sub_140560eb0
 *   0x140ae19df sub_140560eb0
 *   0x140ae19eb sub_140560eb0
 *   0x140ae19f7 sub_140560eb0
 *   0x140ae1a03 sub_140560eb0
 *   0x140ae1a0f sub_140560eb0
 *   0x140ae1a1b sub_140560eb0
 *   0x140ae1a27 sub_140560eb0
 *   0x140ae1a33 sub_140560eb0
 *   0x140ae1a3f sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d38e98 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d38e98 vtable_141d38e98 [code]
 * interface:
 *   signature: void class_141d38e98__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d38e98; /* likely: a class, its layout is in types.h */

// 0x140ae19b0 class_141d38e98__vf2 (170 bytes)
// likely: that there is no result (heuristic)
void class_141d38e98__vf2(struct class_141d38e98 *this, struct s_140560eb0_0 *a2)
{
    sub_140560eb0(a2, (void *)this + 8) /* likely */;
    sub_140560eb0(a2, (void *)this + 14) /* likely */;
    sub_140560eb0(a2, (void *)this + 20) /* likely */;
    sub_140560eb0(a2, (void *)this + 26) /* likely */;
    sub_140560eb0(a2, (void *)this + 32) /* likely */;
    sub_140560eb0(a2, (void *)this + 38) /* likely */;
    sub_140560eb0(a2, (void *)this + 44) /* likely */;
    sub_140560eb0(a2, (void *)this + 50) /* likely */;
    sub_140560eb0(a2, (void *)this + 56) /* likely */;
    sub_140560eb0(a2, (void *)this + 62) /* likely */;
    sub_140560eb0(a2, (void *)this + 68) /* likely */;
    sub_140560eb0(a2, (void *)this + 74) /* likely */; return;
}
