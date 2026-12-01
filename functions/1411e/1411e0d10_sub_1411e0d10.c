/* sub_1411e0d10 @ 0x1411e0d10
 * 460 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0d29 __chkstk
 *   0x1411e0e71 sub_14119f700
 *   0x1411e0e9a sub_14119f760
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e0d10(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119f810_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e0d10 sub_1411e0d10 (460 bytes)
// likely: the result (heuristic)
int32_t sub_1411e0d10(uint64_t a1, void *a2, uint64_t a3, struct s_14119f810_0 *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8;
    void *v4, *v5;
    uint8_t local_28[16];

    __chkstk();
    if (a2 == NULL || a3 == 0) {
        return 0;
    }
    if ((uint32_t)(a1 - 1) > 1 || a3 > 0x7fffffffffffffff) {
        return 0;
    }
    for (;;) {
        if ((uint32_t)a1 != 2) {
            v1 = 0;
        } else {
            if (a3 < 4) break;
            a3 = a3 - 4;
            v1 = ((((((uint32_t)*(uint8_t *)a2 << 8) | *(uint8_t *)(a2 + 1)) << 8) | *(uint8_t *)(a2 + 2)) << 8) | *(uint8_t *)(a2 + 3);
            a2 = a2 + 4;
        }
        if (a3 < 2) break;
        v2 = a3 - 2;
        v3 = ((uint32_t)*(uint8_t *)a2 << 8) | *(uint8_t *)(a2 + 1);
        *(uint64_u *)&local_28[8] = v2;
        v4 = a2 + 2;
        *(ptr_u *)local_28 = v4;
        *(uint128_u *)local_28 = *(uint128_u *)local_28;
        if (v2 < 2) break;
        v5 = a2 + 4;
        v6 = *(uint64_u *)&local_28[8] - 2;
        v7 = ((uint64_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(a2 + 3);
        *(ptr_u *)local_28 = v5;
        *(uint64_u *)&local_28[8] = v6;
        if (v6 < v7) break;
        *(ptr_u *)local_28 = v5 + v7;
        *(uint64_u *)&local_28[8] = v6 - v7;
        *(uint128_u *)local_28 = *(uint128_u *)local_28;
        if (a4 != NULL) {
            if ((uint32_t)a1 != 1) {
                if (v1 != 464) {
                    v8 = sub_14119f700(a4, v3, v1, sub_1411e0f50, 0, 0, sub_1411e10f0, 0);
                    goto L_b16;
                }
            }
            v8 = sub_14119f760(a4, v3, sub_1411e0ee0, 0, 0, sub_1411e0f30, 0);
        L_b16:
            if ((uint32_t)v8 == 0) break;
        }
        if (v6 == v7) {
            return 1;
        }
        a3 = *(uint64_u *)&local_28[8];
        a2 = *(ptr_u *)local_28;
    }
    return 0;
}
