/* sub_1403e4030 @ 0x1403e4030
 * 136 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4051 GetLastError (import)
 *   0x1403e4075 FormatMessageW (import)
 *   0x1403e4083 wcschr (import)
 *   0x1403e4098 wcschr (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403e4030(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e4030 sub_1403e4030 (136 bytes)
// likely: the result (heuristic)
void *sub_1403e4030(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    *(uint16_u *)a1 = 0;
    if (a3 != 0) {
        v1 = a3;
    } else {
        GetLastError(/*out rax*/ &v1) /* likely */;
    }
    FormatMessageW(4096, 0, (uint32_t)v1, 1024, a1, a2, 0) /* likely */;
    v2 = (void *)wcschr(a1, 13) /* likely */;
    if (v2 != NULL) {
        *(uint16_u *)v2 = 0;
    }
    v3 = (void *)wcschr(a1, 10) /* likely */;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
    }
    return a1;
}
