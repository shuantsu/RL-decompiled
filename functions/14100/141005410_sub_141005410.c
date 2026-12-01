/* sub_141005410 @ 0x141005410
 * 298 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005459 (indirect)
 *   0x1410054bd (indirect)
 *   0x14100550a sub_141002c40
 *   0x141005531 sub_141002c40
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141005410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141001f10_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141005410 sub_141005410 (298 bytes)
// likely: the result (heuristic)
int8_t sub_141005410(void *a1, void *a2, uint32_t a3)
{
    uint64_t rax; // = rax at entry
    uint16_t v1, v2, v4, v6;
    int16_t v3;
    void *v5;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = a3;
    if (a2 == NULL) {
        return 1;
    }
    if ((int16_t)a3 >= 1) {
        v1 = 0;
        do {
            if ((uint8_t)VCALL(a2, 35)(a2, 1) /* likely */ == 0) {
                *(uint16_u *)shadow_1 = v1;
                *(uint16_u *)&shadow_1[2] = 0;
                sub_141002c40(a1, a2, *(uint32_u *)shadow_1);
                return 0;
            }
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (int32_t)(int16_t)a3);
        rax = v2;
    }
    v3 = *(uint16_u *)&shadow_2[2];
    local_40 = 0;
    local_38 = 0;
    local_34 = 1;
    local_2f = 1;
    local_58 = 0;
    if (v3 < 1) {
        return 1;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)a2;
        local_30 = 0;
        local_48 = (uint64_t)a1;
        if ((uint32_t)VTCALL(v5, 33)(a2, &local_58, 1, 1) /* likely */ == 0) break;
        v6 = v4 + 1;
        if (v6 >= (int32_t)v3) {
            rax = v6;
            return 1;
        }
        v4 = v6;
    }
    *(uint16_u *)shadow_1 = a3;
    *(uint16_u *)&shadow_1[2] = v4;
    sub_141002c40(a1, a2, *(uint32_u *)shadow_1);
    return 0;
}
