/* sub_140a8f560 @ 0x140a8f560
 * 130 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422c3efc g_1422c3efc read 4
 * interface:
 *   signature: i32@rax sub_140a8f560(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a8f560 sub_140a8f560 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140a8f560(uint64_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5, v6, v8;
    int64_t v7;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = *(uint32_u *)&g_1422c3efc;
    if (v1 > 0) {
        v2 = *(uint32_u *)&g_1422c208c;
        v3 = v1 < v2 ? v1 : v2;
    } else {
        v3 = 1;
    }
    v4 = v3 - (v3 >> 31);
    v5 = v4 >> 1;
    local_28 = v5;
    v6 = v4 >> 31;
    local_24 = (int32_t)(v5 - v6) >> 1;
    local_20 = (int32_t)(v5 + (v6 & 3)) >> 2;
    local_1c = (int32_t)(v5 + (v6 & 7)) >> 3;
    local_18 = *(uint32_u *)&g_1422c3ef4;
    v7 = 0;
    v8 = 0;
    while (a2 < *(int32_u *)((void *)&local_28 + (v7 << 2))) {
        v7 = v7 + 1;
        if (v7 >= 5) {
            return 0;
        }
        v8 = v8 + 1;
    }
    return v8;
}
