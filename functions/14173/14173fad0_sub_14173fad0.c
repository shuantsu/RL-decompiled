/* sub_14173fad0 @ 0x14173fad0
 * 193 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173fb3f sub_141741da0
 *   0x14173fb67 (indirect)
 *   0x14173fb82 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088d8 g_1420088d8 stored
 *   0x142070c48 g_142070c48 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14173fad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14173fad0 sub_14173fad0 (193 bytes)
// likely: the result (heuristic)
int8_t sub_14173fad0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint16_t local_20;

    local_68 = 11;
    local_88 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 11;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_80 = 0;
    local_78 = 0;
    local_98 = (uint64_t)&g_142070c48;
    local_90 = a1;
    v1 = sub_141741da0(&local_68, a2, a3, &local_98, &local_88);
    v2 = local_88;
    local_98 = (uint64_t)&g_1420088d8;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v2) /* likely */;
    }
    v4 = local_38;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    }
    return v1;
}
