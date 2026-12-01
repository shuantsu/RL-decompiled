/* class_1420060f0::vf24 @ 0x140141e60
 * name: class_1420060f0::vf24 (vtable); C name class_1420060f0__vf24
 * 1200 bytes, 26 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140142310, unwind sub_140142340, unwind sub_140142370, unwind sub_140142400, unwind sub_1401424a0, unwind sub_1401424e0, unwind sub_140142520
 * calls:
 *   0x140141e91 sub_1400fcc30
 *   0x140141ebb sub_140143380
 *   0x140141ec8 sub_1400fcf40
 *   0x140141f11 sub_1417096b8
 *   0x140141f31 sub_1400fdcf0
 *   0x140141fb7 sub_1400d7650
 *   0x140141fcb sub_1400fbbc0
 *   0x140141ff4 (indirect)
 *   0x140141ffa sub_140143600
 *   0x140142007 sub_1400fcf40
 *   0x140142053 sub_1417096b8
 *   0x140142073 sub_1400fdcf0
 *   0x1401420ff sub_1400d7650
 *   0x140142113 sub_1400fbbc0
 *   0x140142135 (indirect)
 *   0x1401421c1 (indirect)
 *   0x1401421d2 sub_1400fbbc0
 *   0x1401421f4 (indirect)
 *   0x140142280 (indirect)
 *   0x140142291 sub_1400fbbc0
 *   0x1401422b3 (indirect)
 *   0x1401422b9 sub_1400fcd20
 *   0x1401422c2 sub_1400fcd20
 *   0x1401422cb sub_1400fcd20
 *   0x1401422d4 sub_1400feb60
 *   0x1401422dd sub_1400feb60
 *   0x1401422e6 sub_1400feb60
 *   0x140142300 _invalid_parameter_noinfo_noreturn (import)
 *   0x140142308 _invalid_parameter_noinfo_noreturn (import)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * class: class_1420060f0 (slot 24, overrides class_142006df0::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x1420060f0 vtable_1420060f0 [code]
 * interface:
 *   signature: void class_1420060f0__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420060f0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_32, f0x9c_32, f0xa0_32 */

