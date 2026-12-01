/* sub_1412853c0 @ 0x1412853c0
 * 409 bytes, 10 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412853d4 __chkstk
 *   0x14128547c sub_1403e9b40
 *   0x141285486 sub_140278d80
 *   0x1412854ac sub_1412d0640
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412853c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x1412853c0 sub_1412853c0 (409 bytes)
// likely: the result (heuristic)
int32_t sub_1412853c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v10, v11, v12;
    struct s_140278d80_0 *v5;
    uint8_t v7;
    uint8_t local_48;
    uint8_t local_47;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = a1;
    __chkstk();
    if (a4 == 0) {
        return 1;
    }
    v1 = a4 > 0x7ffffff ? 0x8000000 : a4;
    local_40 = v1;
    while (a4 >= v1) {
        v2 = v1 << 3;
        if (v2 == 0) {
            v3 = a4;
            v4 = v1;
            goto continue_b7;
        }
        v5 = (struct s_140278d80_0 *)shadow_0;
        v6 = 0;
        do {
            v7 = (uint8_t)v6 & 7;
            v8 = v6 >> 3;
            local_48 = -(int32_t)(((uint8_t)shl32(1, (uint8_t)(7 - v7)) & *(uint8_t *)(v8 + a3)) != 0) & 0x80;
            v9 = sub_1403e9b40(v5);
            v10 = sub_140278d80(v5);
            sub_1412d0640(&local_48, &local_47, 1, 1, v10, (void *)v5 + 40, (uint32_t)v9);
            v11 = v8 + a2;
            v12 = v6 + 1;
            *(uint8_t *)v11 = (~(uint8_t)ashr32(128, (uint8_t)((uint32_t)v6 & 7)) & *(uint8_t *)v11) | lshr8(local_47 & 0x80, v7);
            v6 = v12;
        } while (v6 < v2);
        v3 = shadow_3;
        v4 = local_40;
    continue_b7:
        a4 = v3 - v4;
        shadow_3 = a4;
        v1 = a4 >= v4 ? v4 : a4;
        local_40 = v1;
        if (v3 == v4) break;
        a3 = a3 + v4;
        a2 = a2 + v4;
    }
    return 1;
}
