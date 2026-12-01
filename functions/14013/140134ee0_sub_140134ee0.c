/* sub_140134ee0 @ 0x140134ee0
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140134f20, unwind sub_140135000
 * calls:
 *   0x140134ef6 class_141fff7e0::class_141fff7e0
 *   0x140134f03 class_141fff7e0::class_141fff7e0
 *   0x140134f10 class_141fff7e0::class_141fff7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140134ee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x140134ee0 sub_140134ee0 (64 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_140134ee0(struct class_141fff7e0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_141fff7e0__ctor(a1);
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 48));
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 96));
    return a1;
}
