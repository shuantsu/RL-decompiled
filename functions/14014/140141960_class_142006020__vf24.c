/* class_142006020::vf24 @ 0x140141960
 * name: class_142006020::vf24 (vtable); C name class_142006020__vf24
 * 751 bytes, 20 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140141c50, unwind sub_140141c80, unwind sub_140141cb0, unwind sub_140141d40, unwind sub_140141de0, unwind sub_140141e20
 * calls:
 *   0x140141991 sub_1400fcc30
 *   0x1401419bb sub_140143380
 *   0x1401419c8 sub_1400fcf40
 *   0x140141a11 sub_1417096b8
 *   0x140141a31 sub_1400fdcf0
 *   0x140141aab sub_1400d7650
 *   0x140141abf sub_1400fbbc0
 *   0x140141ae5 (indirect)
 *   0x140141aeb sub_1401434c0
 *   0x140141af8 sub_1400fcf40
 *   0x140141b44 sub_1417096b8
 *   0x140141bd1 (indirect)
 *   0x140141be2 sub_1400fbbc0
 *   0x140141c04 (indirect)
 *   0x140141c0a sub_1400fcd20
 *   0x140141c13 sub_1400fcd20
 *   0x140141c1c sub_1400feb60
 *   0x140141c25 sub_1400feb60
 *   0x140141c3f _invalid_parameter_noinfo_noreturn (import)
 *   0x140141c47 _invalid_parameter_noinfo_noreturn (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * class: class_142006020 (slot 24, overrides class_142006df0::vf24; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 24 of 0x142006020 vtable_142006020 [code]
 *   slot 24 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void class_142006020__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006020; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x9c_32 */

// 0x140141960 class_142006020__vf24 (751 bytes)
// likely: that there is no result (heuristic)
void class_142006020__vf24(struct class_142006020 *this, uint64_t a2)
{
    uint64_t v1, v2, v8, v9, v10, v16;
    void *v3, *v4, *v11, *v12;
    uint32_t v5, v6, v13, v14;
    uint8_t v7, v15;
    uint8_t local_138;
    uint128_t local_128;
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint64_t local_b0;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_41;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    sub_1400fcc30(&local_128, a2, 48);
    local_128 = u128(0x141ffff60, 0x141fffdf0);
    sub_140143380(local_c8);
    sub_1400fcf40(local_c8, &local_128);
    *(ptr_u *)local_c8 = (void *)&g_142000338;
    v1 = *(uint64_u *)&local_c8[8];
    if (v1 != 0) {
        v2 = local_b0 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&local_c8[8] = 0;
        local_b0 = 0;
    }
    sub_1400fdcf0(local_c8, &local_128, 48);
    *(uint64_u *)local_c8 = 0x141fffdf0;
    *(uint64_u *)&local_c8[8] = 0x141ffff60;
    v5 = this->f0x90_32;
    *(uint8_t *)local_68 = 0;
    *(uint8_t *)&local_68[1] = (uint8_t)(v5 >> 24);
    *(uint8_t *)&local_68[2] = (uint8_t)(v5 >> 16);
    *(uint8_t *)&local_68[3] = (uint8_t)(v5 >> 8);
    *(uint8_t *)&local_68[4] = v5;
    if ((uint8_t)(v5 >> 24) != 0) {
        v6 = 4;
    } else if ((uint8_t)(v5 >> 16) != 0) {
        v6 = 3;
    } else {
        v6 = 2 - (uint32_t)((uint8_t)(v5 >> 8) == 0);
    }
    v7 = *(uint8_t *)(local_d8 + (5 - (uint64_t)v6) + 112);
    local_41 = 2;
    local_138 = 1;
    sub_1400d7650(local_c8, &local_41, 1, 0) /* likely */;
    v8 = v6 + (v7 >> 7);
    sub_1400fbbc0(local_c8, v8);
    VCALL(local_c8, 6)(local_c8, &local_68[5] - v8, v8, 0, 1) /* likely */;
    sub_1401434c0(local_68);
    sub_1400fcf40(local_68, local_c8);
    *(ptr_u *)local_68 = (void *)&g_142000338;
    v9 = *(uint64_u *)local_60;
    if (v9 != 0) {
        v10 = local_50 - v9;
        if (v10 >= 4096) {
            v11 = (void *)(v9 - 8);
            v12 = v11 - *(uint64_u *)v11;
            if ((uint64_t)v12 > 31) {
                _invalid_parameter_noinfo_noreturn(v12, v10) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_60 = 0;
        local_50 = 0;
    }
    v13 = this->f0x9c_32;
    *(uint8_t *)local_68 = 0;
    *(uint8_t *)&local_68[1] = (uint8_t)(v13 >> 24);
    *(uint8_t *)&local_68[2] = (uint8_t)(v13 >> 16);
    *(uint8_t *)&local_68[3] = (uint8_t)(v13 >> 8);
    *(uint8_t *)&local_68[4] = v13;
    if ((uint8_t)(v13 >> 24) != 0) {
        v14 = 4;
    } else if ((uint8_t)(v13 >> 16) != 0) {
        v14 = 3;
    } else {
        v14 = 2 - (uint32_t)((uint8_t)(v13 >> 8) == 0);
    }
    v15 = *(uint8_t *)(local_d8 + (5 - (uint64_t)v14) + 112);
    local_41 = 2;
    VCALL(local_c8, 6)(local_c8, &local_41, 1, 0, 1) /* likely */;
    v16 = v14 + (v15 >> 7);
    sub_1400fbbc0(local_c8, v16);
    VCALL(local_c8, 6)(local_c8, &local_68[5] - v16, v16, 0, 1) /* likely */;
    sub_1400fcd20(local_c8);
    sub_1400fcd20(&local_128);
    sub_1400feb60(local_c8);
    sub_1400feb60(&local_128);
    return;
}
