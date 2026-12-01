/* sub_1402bb7e0 @ 0x1402bb7e0
 * 125 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bb83d (indirect)
 * tail calls:
 *   sub_1402b3080
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402bb7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1402bb7e0 sub_1402bb7e0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1402bb7e0(struct class_141a62520 *this, void *a2, void *a3)
{
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)a2;
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)(a2 + 32);
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)(a2 + 48);
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)a3;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)(a3 + 16);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)(a3 + 32);
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)(a3 + 48);
    this->vt->vf1(this) /* likely */;
    sub_1402b3080(this, this->f0x28_64 + 16, this->f0x30_64 + 16); return;
}
