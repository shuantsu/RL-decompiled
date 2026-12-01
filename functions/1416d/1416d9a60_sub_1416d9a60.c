/* sub_1416d9a60 @ 0x1416d9a60
 * 202 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9ab2 sub_1416e4ce0
 *   0x1416d9add (indirect)
 *   0x1416d9af6 (indirect)
 *   0x1416d9b0c (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416d9a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d9a60 sub_1416d9a60 (202 bytes)
// likely: the result (heuristic)
int32_t sub_1416d9a60(void *a1, void *a2, void *a3)
{
    bool v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    shadow_3 = 0;
    v1 = a1 == NULL;
    if (v1) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(a1 + v4) != 0);
        v5 = sub_1416e4ce0(a1, v4, a2 == NULL ? 0 : (uint64_t)&shadow_0, a3 == NULL ? 0 : (uint64_t)&shadow_3, 0);
        if ((uint32_t)v5 != 0) {
            return v5;
        }
        v2 = shadow_0;
        v3 = v5;
    }
    if (a2 != NULL) {
        if (v2 == 0 && !v1 && *(uint8_t *)a1 == 58) {
            v6 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb) /* likely */;
            shadow_0 = v6;
            v3 = v6 == 0 ? 27 : v3;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a2) /* likely */;
        *(uint64_u *)a2 = shadow_0;
    }
    if (a3 != NULL) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a3) /* likely */;
        *(uint64_u *)a3 = shadow_3;
    }
    return (uint64_t)v3;
}
