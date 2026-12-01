/* sub_140a8f5f0 @ 0x140a8f5f0
 * 104 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c208c g_1422c208c read 4
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422c3efc g_1422c3efc read 4
 * interface:
 *   signature: i32@rax sub_140a8f5f0(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a8f5f0 sub_140a8f5f0 (104 bytes)
// likely: the result (heuristic)
int32_t sub_140a8f5f0(uint64_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5, v6;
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
    return *(uint32_u *)((void *)&local_28 + ((int64_t)a2 << 2));
}
