/* sub_1403e4160 @ 0x1403e4160
 * 113 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4180 sub_1402cf3b0
 *   0x1403e41ac __stdio_common_vsnprintf_s (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403e4160(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e4160 sub_1403e4160 (113 bytes)
// likely: the result (heuristic)
int32_t sub_1403e4160(uint64_t a1, uint64_t a2, int32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = a5;
    v2 = sub_1402cf3b0();
    v3 = (uint32_t)__stdio_common_vsnprintf_s(*(uint64_u *)v2, a1, a2, (int64_t)a3, *(uint64_u *)a4, 0, v1) /* likely */;
    return v3 < 0 ? -1 : v3;
}
