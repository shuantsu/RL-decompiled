/* sub_141002c40 @ 0x141002c40
 * 202 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002c89 (indirect)
 *   0x141002ce5 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141002c40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141001f10_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141002c40 sub_141002c40 (202 bytes)
// likely: that there is no result (heuristic)
void sub_141002c40(void *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v2, v4, v6;
    int16_t v3;
    void *v5;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;
    uint8_t local_1f;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)shadow_2 = a3;
    if ((int16_t)a3 >= 1) {
        v1 = 0;
        do {
            VCALL(a2, 36)(a2, 1) /* likely */;
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (int32_t)(int16_t)a3);
    }
    v3 = *(uint16_u *)&shadow_2[2];
    local_24 = 1;
    local_1f = 1;
    local_30 = 0;
    local_28 = 0;
    local_48 = 0;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)a2;
            local_20 = 0;
            local_38 = (uint64_t)a1;
            VTCALL(v5, 34)(a2, &local_48) /* likely */;
            v6 = v4 + 1;
            v4 = v6;
        } while (v4 < (int32_t)v3);
    }
    return;
}
