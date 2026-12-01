/* sub_1410630f0 @ 0x1410630f0
 * 125 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141063120 sub_141022320
 *   0x141063150 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1fd50 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410630f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x36_8, f0x55_8 */

// 0x1410630f0 sub_1410630f0 (125 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1410630f0(struct class_141f1fd50 *this, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a5;
    v2 = *(uint64_u *)(*(uint64_u *)a2 + 344);
    v3 = (uint32_t)sub_141022320(this);
    ((fn_t)v2)(a2, this->f0x55_8, a3, a4, v1, (uint32_t)this->f0x36_8 & 0x1f, v3) /* likely */;
    return;
}
