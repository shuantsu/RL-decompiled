/* sub_141039c40 @ 0x141039c40
 * 96 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039c5d sub_140fcff30
 * tail calls:
 *   sub_140fc1f50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 18, class_141f1d380 slot 18
 * vtable slots:
 *   slot 18 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 18 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_141039c40(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x141039c40 sub_141039c40 (96 bytes)
// likely: the result (heuristic)
int32_t sub_141039c40(struct class_141f1a150 *this, uint128_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = sub_140fcff30((void *)this - 48);
    if (v1 == 0) {
        return 2;
    }
    return sub_140fc1f50(v1 + 264, a2, a3, a4, a5);
}
