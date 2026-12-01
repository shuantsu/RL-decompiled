/* sub_141365420 @ 0x141365420
 * 70 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136543d sub_14135e0c0
 *   0x141365449 sub_1413623c0
 * tail calls:
 *   sub_14135e760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dff640 slot 1, class_142008530 slot 1
 * vtable slots:
 *   slot 1 of 0x141dff718 vtable_141dff718 [code]
 *   slot 1 of 0x1420085f8 vtable_1420085f8 [code]
 * interface:
 *   signature: void sub_141365420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008508; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141365420 sub_141365420 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141365420(struct class_142008508 *this, struct s_14135f680_0 *a2)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)((void *)this + 56) + 64);
    sub_14135e0c0(v1);
    sub_1413623c0((void *)this + 64, a2);
    sub_14135e760(v1); return;
}