// 0x140141e60 class_1420060f0__vf24 (1200 bytes)
// likely: that there is no result (heuristic)
void class_1420060f0__vf24(struct class_1420060f0 *this, uint64_t a2)
{
    uint64_t v1, v2, v8, v9, v10, v16, v20, v24;
    void *v3, *v4, *v11, *v12;
    uint32_t v5, v6, v13, v14, v17, v18, v21, v22;
    uint8_t v7, v15, v19, v23;
    uint8_t local_178;
    uint128_t local_168;
    uint8_t local_118[16];
    uint8_t local_108[24];
    uint64_t local_f0;
    uint8_t local_a8[24];
    uint64_t local_90;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    sub_1400fcc30(&local_168, a2, 48);
    local_168 = u128(0x141ffff60, 0x141fffdf0);
    sub_140143380(local_108);
    sub_1400fcf40(local_108, &local_168);
    *(ptr_u *)local_108 = (void *)&g_142000338;
    v1 = *(uint64_u *)&local_108[8];
    if (v1 != 0) {
        v2 = local_f0 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_108[8] = 0;
        local_f0 = 0;
    }
    sub_1400fdcf0(local_108, &local_168, 48);
    *(uint64_u *)local_108 = 0x141fffdf0;
    *(uint64_u *)&local_108[8] = 0x141ffff60;
    v5 = this->f0x90_32;
    local_46 = 0;
    local_45 = (uint8_t)(v5 >> 24);
    local_44 = (uint8_t)(v5 >> 16);
    local_43 = (uint8_t)(v5 >> 8);
    local_42 = v5;
    if ((uint8_t)(v5 >> 24) != 0) {
        v6 = 4;
    } else if ((uint8_t)(v5 >> 16) != 0) {
        v6 = 3;
    } else {
        v6 = 2 - (uint32_t)((uint8_t)(v5 >> 8) == 0);
    }
    v7 = *(uint8_t *)(local_118 + (5 - (uint64_t)v6) + 210);
    *(uint8_t *)local_a8 = 2;
    local_178 = 1;
    sub_1400d7650(local_108, local_a8, 1, 0) /* likely */;
    v8 = v6 + (v7 >> 7);
    sub_1400fbbc0(local_108, v8);
    VCALL(local_108, 6)(local_108, (void *)&local_41 - v8, v8, 0, 1) /* likely */;
    sub_140143600(local_a8);
    sub_1400fcf40(local_a8, local_108);
    *(ptr_u *)local_a8 = (void *)&g_142000338;
    v9 = *(uint64_u *)&local_a8[8];
    if (v9 != 0) {
        v10 = local_90 - v9;
        if (v10 >= 4096) {
            v11 = (void *)(v9 - 8);
            v12 = v11 - *(uint64_u *)v11;
            if ((uint64_t)v12 > 31) {
                _invalid_parameter_noinfo_noreturn(v12, v10) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_a8[8] = 0;
        local_90 = 0;
    }
    sub_1400fdcf0(local_a8, local_108, 48);
    *(uint64_u *)local_a8 = 0x141fffdf0;
    *(uint64_u *)&local_a8[8] = 0x141ffff60;
    v13 = this->f0xa0_32;
    local_46 = 0;
    local_45 = (uint8_t)(v13 >> 24);
    local_44 = (uint8_t)(v13 >> 16);
    local_43 = (uint8_t)(v13 >> 8);
    local_42 = v13;
    if ((uint8_t)(v13 >> 24) != 0) {
        v14 = 4;
    } else if ((uint8_t)(v13 >> 16) != 0) {
        v14 = 3;
    } else {
        v14 = 2 - (uint32_t)((uint8_t)(v13 >> 8) == 0);
    }
    v15 = *(uint8_t *)(local_118 + (5 - (uint64_t)v14) + 210);
    local_41 = 2;
    local_178 = 1;
    sub_1400d7650(local_a8, &local_41, 1, 0) /* likely */;
    v16 = v14 + (v15 >> 7);
    sub_1400fbbc0(local_a8, v16);
    VCALL(local_a8, 6)(local_a8, (void *)&local_41 - v16, v16, 0, 1) /* likely */;
    v17 = this->f0x9c_32;
    local_46 = 0;
    local_45 = (uint8_t)(v17 >> 24);
    local_44 = (uint8_t)(v17 >> 16);
    local_43 = (uint8_t)(v17 >> 8);
    local_42 = v17;
    if ((uint8_t)(v17 >> 24) != 0) {
        v18 = 4;
    } else if ((uint8_t)(v17 >> 16) != 0) {
        v18 = 3;
    } else {
        v18 = 2 - (uint32_t)((uint8_t)(v17 >> 8) == 0);
    }
    v19 = *(uint8_t *)(local_118 + (5 - (uint64_t)v18) + 210);
    local_41 = 2;
    VCALL(local_a8, 6)(local_a8, &local_41, 1, 0, 1) /* likely */;
    v20 = v18 + (v19 >> 7);
    sub_1400fbbc0(local_a8, v20);
    VCALL(local_a8, 6)(local_a8, (void *)&local_41 - v20, v20, 0, 1) /* likely */;
    v21 = this->f0x98_32;
    local_46 = 0;
    local_45 = (uint8_t)(v21 >> 24);
    local_44 = (uint8_t)(v21 >> 16);
    local_43 = (uint8_t)(v21 >> 8);
    local_42 = v21;
    if ((uint8_t)(v21 >> 24) != 0) {
        v22 = 4;
    } else if ((uint8_t)(v21 >> 16) != 0) {
        v22 = 3;
    } else {
        v22 = 2 - (uint32_t)((uint8_t)(v21 >> 8) == 0);
    }
    v23 = *(uint8_t *)(local_118 + (5 - (uint64_t)v22) + 210);
    local_41 = 2;
    VCALL(local_a8, 6)(local_a8, &local_41, 1, 0, 1) /* likely */;
    v24 = v22 + (v23 >> 7);
    sub_1400fbbc0(local_a8, v24);
    VCALL(local_a8, 6)(local_a8, (void *)&local_41 - v24, v24, 0, 1) /* likely */;
    sub_1400fcd20(local_a8);
    sub_1400fcd20(local_108);
    sub_1400fcd20(&local_168);
    sub_1400feb60(local_a8);
    sub_1400feb60(local_108);
    sub_1400feb60(&local_168);
    return;
}
