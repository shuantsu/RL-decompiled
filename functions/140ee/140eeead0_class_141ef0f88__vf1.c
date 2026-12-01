/* class_141ef0f88::vf1 @ 0x140eeead0
 * name: class_141ef0f88::vf1 (vtable); C name class_141ef0f88__vf1
 * 1299 bytes, 28 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeeb22 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eeeb27 sub_14041a690
 *   0x140eeeb40 (indirect)
 *   0x140eeeb84 sub_140550340
 *   0x140eeeb91 atexit
 *   0x140eeebb3 (indirect)
 *   0x140eeebfa sub_140550340
 *   0x140eeec07 atexit
 *   0x140eeec29 (indirect)
 *   0x140eeec3e (indirect)
 *   0x140eeecf5 InitializeCriticalSection (import)
 *   0x140eeed07 SetCriticalSectionSpinCount (import)
 *   0x140eeed40 sub_140a12b20
 *   0x140eeed82 sub_140a12b20
 *   0x140eeedc2 sub_140a12b20
 *   0x140eeee02 sub_140a12b20
 *   0x140eeee28 sub_140a12880
 *   0x140eeee4c sub_140a12880
 *   0x140eeee70 sub_140a17c80
 *   0x140eeee84 DeleteCriticalSection (import)
 *   0x140eeeec5 sub_140324820
 *   0x140eeeeeb sub_140324820
 *   0x140eeef0a sub_140324820
 *   0x140eeef1a sub_140438410
 *   0x140eeef2c sub_140324820
 *   0x140eeef42 sub_140324820
 *   0x140eeef58 sub_140324820
 *   0x140eeef70 sub_140324820
 *   0x140eeef89 sub_140324820
 *   0x140eeef9e (indirect)
 *   0x140eeefa4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eeefb8 __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141ef0fa0 u"SetThumbnailAlphaDX11"
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 arg|stored
 *   0x141b87290 g_141b87290 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   0x1424f3848 g_1424f3848 read|write 1,4
 *   0x1424f3850 g_1424f3850 read|write 8
 *   0x1424f3858 g_1424f3858 read|write 4
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   0x1424f4390 g_1424f4390 read|write 8
 *   (3 more)
 * class: class_141ef0f88 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0f88 vtable_141ef0f88 [code]
 * interface:
 *   signature: i32@rax class_141ef0f88__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0f88; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x140eeead0 class_141ef0f88__vf1 (1299 bytes)
// likely: the result (heuristic)
int32_t class_141ef0f88__vf1(struct class_141ef0f88 *this)
{
    uint64_t v1, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v2, *v4, *v6, *v7, *v25;
    uint32_t v3, v5;
    int32_t v8, v13;
    int64_t v11;
    uint32_t local_278;
    uint8_t local_268[8];
    uint128_t local_258;
    uint128_t local_248;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[96];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[40];

    *(uint32_u *)local_268 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = sub_14041a690();
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 151)(v2, v1) /* likely */;
    v3 = *(uint32_u *)&g_1424f4398;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint32_u *)&g_1424f4398 = v3 | 1;
        *(uint128_u *)&g_1424f4378 = 0;
        *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
        *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
        *(uint64_u *)&g_1424f4390 = 0;
        sub_140550340(&g_1424f4368);
        atexit(sub_141a055d0);
    }
    if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
        for (;;) {
        }
    }
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 149)(v4, *(uint64_u *)&g_1424f4390) /* likely */;
    v5 = *(uint32_u *)&g_1424f3858;
    if (((uint8_t)v5 & 1) == 0) {
        *(uint32_u *)&g_1424f3858 = v5 | 1;
        *(uint128_u *)&g_1424f3838 = 0;
        *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
        *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
        *(uint64_u *)&g_1424f3850 = 0;
        sub_140550340(&g_1424f3828);
        atexit(sub_141a03de0);
    }
    if ((*(uint8_t *)&g_1424f3848 & 1) == 0) {
        for (;;) {
        }
    }
    v6 = *(ptr_u *)&g_1424f43b0;
    VCALL(v6, 91)(v6, *(uint64_u *)&g_1424f3850) /* likely */;
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 156)(v7, 8) /* likely */;
    local_248 = u128(0x3f80000000000000, 0x0);
    local_238 = 0;
    local_230 = 0;
    local_228 = 0;
    local_220 = 0;
    local_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_200 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    local_1e8 = 0;
    local_1e0 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
    v8 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
    local_1dc = ((v8 >> 31) & v8) + 65535;
    local_178 = 0;
    local_170 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = (uint64_t)&g_141a68380;
    InitializeCriticalSection(local_70, (uint32_t)v8) /* likely */;
    SetCriticalSectionSpinCount(local_70, 4000) /* likely */;
    *(uint64_u *)local_268 = 0;
    local_258 = u128(0x3f80000000000000, 0xbf800000bf800000);
    local_278 = 0xffffffff;
    v9 = (uint32_t)sub_140a12b20(&local_238, &local_258, local_268, &local_248);
    *(uint64_u *)local_268 = 0x3f800000;
    local_258 = u128(0x3f80000000000000, 0xbf8000003f800000);
    local_278 = 0xffffffff;
    v10 = (uint32_t)sub_140a12b20(&local_238, &local_258, local_268, &local_248);
    *(uint32_u *)local_268 = 0;
    *(uint32_u *)&local_268[4] = 0x3f800000;
    local_258 = u128(0x3f80000000000000, 0x3f800000bf800000);
    local_278 = 0xffffffff;
    v11 = sub_140a12b20(&local_238, &local_258, local_268, &local_248);
    *(uint32_u *)local_268 = 0x3f800000;
    *(uint32_u *)&local_268[4] = 0x3f800000;
    local_258 = u128(0x3f80000000000000, 0x3f8000003f800000);
    local_278 = 0xffffffff;
    v12 = (uint32_t)sub_140a12b20(&local_238, &local_258, local_268, &local_248);
    sub_140a12880(&local_238, v9, v10, v12, *(uint64_u *)&g_1424fef00, 0);
    sub_140a12880(&local_238, v9, v12, (uint32_t)v11, *(uint64_u *)&g_1424fef00, 0);
    sub_140a17c80(&local_238, &g_1422b4bf0, this->f0x8_32, this->f0xc_32, 0, 0x3f800000);
    local_78 = (uint64_t)&g_141a68380;
    DeleteCriticalSection(local_70) /* likely */;
    local_78 = (uint64_t)&g_141a68378;
    v13 = *(uint32_u *)local_80;
    if (v13 >= 1) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = local_88 + v14;
            *(uint64_u *)(v16 + 8) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v14 = v14 + 32;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_80 = 0;
    v18 = local_88;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_88 = 0;
    }
    local_98 = 0;
    v19 = local_a8;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_a8 = 0;
    }
    sub_140438410(local_1d8);
    local_1e8 = 0;
    v20 = local_1f0;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_1f0 = 0;
    }
    local_200 = 0;
    v21 = local_208;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_208 = 0;
    }
    local_210 = 0;
    v22 = local_218;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_218 = 0;
    }
    local_220 = 0;
    v23 = local_228;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_228 = 0;
    }
    local_230 = 0;
    v24 = local_238;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    v25 = *(ptr_u *)&g_1424f43b0;
    VCALL(v25, 156)(v25, 15) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
