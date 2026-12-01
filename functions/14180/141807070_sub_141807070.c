/* sub_141807070 @ 0x141807070
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180707d sub_1418072f0
 *   0x141807088 class_142080de8::vf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141807070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080de8; /* likely: a class, its layout is in types.h */

// 0x141807070 sub_141807070 (38 bytes)
// likely: the result (heuristic)
struct class_142080de8 *sub_141807070(void *a1, uint64_t a2, uint64_t a3)
{
    struct class_142080de8 *v1;

    v1 = (struct class_142080de8 *)sub_1418072f0(a1 + 256, a2, a3);
    class_142080de8__vf0(v1);
    return v1;
}
