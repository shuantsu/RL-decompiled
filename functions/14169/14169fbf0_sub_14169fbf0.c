/* sub_14169fbf0 @ 0x14169fbf0
 * 1813 bytes, 115 blocks, 472 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a02b1 sub_1416a5ca0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420593f0 g_1420593f0 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_14169fbf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14169fbf0 sub_14169fbf0 (1813 bytes)
// likely: the result (heuristic)
int32_t sub_14169fbf0(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v3;
    uint8_t v2;
    uint64_t v4;
    uint32_t v5, v6;
    int16_t v7;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)(v1 + 1);
    v3 = v1 + 2;
    if (((a4 >> 11) & 1) == 0 || v2 < 192) {
        v4 = v2;
    } else {
        v5 = (uint32_t)*(uint8_t *)v3 & 0x3f;
        if ((v2 & 0x20) != 0) {
            if ((v2 & 0x10) != 0) {
                if ((v2 & 8) != 0) {
                    if ((v2 & 4) != 0) {
                        v4 = ((((((((v5 | (((uint32_t)v2 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 5) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 6) & 0x3f);
                        v3 = v1 + 7;
                    } else {
                        v3 = v1 + 6;
                        v4 = ((((((v5 | (((uint32_t)v2 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 5) & 0x3f);
                    }
                } else {
                    v3 = v1 + 5;
                    v4 = ((((v5 | (((uint32_t)v2 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 4) & 0x3f);
                }
            } else {
                v3 = v1 + 4;
                v4 = ((v5 | (((uint32_t)v2 & 0xf) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 3) & 0x3f);
            }
        } else {
            v3 = v1 + 3;
            v4 = v5 | (((uint32_t)v2 & 0x1f) << 6);
        }
    }
    if ((uint32_t)v4 != 0) {
        v6 = v4 - 48;
        if (v6 <= 74) {
            v7 = *(uint16_u *)(g_1420593f0 + ((int64_t)(int32_t)v6 << 1));
            if (v7 == 0) {
                if (v6 <= 72) {
                    __unreachable();
                }
                if (((uint8_t)a4 & 0x40) != 0) {
                    *(uint32_u *)a2 = 3;
                }
            } else {
                v4 = (uint32_t)v7;
            }
        }
        if ((uint32_t)v4 == -12 && *(uint8_t *)v3 == 123) {
            if ((uint32_t)sub_1416a5ca0(v3 + 1) == 0) {
                *(uint32_u *)a2 = 37;
            }
        }
    } else {
        *(uint32_u *)a2 = 1;
    }
    *(ptr_u *)a1 = v3 - 1;
    if ((a4 >> 29) & 1) {
        if ((uint32_t)(v4 + 11) < 6) {
            return v4 - 23;
        }
    }
    return v4;
}
