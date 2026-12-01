/* sub_1416f8720 @ 0x1416f8720
 * 210 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8769 strchr (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063668 "0123456789"
 * interface:
 *   signature: i32@rax sub_1416f8720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f8720 sub_1416f8720 (210 bytes)
// likely: the result (heuristic)
int32_t sub_1416f8720(void *a1, void *a2)
{
    int8_t v1, v10;
    uint32_t v2, v4, v8;
    uint64_t v3, v6;
    int32_t v5, v9;
    uint8_t v7;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = *(uint8_t *)a1;
    *(uint8_t *)shadow_0 = 0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1;
    v3 = (uint64_t)shadow_0;
    v4 = 0;
    v5 = 0;
    do {
        a1 = a1 + 1;
        v6 = strchr("0123456789", v2) /* likely */;
        if (v6 == 0) {
            if (v2 != 46 || v4 == 0 || v5 == 4) {
                return 0;
            }
            v3 = v3 + 1;
            *(uint8_t *)v3 = 0;
            v4 = 0;
        } else {
            v7 = *(uint8_t *)v3;
            v8 = ((uint32_t)((uint64_t)v7 * 5) << 1) + 0xbdf9c998 + (uint32_t)v6;
            if ((v4 != 0 && v7 == 0) || v8 > 255) {
                return 0;
            }
            *(uint8_t *)v3 = v8;
            if (v4 != 0) goto continue_b13;
            v9 = v5 + 1;
            if (v9 > 4) {
                return 0;
            }
            v4 = 1;
            v5 = v9;
        }
    continue_b13:
        v10 = *(uint8_t *)a1;
        v2 = v10;
    } while (v10 != 0);
    if (v5 >= 4) {
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        return (int32_t)v10 + 1;
    }
    return 0;
}
