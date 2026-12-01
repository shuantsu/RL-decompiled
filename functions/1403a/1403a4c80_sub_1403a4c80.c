/* sub_1403a4c80 @ 0x1403a4c80
 * 212 bytes, 15 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a4cca wcslen (import)
 *   0x1403a4d01 _wcsnicmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403a4c80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a4c80 sub_1403a4c80 (212 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403a4c80(void *a1, void *a2)
{
    uint16_t v1, v3, v8, v9;
    uint64_t v2, v4;
    uint32_t v5, v7;
    void *v6;

    if (a2 == NULL || a1 == NULL) {
        return NULL;
    }
    v1 = *(uint16_u *)a2;
    v2 = wcslen(a2, a2, v1) /* likely */;
    v3 = *(uint16_u *)a1;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v3;
    v5 = 0;
    v6 = a1 + 2;
    do {
        v7 = v4 - 32;
        v8 = (uint16_t)(v4 - 97) > 25 ? (uint16_t)v4 : (uint16_t)v7;
        if (v5 == 0 && v8 == ((uint16_t)(v1 - 97) > 25 ? v1 : (uint16_t)(v1 - 32))) {
            if ((uint32_t)_wcsnicmp(v6, a2 + 2, (int64_t)(int32_t)(v2 - 1)) /* likely */ == 0) {
                return v6 - 2;
            }
        }
        if ((uint16_t)((((uint64_t)v7 & 0xffffffffffff0000) | v8) - 65) < 26 || (uint16_t)(v8 - 48) < 10) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        v9 = *(uint16_u *)v6;
        v4 = v9;
        v6 = v6 + 2;
    } while (v9 != 0);
    return NULL;
}
