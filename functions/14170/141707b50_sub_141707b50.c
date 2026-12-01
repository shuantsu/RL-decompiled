/* sub_141707b50 @ 0x141707b50
 * 373 bytes, 27 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141707b87 sub_141707cd0
 *   0x141707bb4 sub_141707cd0
 *   0x141707c36 sub_141707cd0
 *   0x141707c5f sub_141707cd0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141707b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141707b50 sub_141707b50 (373 bytes)
// likely: the result (heuristic)
uint64_t sub_141707b50(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t v1, v19;
    uint64_t v2, v3, v5, v6, v7, v9, v14, v16, v18;
    void *v4, *v8, *v15;
    uint32_t v10, v12, v13, v17;
    int8_t v11;

    v1 = *(uint8_t *)a3 / 40;
    v2 = sub_141707cd0(a1, a2, v1);
    if (v2 < a2) {
        *(uint8_t *)(a1 + v2) = 46;
    }
    v3 = v2 + 1;
    if (v3 < a2) {
        v4 = a1 + v3;
        v5 = a2 - v3;
    } else {
        v4 = NULL;
        v5 = 0;
    }
    v6 = sub_141707cd0(v4, v5, (uint32_t)__clobbered_r10);
    v7 = __clobbered_r11;
    v8 = a3 + 1;
    for (;;) {
        v9 = v7 + v6;
        if ((uint64_t)v8 < a4) {
            if (v9 < a2) {
                *(uint8_t *)(a1 + v9) = 46;
            }
            v7 = v9 + 1;
            v10 = 0;
            do {
                if ((v10 & 0xff000000) != 0) {
                    return 0;
                }
                v11 = *(uint8_t *)v8;
                v8 = v8 + 1;
                v12 = ((uint32_t)(uint8_t)v11 & 0x7f) | (v10 << 7);
                v10 = v12;
            } while (v11 < 0);
            if (v7 >= a2) {
                v13 = v12 / 10;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v14 = sub_141707cd0(0, 0, v13);
                    v7 = __clobbered_r11;
                }
                v6 = v14 + 1;
                continue;
            }
            v15 = a1 + v7;
            v16 = a2 - v7;
            v17 = v12 / 10;
            if (v17 == 0) {
                v18 = 0;
                v19 = v12;
            } else {
                v18 = sub_141707cd0(v15, v16, v17);
                v19 = (uint32_t)__clobbered_r10 - v17 * 10;
                v7 = __clobbered_r11;
            }
            if (v18 < v16) {
                *(uint8_t *)(v15 + v18) = v19 + 48;
            }
            v6 = v18 + 1;
            if (v6 >= v16) continue;
            *(uint8_t *)(v15 + v6) = 0;
            continue;
        }
        if (v9 < a2) {
            *(uint8_t *)(a1 + v9) = 0;
        }
        return v9;
    }
}
