/* sub_1403c9e50 @ 0x1403c9e50
 * 508 bytes, 22 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c9e7d (indirect)
 *   0x1403c9e90 sub_140324e80
 *   0x1403c9eb4 wcslen (import)
 *   0x1403c9ede sub_140324c10
 *   0x1403c9efa memcpy (import)
 *   0x1403c9f1f sub_140324c10
 *   0x1403c9f50 sub_1402f7c70
 *   0x1403c9f5e sub_140324820
 *   0x1403c9f6c sub_140324820
 *   0x1403c9fbc sub_140398300
 *   0x1403c9fe8 (indirect)
 *   0x1403c9ff9 sub_140324820
 *   0x1403ca00d sub_140324820
 *   0x1403ca01b sub_140324820
 *   0x1403ca02e sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b75c10 u"-backup-"
 *   0x141b75c28 u"%s%s%s.%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_1403c9e50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403c9e50 sub_1403c9e50 (508 bytes)
// likely: that there is no result (heuristic)
void sub_1403c9e50(void *a1)
{
    void *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v9;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_1423b8e88;
    if ((int64_t)VCALL(v1, 24)(v1, a1) /* likely */ < 1) {
        return;
    }
    sub_140324e80(&local_48);
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a1) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v2;
    local_1c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    local_38 = 0;
    local_30 = 2;
    local_2c = 2;
    v5 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_38 = (uint64_t)v5;
    *(uint32_u *)v5 = 46;
    sub_1402f7c70(&local_28, &local_38, &local_58, &local_78, 1, 0);
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v6 = local_58;
    sub_140398300(&local_68, u"%s%s%s.%s", *(uint32_u *)local_50 != 0 ? v6 : (uint64_t)&g_141a682c0, u"-backup-", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
    v7 = *(ptr_u *)&g_1423b8e88;
    VCALL(v7, 8)(v7, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, a1, 0, 0, 0) /* likely */;
    *(uint64_u *)local_60 = 0;
    v8 = local_68;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_68 = 0;
    }
    if (local_78 != 0) {
        sub_140324820(local_78) /* likely */;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v9 = local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
