/* sub_1416a5b90 @ 0x1416a5b90
 * 263 bytes, 22 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a5bc4 sub_1416a5a70
 *   0x1416a5c6f sub_1416a5b90
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416a5b90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a5b90 sub_1416a5b90 (263 bytes)
// likely: the result (heuristic)
int32_t sub_1416a5b90(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    for (;;) {
        v1 = (void *)sub_1416a5a70(a1 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a1), 0);
        v2 = *(uint8_t *)v1;
        if (v2 == 125) {
            v3 = a2;
        } else if (((uint32_t)((uint64_t)v2 - 126) & 0xfffffffa) != 0 || v2 == 127) {
            if ((uint32_t)((uint64_t)v2 - 127) < 2 || (uint32_t)((uint64_t)v2 - 132) < 2) {
                v4 = ((uint32_t)*(uint8_t *)(v1 + 3) << 8) | *(uint8_t *)(v1 + 4);
                v3 = (v4 > 31 ? 1 : (uint32_t)1 << ((uint8_t)v4 & 0x1f)) | a2;
            } else {
                v5 = (uint64_t)v2 - 119;
                if (v5 > 10 || !(((uint32_t)1073 >> (v5 & 0x1f)) & 1)) {
                    if (((uint32_t)((uint64_t)v2 - 85) & 0xfffffff6) == 0 && v2 != 93) {
                        if (*(uint8_t *)(v1 + 1) == 13 && (a3 & a2) == 0) goto continue_b20;
                        return 0;
                    }
                    if ((uint32_t)((uint64_t)v2 - 1) < 2) goto continue_b20;
                    if (v2 != 25) {
                        return 0;
                    }
                    goto continue_b20;
                }
                v3 = a2;
            }
        } else {
            v3 = a2;
        }
        if ((uint32_t)sub_1416a5b90(v1, v3, a3) /* likely */ == 0) {
            return 0;
        }
    continue_b20:
        a1 = a1 + (((uint64_t)*(uint8_t *)(a1 + 1) << 8) | *(uint8_t *)(a1 + 2));
        if (*(uint8_t *)a1 != 113) {
            v6 = 1;
            break;
        }
    }
    return v6;
}
