/* atexit @ 0x141709d10
 * name: atexit (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code and calls, round 1
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709d14 _onexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax atexit(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709d10 atexit (23 bytes)
// likely: the result (heuristic)
int32_t atexit(uint64_t a1)
{
    uint32_t v1;

    v1 = -1 - (int32_t)-(int32_t)(_onexit(a1) != 0);
    return v1;
}
