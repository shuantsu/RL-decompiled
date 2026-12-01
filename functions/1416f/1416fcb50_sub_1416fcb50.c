/* sub_1416fcb50 @ 0x1416fcb50
 * 227 bytes, 20 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fcbce sub_141701920
 *   0x1416fcbea tolower (import)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416fcb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fcb50 sub_1416fcb50 (227 bytes)
// likely: the result (heuristic)
int8_t sub_1416fcb50(void *a1, void *a2, uint64_t a3)
{
    uint8_t v1, v6;
    uint32_t v2, v7;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint8_t *)a1;
    v2 = (uint64_t)v1 - 97;
    v3 = v2;
    if ((uint8_t)v2 >= 26) {
        if ((uint8_t)(v1 - 65) > 25) goto L_b4;
    }
    if (*(uint8_t *)(a1 + 1) == 58) {
        return 0;
    }
L_b4:
    if (a3 == 0) {
        return 0;
    }
    v4 = a1;
    v5 = 0;
    do {
        v6 = *(uint8_t *)v4;
        if (v6 == 0) break;
        if (v6 == 58 && *(uint8_t *)(a1 + v5 + 1) == 47) {
            if (a2 != NULL) {
                *(uint8_t *)(a2 + v5) = 0;
            }
            return 1;
        }
        v3 = sub_141701920(v6);
        if ((uint32_t)v3 == 0) {
            v7 = (uint64_t)v6 - 43;
            v3 = v7;
            if (((uint8_t)v7 & 0xfc) != 0 || v6 == 44) break;
        }
        if (a2 != NULL) {
            v3 = tolower(v6) /* likely */;
            *(uint8_t *)(v4 + ((uint64_t)a2 - (uint64_t)a1)) = v3;
        }
        v5 = v5 + 1;
        v4 = v4 + 1;
    } while (v5 < a3);
    return 0;
}
