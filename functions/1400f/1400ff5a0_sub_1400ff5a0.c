/* sub_1400ff5a0 @ 0x1400ff5a0
 * 878 bytes, 7 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ff910, unwind sub_1400ff940, unwind sub_1400ff9d0, unwind sub_1400ffa10, unwind sub_1400ffa50
 * calls:
 *   0x1400ff5d4 sub_1400d6db0
 *   0x1400ff628 sub_1400d7650
 *   0x1400ff64f (indirect)
 *   0x1400ff672 (indirect)
 *   0x1400ff67a sub_1400d6db0
 *   0x1400ff698 (indirect)
 *   0x1400ff6a3 sub_1400fcf40
 *   0x1400ff6ef sub_1417096b8
 *   0x1400ff70e (indirect)
 *   0x1400ff719 sub_1400d75f0
 *   0x1400ff744 (indirect)
 *   0x1400ff74d sub_1400fbbc0
 *   0x1400ff77d (indirect)
 *   0x1400ff785 sub_1400d6db0
 *   0x1400ff7c5 (indirect)
 *   0x1400ff7d3 sub_1400d75f0
 *   0x1400ff80a (indirect)
 *   0x1400ff816 sub_1400fbbc0
 *   0x1400ff84f (indirect)
 *   0x1400ff85b (indirect)
 *   0x1400ff866 sub_1400d75f0
 *   0x1400ff897 (indirect)
 *   0x1400ff8a0 sub_1400fbbc0
 *   0x1400ff8d6 (indirect)
 *   0x1400ff8dc sub_1400feb60
 *   0x1400ff8e5 sub_1400feb60
 *   0x1400ff8ee sub_1400feb60
 *   0x1400ff906 _invalid_parameter_noinfo_noreturn (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_1400ff5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400ff5a0 sub_1400ff5a0 (878 bytes)
// likely: that there is no result (heuristic)
void sub_1400ff5a0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v7, v8, v10, v11, v13;
    void *v3, *v4, *v6, *v9, *v12;
    uint8_t local_178;
    uint8_t local_168[16];
    uint64_t local_118;
    uint8_t local_110[2];
    uint8_t local_108[16];
    uint64_t local_b8;
    uint8_t local_b0[2];
    uint8_t local_a8[24];
    uint64_t local_90;
    uint64_t local_58;
    uint8_t local_50[2];
    uint8_t local_48[8];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    sub_1400d6db0(local_168, 0);
    local_118 = a2;
    *(uint16_u *)local_110 = 48;
    *(uint64_u *)local_168 = 0x141fffdf0;
    *(uint64_u *)&local_168[8] = 0x141ffff60;
    *(uint8_t *)&local_108[4] = 0;
    *(uint32_u *)local_108 = 0;
    *(uint8_t *)local_a8 = 2;
    local_178 = 1;
    sub_1400d7650(local_168, local_a8, 1, 0) /* likely */;
    *(uint8_t *)local_a8 = 1;
    VCALL(local_168, 6)(local_168, local_a8, 1, 0, 1) /* likely */;
    VCALL(local_168, 6)(local_168, &local_108[4], 1, 0, 1) /* likely */;
    sub_1400d6db0(local_108, 0);
    local_b8 = (uint64_t)local_168;
    *(uint16_u *)local_b0 = 48;
    *(uint64_u *)local_108 = 0x141fffdf0;
    *(uint64_u *)&local_108[8] = 0x141ffff60;
    VCALL(a1, 4)(a1, local_a8) /* likely */;
    sub_1400fcf40(local_a8, local_108);
    *(ptr_u *)local_a8 = (void *)&g_142000338;
    v1 = *(uint64_u *)&local_a8[8];
    if (v1 != 0) {
        v2 = local_90 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_a8[8] = 0;
        local_90 = 0;
    }
    VCALL(a1, 6)(a1, local_108) /* likely */;
    *(uint8_t *)&local_b0[1] = 1;
    v5 = sub_1400d75f0(local_108);
    v6 = (void *)local_b8;
    *(uint8_t *)local_a8 = *(uint8_t *)local_b0;
    VCALL(v6, 6)(v6, local_a8, 1, 0, 1) /* likely */;
    sub_1400fbbc0(local_b8, v5);
    v7 = local_b8;
    *(uint64_u *)local_a8 = 0xffffffffffffffff;
    VCALL(local_108, 32)(local_108, v7, local_a8, &g_14251bc60, 1) /* likely */;
    sub_1400d6db0(local_a8, 0);
    *(uint64_u *)local_a8 = 0x1420065b0;
    *(uint64_u *)&local_a8[8] = 0x142006720;
    local_58 = (uint64_t)local_168;
    *(uint16_u *)local_50 = 4;
    VCALL(a1, 8)(a1, local_a8) /* likely */;
    *(uint8_t *)&local_50[1] = 1;
    v8 = sub_1400d75f0(local_a8);
    v9 = (void *)local_58;
    *(uint8_t *)local_48 = *(uint8_t *)local_50;
    VCALL(v9, 6)(v9, local_48, 1, 0, 1) /* likely */;
    sub_1400fbbc0(local_58, v8);
    v10 = local_58;
    *(uint64_u *)local_48 = 0xffffffffffffffff;
    VCALL(local_a8, 32)(local_a8, v10, local_48, &g_14251bc60, 1) /* likely */;
    VCALL(a1, 10)(a1, local_168) /* likely */;
    *(uint8_t *)&local_110[1] = 1;
    v11 = sub_1400d75f0(local_168);
    v12 = (void *)local_118;
    *(uint8_t *)local_48 = *(uint8_t *)local_110;
    VCALL(v12, 6)(v12, local_48, 1, 0, 1) /* likely */;
    sub_1400fbbc0(local_118, v11);
    v13 = local_118;
    *(uint64_u *)local_48 = 0xffffffffffffffff;
    VCALL(local_168, 32)(local_168, v13, local_48, &g_14251bc60, 1) /* likely */;
    sub_1400feb60(local_a8);
    sub_1400feb60(local_108);
    sub_1400feb60(local_168);
    return;
}
