/* sub_1416a5d40 @ 0x1416a5d40
 * 369 bytes, 28 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a5d75 sub_1416a5a70
 *   0x1416a5db0 sub_1416a5d40
 *   0x1416a5ddd sub_1416a5a70
 *   0x1416a5e86 sub_1416a5d40
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416a5d40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a5d40 sub_1416a5d40 (369 bytes)
// likely: the result (heuristic)
int32_t sub_1416a5d40(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    uint8_t v2;
    void *v4;
    uint32_t v6, v7;

    for (;;) {
        v1 = sub_1416a5a70(a1 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a1), 0);
        v2 = *(uint8_t *)v1;
        if (v2 != 129) {
            v3 = v2;
        } else {
            v4 = (void *)(v1 + 3);
            if (*(uint8_t *)v4 == 112) {
                v4 = (void *)(v1 + 9);
            }
            if ((uint8_t)(*(uint8_t *)v4 + 121) < 5) {
                return 0;
            }
            if ((uint32_t)sub_1416a5d40(v4, a2, a3) /* likely */ == 0) {
                return 0;
            }
            do {
                v4 = v4 + (((uint64_t)*(uint8_t *)(v4 + 1) << 8) | *(uint8_t *)(v4 + 2));
            } while (*(uint8_t *)v4 == 113);
            v1 = sub_1416a5a70(v4 + 3, 0);
            v3 = *(uint8_t *)v1;
        }
        if ((uint32_t)(v3 - 125) < 2) {
            v5 = a2;
        } else if ((uint32_t)(v3 - 130) < 2) {
            v5 = a2;
        } else if ((uint32_t)(v3 - 127) < 2 || (uint32_t)(v3 - 132) < 2) {
            v6 = ((uint32_t)*(uint8_t *)(v1 + 3) << 8) | *(uint8_t *)(v1 + 4);
            v5 = (v6 > 31 ? 1 : (uint32_t)1 << ((uint8_t)v6 & 0x1f)) | a2;
        } else {
            if (((uint32_t)(v3 - 119) & 0xfffffffa) != 0 || (uint32_t)v3 == 120) {
                if (((uint32_t)(v3 - 85) & 0xfffffff6) != 0 || (uint32_t)v3 == 93) {
                    if ((uint32_t)(v3 - 25) > 1) {
                        return 0;
                    }
                    goto continue_b26;
                }
                if (*(uint8_t *)(v1 + 1) == 12 && (a3 & a2) == 0) goto continue_b26;
                return 0;
            }
            v5 = a2;
        }
        if ((uint32_t)sub_1416a5d40(v1, v5, a3) /* likely */ == 0) {
            return 0;
        }
    continue_b26:
        a1 = a1 + (((uint64_t)*(uint8_t *)(a1 + 1) << 8) | *(uint8_t *)(a1 + 2));
        if (*(uint8_t *)a1 != 113) {
            v7 = 1;
            break;
        }
    }
    return v7;
}
