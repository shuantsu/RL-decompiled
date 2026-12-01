/* sub_141163840 @ 0x141163840
 * 116 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411638a0 memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141163840(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141163840 sub_141163840 (116 bytes)
// likely: the result; parameter a3 (heuristic)
void *sub_141163840(void *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = a1 + 1;
    v2 = (int32_t)a2 < 15 ? (uint32_t)a2 : 15;
    v3 = v2 > 9 ? v2 : 9;
    *(uint8_t *)a1 = v3;
    if (v3 == 15) {
        v4 = a2 - 15;
        if (v4 > 191) {
            *(uint8_t *)v1 = (uint8_t)(v4 >> 8) - 64;
            *(uint8_t *)(a1 + 2) = v4;
            v1 = a1 + 3;
        } else {
            *(uint8_t *)v1 = v4;
            v1 = a1 + 2;
        }
    }
    v5 = (int32_t)a2;
    memmove(v1, a3, v5, v2) /* likely */;
    return v1 + v5;
}
