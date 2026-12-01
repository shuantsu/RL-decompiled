/* sub_141039ca0 @ 0x141039ca0
 * 77 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039cbc sub_140fcff30
 * tail calls:
 *   sub_140fc2180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 24, class_141f1d380 slot 24
 * vtable slots:
 *   slot 24 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 24 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: void sub_141039ca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

struct s_140fc2180_0; /* likely: accessed elsewhere (types.h) */

// 0x141039ca0 sub_141039ca0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_141039ca0(struct class_141f1a150 *this, struct s_140fc2180_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = sub_140fcff30((void *)this - 48);
    sub_140fc2180(a2, a3, a4, v1 == 0 ? 0 : v1 + 264, a5); return;
}
