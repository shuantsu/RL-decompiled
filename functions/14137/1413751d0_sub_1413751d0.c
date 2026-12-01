/* sub_1413751d0 @ 0x1413751d0
 * 192 bytes, 20 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_1413751d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413751d0 sub_1413751d0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_1413751d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v8, v9;
    void *v2;
    uint32_t v4, v5, v6, v7;

    if (a3 == 0) {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
        return -(uint32_t)v1;
    }
    v2 = a2;
    v3 = a3;
    for (;;) {
        v4 = *(int8_t *)a1;
        if (v4 - 65 > 25) {
            v5 = v4;
        } else {
            v5 = v4 + 32;
        }
        v6 = *(int8_t *)v2;
        if (v6 - 65 > 25) {
            v7 = v6;
        } else {
            v7 = v6 + 32;
        }
        v2 = v2 + 1;
        v8 = v3 - 1;
        if (v3 != 1 && v5 != 0) {
            if (v5 != v7) break;
            goto continue_14137522d;
        }
    L_141375235:
        if (v5 != v7 || (v3 == 1 && *(uint8_t *)v2 == (uint8_t)v8)) break;
        v9 = 0xffffffffffffffff;
        do {
            v9 = v9 + 1;
        } while (*(uint8_t *)(a2 + v9) != 0);
        return a3 - v9;
    continue_14137522d:
        if (*(uint8_t *)v2 == 0) goto L_141375235;
        a1 = a1 + 1;
        v3 = v8;
    }
    return v5 - v7;
}
