/* class_141ce4200::vf19 @ 0x1408f7720
 * name: class_141ce4200::vf19 (vtable); C name class_141ce4200__vf19
 * 837 bytes, 10 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f77bb class_141b8b9a0::class_141b8b9a0
 *   0x1408f77cc sub_140434250
 *   0x1408f786b sub_1402d7bd0
 *   0x1408f7895 sub_140324c10
 *   0x1408f78ba sub_1408ebad0
 *   0x1408f78d2 sub_140439840
 *   0x1408f78f3 sub_140434250
 *   0x1408f79f8 sub_140556be0
 *   0x1408f7a05 (indirect)
 *   0x1408f7a3a __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141b90ac0 g_141b90ac0 stored
 *   0x141b90b40 g_141b90b40 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141ce4200 (slot 19, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 19 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

// 0x1408f7720 class_141ce4200__vf19 (837 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf19(struct class_141ce4200 *this, void *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v7, v15, v16, v18, v19, v20, v21;
    int32_t v5, v9, v10, v12, v13, v23;
    void *v6, *v8, *v11, *v14, *v17, *v22;
    uint8_t local_4e8[16];
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[16];
    uint128_t local_428;
    uint64_t local_418;
    uint64_t local_408;
    uint64_t local_3f8;
    uint8_t local_180[168];
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_4c8 = (uint64_t)a2;
    local_4d0 = (uint64_t)this;
    if ((int32_t)this->f0x90_32 < 1) {
        return;
    }
    v1 = *(uint8_t *)&local_4e8[11];
    v2 = *(uint8_t *)&local_4e8[11];
    v3 = *(uint8_t *)&local_4e8[11];
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)this->f0x88_64;
        local_408 = *(uint64_u *)a2;
        local_4d8 = (uint64_t)&local_3f8;
        class_141b8b9a0__ctor((struct class_141b8b9a0 *)&local_3f8);
        local_3f8 = (uint64_t)&g_141b8bcf8;
        sub_140434250(local_180);
        local_c8 = *(uint128_u *)&g_1422b4bf0;
        local_b8 = *(uint128_u *)&g_1422b4c00;
        local_a8 = *(uint128_u *)&g_1422b4c10;
        local_98 = *(uint128_u *)&g_1422b4c20;
        local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        local_58 = u128(0x3f800000bf800000, 0x0);
        local_3f8 = (uint64_t)&g_141b90ac0;
        local_d8 = (uint64_t)&g_141b90b40;
        v7 = v4 + (uint64_t)v6;
        v8 = (void *)(v7 + 976);
        v9 = *(uint32_u *)v8;
        v10 = v9 + 1;
        *(uint32_u *)v8 = v10;
        v11 = (void *)(v7 + 980);
        v12 = *(uint32_u *)v11;
        if (v10 > v12) {
            v13 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v12, 960);
            *(uint32_u *)v11 = v13;
            v14 = (void *)(v7 + 968);
            v15 = *(uint64_u *)v14;
            if (v15 != 0 || v13 >= 1) {
                *(uint64_u *)v14 = sub_140324c10(v15, (uint32_t)(v13 * 960), 8) /* likely */;
            }
        }
        v16 = (int64_t)v9 * 960;
        local_4d8 = v16;
        v17 = (void *)(v7 + 968);
        sub_1408ebad0(v16 + *(uint64_u *)v17, &local_408);
        local_d8 = (uint64_t)&g_141b8bd78;
        sub_140439840(&local_3f8);
        if (*(uint32_u *)(v7 + 984) != 0) {
            v18 = *(uint64_u *)v17;
            sub_140434250(&local_4b8);
            v19 = (uint64_t)v6 + 800 + v4;
            *(uint64_u *)local_4a8 = v19;
            *(uint16_u *)&local_4a8[8] = 7168;
            *(uint8_t *)&local_4a8[10] = 3;
            *(uint8_t *)&local_4a8[11] = v1;
            *(uint32_u *)&local_4a8[12] = 0;
            *(uint64_u *)local_498 = v19;
            *(uint16_u *)&local_498[8] = 7180;
            *(uint8_t *)&local_498[10] = 5;
            *(uint8_t *)&local_498[11] = v2;
            *(uint32_u *)&local_498[12] = 0;
            *(uint64_u *)local_488 = v19;
            *(uint16_u *)&local_488[8] = 7184;
            *(uint8_t *)&local_488[10] = 5;
            *(uint8_t *)&local_488[11] = v3;
            *(uint32_u *)&local_488[12] = 0;
            *(uint64_u *)local_4e8 = v19;
            *(uint16_u *)&local_4e8[8] = 7188;
            *(uint8_t *)&local_4e8[10] = 2;
            *(uint32_u *)&local_4e8[12] = 0;
            *(uint128_u *)((void *)&local_408 + ((uint64_t)*(uint32_u *)local_438 << 4) - 112) = *(uint128_u *)local_4e8;
            *(uint32_u *)local_438 = *(uint32_u *)local_438 + 1;
            v20 = local_4d8;
            v21 = v20 + 648 + v18;
            *(uint128_u *)v21 = local_4b8;
            *(uint128_u *)(v21 + 16) = *(uint128_u *)local_4a8;
            *(uint128_u *)(v21 + 32) = *(uint128_u *)local_498;
            *(uint128_u *)(v21 + 48) = *(uint128_u *)local_488;
            *(uint128_u *)(v21 + 64) = local_478;
            *(uint128_u *)(v21 + 80) = local_468;
            *(uint128_u *)(v21 + 96) = local_458;
            *(uint128_u *)(v21 + 112) = local_448;
            *(uint128_u *)(v21 + 128) = *(uint128_u *)local_438;
            *(uint128_u *)(v21 + 144) = local_428;
            *(uint64_u *)(v21 + 160) = local_418;
            v22 = (void *)(v18 + v20 + 16);
            sub_140556be0(v22);
            VCALL(v22, 6)(v22) /* likely */;
        }
        v23 = v5 + 1;
        this = (struct class_141ce4200 *)local_4d0;
        a2 = (void *)local_4c8;
        v4 = v4 + 992;
        v5 = v23;
    } while (v5 < (int32_t)this->f0x90_32);
    return;
}
