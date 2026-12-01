/* sub_1403e9080 @ 0x1403e9080
 * 324 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e90a1 sub_1403e9460
 *   0x1403e90b1 sub_1403eac40
 *   0x1403e90c4 wcslen (import)
 *   0x1403e90f2 sub_140324c10
 *   0x1403e910f memcpy (import)
 *   0x1403e9141 sub_140324c10
 *   0x1403e915f memcpy (import)
 *   0x1403e917a sub_1402d5650
 *   0x1403e9193 sub_140324820
 *   0x1403e91a1 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403e9080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c260; /* likely: a class, its layout is in types.h */

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1403e9080 sub_1403e9080 (324 bytes)
// likely: the result (heuristic)
struct class_141b7c260 *sub_1403e9080(struct class_141e4bf40 *a1, void *a2, struct class_141b7c260 *a3)
{
    uint64_t v1, v4, v5, v6, v7;
    uint32_t v2;
    bool v3;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (sub_1403e9460(a1, a2) != 0) {
        sub_1403eac40(a1, a2);
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v1;
    local_3c = v1;
    v2 = v1 << 1;
    v3 = (int32_t)v1 < 1;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, v2, 8) /* likely */;
        local_48 = v4;
        v5 = v4;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v4, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    shadow_0 = (uint64_t)&local_38;
    local_38 = 0;
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v1;
    if (v3) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, v2, 8) /* likely */;
        local_38 = v6;
        v1 = *(uint32_u *)local_30;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v6, v5, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    local_28 = (uint64_t)a3;
    sub_1402d5650((void *)a1 + 88, &shadow_0, &local_38, 0);
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a3;
}
