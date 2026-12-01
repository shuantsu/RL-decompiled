/* sub_1400bc250 @ 0x1400bc250
 * 317 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bc390, unwind sub_1400bc3b0
 * calls:
 *   0x1400bc2ed sub_14008fe90
 *   0x1400bc32d sub_1417096b8
 *   0x1400bc385 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1400bc250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400bc250 sub_1400bc250 (317 bytes)
// likely: the result (heuristic)
uint64_t sub_1400bc250(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5, *v7, *v8;
    uint128_t v9, v10;
    uint128_t local_90;
    uint128_t local_80;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a2 == 0) {
        *(uint64_u *)(a1 + 16) = 1;
        *(uint64_u *)(a1 + 24) = 15;
        *(uint16_u *)a1 = 48;
    } else {
        local_70 = (uint64_t)a1;
        v1 = a3 & 0x7fffffff;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 15;
        *(uint8_t *)local_68 = 0;
        for (;;) {
            v2 = a2 / v1;
            v3 = a2 % v1;
            sub_14008fe90(&local_90, (uint8_t)((uint32_t)v3 + (v3 < 10 ? 48 : (((a3 >> 26) & 0xffffffe0) ^ 0x61) + 246)), local_68);
            v4 = *(uint64_u *)&local_58[8];
            if (v4 < 16) goto continue_1400bc332;
            v5 = *(ptr_u *)local_68;
            v6 = v4 + 1;
            if (v6 >= 4096) {
                v7 = v5 - 8;
                v8 = v7 - *(uint64_u *)v7;
                if ((uint64_t)v8 > 31) {
                    _invalid_parameter_noinfo_noreturn(v8, v6) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
        continue_1400bc332:
            v9 = local_90;
            *(uint128_u *)local_58 = local_80;
            *(uint128_u *)local_68 = v9;
            if (a2 >= v1) {
                a2 = v2;
            } else {
                break;
            }
        }
        v10 = *(uint128_u *)local_68;
        a1 = (void *)local_70;
        *(uint128_u *)(a1 + 16) = *(uint128_u *)local_58;
        *(uint128_u *)a1 = v10;
    }
    return (uint64_t)a1;
}
