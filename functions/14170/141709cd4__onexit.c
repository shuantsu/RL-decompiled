/* _onexit @ 0x141709cd4
 * name: _onexit (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code
 * 58 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709ce7 _crt_atexit (import)
 *   0x141709cf8 _register_onexit_function (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536b20 g_142536b20 read|arg 8
 * interface:
 *   signature: i64@rax _onexit(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709cd4 _onexit (58 bytes)
// likely: the result (heuristic)
uint64_t _onexit(uint64_t a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_142536b20 != -1) {
        v1 = _register_onexit_function(&g_142536b20, a1) /* likely */;
    } else {
        v1 = _crt_atexit() /* likely */;
    }
    return (uint32_t)v1 == 0 ? a1 : 0;
}
