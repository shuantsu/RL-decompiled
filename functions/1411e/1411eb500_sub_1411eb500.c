/* sub_1411eb500 @ 0x1411eb500
 * 234 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb50b __chkstk
 *   0x1411eb54b sub_1411ebbd0
 *   0x1411eb5a5 sub_14122e090
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b28 "%d.%d.%d.%d%n"
 * interface:
 *   signature: i32@rax sub_1411eb500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eb500 sub_1411eb500 (234 bytes)
// likely: the result (heuristic)
int32_t sub_1411eb500(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    int8_t v5;
    uint8_t v6, v7, v8, v9;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_1411ebbd0(a2, "%d.%d.%d.%d%n", &local_14, &local_18, &shadow_3, &shadow_2, &local_10) /* likely */ != 4) {
        return 0;
    }
    v1 = local_14;
    if (v1 > 255) {
        return 0;
    }
    v2 = local_18;
    if (v2 > 255) {
        return 0;
    }
    v3 = shadow_3;
    if (v3 > 255) {
        return 0;
    }
    v4 = shadow_2;
    if (v4 > 255) {
        return 0;
    }
    v5 = *(uint8_t *)(a2 + (int32_t)local_10);
    if (v5 == 0) {
        v6 = v1;
        v7 = v2;
        v8 = v3;
        v9 = v4;
    } else {
        if ((uint32_t)sub_14122e090((uint32_t)v5, 8) == 0) {
            return 0;
        }
        v6 = local_14;
        v7 = local_18;
        v8 = shadow_3;
        v9 = shadow_2;
    }
    *(uint8_t *)a1 = v6;
    *(uint8_t *)(a1 + 1) = v7;
    *(uint8_t *)(a1 + 2) = v8;
    *(uint8_t *)(a1 + 3) = v9;
    return 1;
}
