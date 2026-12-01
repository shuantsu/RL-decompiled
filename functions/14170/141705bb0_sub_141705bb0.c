/* sub_141705bb0 @ 0x141705bb0
 * 171 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141705bed WideCharToMultiByte (import)
 *   0x141705bfd (indirect)
 *   0x141705c2c WideCharToMultiByte (import)
 *   0x141705c39 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_141705bb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141705bb0 sub_141705bb0 (171 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141705bb0(void *a1)
{
    int32_t v1;
    void *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (uint32_t)WideCharToMultiByte(0xfde9, 0, a1, 0xffffffff, 0, 0, 0, 0) /* likely */;
    if (v1 < 1) {
        v2 = NULL;
    } else {
        v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)((int64_t)v1) /* likely */;
        if (v2 != NULL) {
            if ((uint32_t)WideCharToMultiByte(0xfde9, 0, a1, 0xffffffff, v2, v1, 0, 0) /* likely */ == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
                return NULL;
            }
        }
    }
    return v2;
}
