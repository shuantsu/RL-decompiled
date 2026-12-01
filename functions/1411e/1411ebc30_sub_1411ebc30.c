/* sub_1411ebc30 @ 0x1411ebc30
 * 183 bytes, 18 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ebc37 __chkstk
 *   0x1411ebc58 sub_14122e090
 *   0x1411ebcb8 sub_14122e090
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ebc30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ebc30 sub_1411ebc30 (183 bytes)
// likely: the result (heuristic)
void *sub_1411ebc30(void *a1)
{
    uint8_t v1, v3;
    int8_t v2;
    uint32_t v4;
    void *v5, *v6;

    __chkstk();
    v1 = *(uint8_t *)a1;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            if ((uint32_t)sub_14122e090((uint32_t)v2, 8) == 0) break;
            a1 = a1 + 1;
            v3 = *(uint8_t *)a1;
            if (v3 == 0) {
                return NULL;
            }
            v2 = v3;
        }
    }
    if (*(uint8_t *)a1 == 0) {
        return NULL;
    }
    v4 = 0;
    v5 = a1;
    do {
        if (v4 > 0x7fffffff) break;
        v5 = v5 + 1;
        v4 = v4 + 1;
    } while (*(uint8_t *)v5 != 0);
    v6 = a1 - 1 + (v4 & 0x7fffffff);
    if (v6 == a1) {
        if (*(uint8_t *)a1 == 0) {
            return NULL;
        }
        return a1;
    }
    for (;;) {
        if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v6, 8) == 0) break;
        v6 = v6 - 1;
        if (v6 == a1) {
            if (*(uint8_t *)a1 == 0) {
                return NULL;
            }
            return a1;
        }
    }
    if (a1 != v6) {
        *(uint8_t *)(v6 + 1) = 0;
    }
    if (*(uint8_t *)a1 == 0) {
        return NULL;
    }
    return a1;
}
