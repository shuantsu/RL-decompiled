/* sub_1405863e0 @ 0x1405863e0
 * 389 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405863f9 sub_14039caf0
 *   0x14058640b sub_140397a90
 *   0x14058642b sub_1403a0050
 *   0x140586439 sub_1403e2120
 *   0x14058644e wcslen (import)
 *   0x140586479 sub_140324c10
 *   0x140586496 memcpy (import)
 *   0x1405864bb sub_1402d40b0
 *   0x1405864c9 sub_140324820
 *   0x1405864d9 sub_140324960
 *   0x1405864fc sub_140324e20
 *   0x140586518 CreateThread (import)
 *   0x140586534 sub_140324820
 *   0x140586549 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfc950 u"NOSPLASH"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f73b8 g_1424f73b8 write 8
 *   0x1424f75f8 g_1424f75f8 write 8
 * interface:
 *   signature: void sub_1405863e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405863e0 sub_1405863e0 (389 bytes)
// likely: that there is no result (heuristic)
void sub_1405863e0(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"NOSPLASH", 0) == 1) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((uint32_t)sub_1403a0050(a1, &local_38) == 1) {
        v1 = (void *)sub_1403e2120();
        if (v1 == NULL || *(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
        local_18 = 0;
        local_10 = v2;
        local_c = v2;
        if ((int32_t)v2 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_18 = v3;
        }
        if ((uint32_t)v2 != 0) {
            memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
        }
        sub_1402d40b0(&local_18, &local_28, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = sub_140324960(520, 8) /* likely */;
        *(uint64_u *)&g_1424f75f8 = v4;
        sub_140324e20(v4, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 260) /* likely */;
        *(uint64_u *)&g_1424f73b8 = CreateThread(0, 0, sub_140581cc0, 0, 0, 0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v5 = local_28;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    *(uint64_u *)local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
