/* sub_1401505f0 @ 0x1401505f0
 * 80 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140150640, unwind sub_140150720
 * calls:
 *   0x14015060a class_141fff7e0::class_141fff7e0 (2)
 *   0x14015061b class_141fff7e0::class_141fff7e0 (2)
 *   0x14015062f class_141fff7e0::class_141fff7e0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401505f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1401505f0 sub_1401505f0 (80 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1401505f0(struct class_141fff7e0 *a1, struct s_14009f190_1 *a2)
{
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_2(a1, a2);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a1 + 48), (void *)a2 + 48);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a1 + 96), (void *)a2 + 96);
    return a1;
}
