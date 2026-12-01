/* sub_1402ec810 @ 0x1402ec810
 * 172 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ec839 wcslen (import)
 *   0x1402ec861 sub_140324c10
 *   0x1402ec87e memcpy (import)
 *   0x1402ec88c sub_1402ec3d0
 *   0x1402ec89c sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402ec810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402ec810 sub_1402ec810 (172 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1402ec810(void *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_18 = 0;
    local_10 = v1;
    local_c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_18 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v3 = (void *)sub_1402ec3d0(a1 + 8, &local_18);
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return v3;
}
