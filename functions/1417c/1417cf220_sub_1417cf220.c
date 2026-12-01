/* sub_1417cf220 @ 0x1417cf220
 * 1622 bytes, 43 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd357, unwind sub_1419fd363, unwind sub_1419fd36f, unwind sub_1419fd39c, unwind sub_1419fd3a8
 * calls:
 *   0x1417cf269 sub_1417d7910
 *   0x1417cf297 sub_141753c30
 *   0x1417cf32a memset (import)
 *   0x1417cf44f malloc (import)
 *   0x1417cf4b9 free (import)
 *   0x1417cf518 (indirect)
 *   0x1417cf52d free (import)
 *   0x1417cf56b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417cf57c sub_1417d42f0
 *   0x1417cf59d memset (import)
 *   0x1417cf699 malloc (import)
 *   0x1417cf6f3 free (import)
 *   0x1417cf73d (indirect)
 *   0x1417cf74e free (import)
 *   0x1417cf778 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417cf79a sub_1417d3120
 *   0x1417cf7ad sub_14180be50
 *   0x1417cf7b9 SetEvent (import)
 *   0x1417cf7c5 sub_14180be60
 *   0x1417cf7de (indirect)
 *   0x1417cf812 sub_1417d3230
 *   0x1417cf81f sub_1417d1600
 *   0x1417cf82e sub_1418147e0
 *   0x1417cf844 (indirect)
 *   0x1417cf856 __security_check_cookie
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141cf49f0 g_141cf49f0 stored
 *   0x14206ed20 vtable_NxShapeDesc stored
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1417cf220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cf220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1417cf220_33 * */
    uint64_t f0x68_64; /* struct s_1417cf220_32 * */
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[11];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cf220_1) == 208, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x628_64, f0x660_64, f0x808_32, f0x878_64, f0x8f8_32, f0x8fc_32, f0x900_32, f0x904_32, f0x908_32, f0x90c_32, f0x920_32, f0x924_8 */

struct s_1417cf220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cf220_32) == 20, "");

struct s_1417cf220_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cf220_33) == 24, "");

struct class_142081c60; /* likely: a class, its layout is in types.h */

// 0x1417cf220 sub_1417cf220 (1622 bytes)
// likely: the result (heuristic)
int8_t sub_1417cf220(struct class_14207a490 *this, struct s_1417cf220_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint32_t v1;
    struct s_1417cf220_32 *v2;
    struct s_1417cf220_33 *v3;
    uint64_t v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v19, v20, v22, v23;
    void *v6, *v7, *v10, *v17, *v18, *v21, *v26;
    struct class_142081c60 *v24, *v25;
    uint64_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[24];
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint8_t local_1a0[12];
    uint32_t local_194;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint32_t local_158;
    uint64_t local_154;
    uint64_t local_14c;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint128_t local_100;
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint16_t local_90;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_e8 = 0xfffffffffffffffe;
    sub_1417d7910((void *)this + 2072, a2);
    if (a2->f0x68_64 == 0) {
        this->f0x924_8 = 0;
    } else {
        this->f0x924_8 = 1;
        v1 = *(uint32_u *)a2->f0x68_64;
        if (v1 != 0) {
            sub_141753c30((void *)this + 1136, v1 > 0x2710 ? 0x2710 : v1);
            r9 = __clobbered_r9;
        }
        v2 = (struct s_1417cf220_32 *)a2->f0x68_64;
        *(uint128_u *)((void *)this + 2320) = *(uint128_u *)v2;
        this->f0x920_32 = v2->f0x10_32;
    }
    v3 = (struct s_1417cf220_33 *)a2->f0x60_64;
    if (v3 != NULL) {
        this->f0x8f8_32 = v3->f0x0_32;
        this->f0x8fc_32 = v3->f0x4_32;
        this->f0x900_32 = v3->f0x8_32;
        this->f0x904_32 = v3->f0xc_32;
        this->f0x908_32 = v3->f0x10_32;
        this->f0x90c_32 = v3->f0x14_32;
        this->f0x878_64 = (uint64_t)&this->f0x8f8_32;
    }
    this->f0x8_64 = a2->f0xc8_64;
    if (a2->f0x74_32 != 0) {
        memset(local_d8, 0, 144) /* likely */;
        local_a8 = 0;
        local_a0 = 0;
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        local_c8 = 0x3f800000;
        local_b8 = 0x3f800000;
        local_b0 = 0;
        local_88 = 0;
        local_98 = 0;
        local_90 = 0;
        local_78 = 0;
        v4 = local_60;
        local_58 = v4;
        local_70 = 1;
        local_68 = (uint64_t)&local_60;
        *(uint32_u *)&local_228[8] = 0;
        *(ptr_u *)local_228 = (void *)&g_141cf49f0;
        *(uint32_u *)&local_228[12] = 0x3f800000;
        local_218 = u128(0x3f80000000000000, 0x0);
        *(uint64_u *)local_208 = 0;
        *(uint64_u *)&local_208[8] = 0x3f80000000000000;
        *(uint64_u *)&local_1f8[4] = 0;
        *(uint32_u *)local_1f8 = 0;
        *(uint64_u *)&local_1f8[12] = 0x120008;
        *(uint64_u *)local_1e0 = 0;
        *(uint32_u *)&local_1d8[8] = 0xbf800000;
        *(uint32_u *)local_1d8 = 0x3f800000;
        *(uint32_u *)&local_1d8[4] = 0xbf800000;
        *(uint128_u *)local_1c8 = 0;
        local_1b8 = 0;
        local_1b0 = 0;
        *(uint32_u *)local_1a8 = 0;
        *(uint32_u *)local_1a0 = 0;
        *(uint64_u *)&local_1a0[4] = 0x3f800000;
        local_194 = 0;
        v5 = local_50;
        if (v5 <= v4 && (v4 == 0 || (uint32_t)((v5 - v4) >> 3) <= 1)) {
            v6 = (void *)malloc(16, u128(0x3f80000000000000, 0x0)) /* likely */;
            v7 = (void *)local_60;
            v8 = local_58;
            v9 = (uint64_t)v7 > v8 ? 0 : (v8 - (uint64_t)v7 + 7) >> 3;
            if (v9 == 0) {
                v10 = v6;
                v11 = 0;
            } else {
                v10 = v6;
                v11 = 0;
                do {
                    *(uint64_u *)v10 = *(uint64_u *)v7;
                    v10 = v10 + 8;
                    v11 = v11 + 1;
                    v7 = v7 + 8;
                } while (v11 != v9);
                v7 = (void *)local_60;
                v8 = local_58;
            }
            if (v7 != NULL) {
                free(v7, v10, v11, v9) /* likely */;
                v8 = local_58;
                v7 = (void *)local_60;
            }
            local_50 = (uint64_t)v6 + 16;
            v4 = (uint64_t)v6 + ((uint64_t)(uint32_t)((v8 - (uint64_t)v7) >> 3) << 3);
            local_58 = v4;
            local_60 = (uint64_t)v6;
        }
        *(ptr_u *)v4 = local_228;
        local_58 = local_58 + 8;
        this->vt->vf7(this, local_d8) /* likely */;
        *(ptr_u *)local_228 = (void *)&vtable_NxShapeDesc;
        v12 = local_60;
        if (v12 == 0) {
            r9 = __clobbered_r9;
        } else {
            free(v12) /* likely */;
            r9 = __clobbered_r9;
        }
    }
    if (a2->f0x78_32 != 0 && a2->f0x60_64 != 0) {
        local_238 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_d8, 16, 6, sub_1402d4060);
        sub_1417d42f0(a2->f0x60_64, local_d8);
        v13 = (uint64_t)&local_d8[8];
        v14 = 6;
        for (;;) {
            memset(local_228, 0, 144) /* likely */;
            *(uint64_u *)local_1f8 = 0;
            *(uint64_u *)&local_1f8[8] = 0;
            *(uint64_u *)local_228 = 0x3f800000;
            *(uint64_u *)&local_228[8] = 0;
            local_218 = 0x3f800000;
            *(uint64_u *)local_208 = 0x3f800000;
            *(uint64_u *)&local_208[8] = 0;
            *(uint128_u *)local_1d8 = 0;
            *(uint64_u *)&local_1f8[16] = 0;
            *(uint16_u *)local_1e0 = 0;
            *(uint64_u *)local_1c8 = 0;
            v15 = local_1b0;
            *(uint64_u *)local_1a8 = v15;
            *(uint32_u *)&local_1c8[8] = 1;
            local_1b8 = (uint64_t)&local_1b0;
            local_180 = 0;
            local_188 = (uint64_t)&g_141cf49f0;
            local_17c = 0x3f800000;
            local_178 = u128(0x3f80000000000000, 0x0);
            local_168 = u128(0x3f80000000000000, 0x0);
            local_154 = 0;
            local_158 = 0;
            local_14c = 0x124008;
            local_140 = 0;
            local_130 = 0xbf800000;
            local_138 = 0x3f800000;
            local_134 = 0xbf800000;
            local_128 = 0;
            local_118 = 0;
            local_110 = 0;
            local_108 = 0;
            local_100 = *(uint128_u *)(v13 - 8);
            v16 = *(uint64_u *)local_1a0;
            if (v16 <= v15 && (v15 == 0 || (uint32_t)((v16 - v15) >> 3) <= 1)) {
                v17 = (void *)malloc(16, u128(0x3f80000000000000, 0x0)) /* likely */;
                v18 = (void *)local_1b0;
                v19 = *(uint64_u *)local_1a8;
                v20 = (uint64_t)v18 > v19 ? 0 : (v19 - (uint64_t)v18 + 7) >> 3;
                if (v20 == 0) {
                    v21 = v17;
                    v22 = 0;
                } else {
                    v21 = v17;
                    v22 = 0;
                    do {
                        *(uint64_u *)v21 = *(uint64_u *)v18;
                        v21 = v21 + 8;
                        v22 = v22 + 1;
                        v18 = v18 + 8;
                    } while (v22 != v20);
                    v18 = (void *)local_1b0;
                    v19 = *(uint64_u *)local_1a8;
                }
                if (v18 != NULL) {
                    free(v18, v21, v22, v20) /* likely */;
                    v19 = *(uint64_u *)local_1a8;
                    v18 = (void *)local_1b0;
                }
                *(ptr_u *)local_1a0 = v17 + 16;
                v15 = (uint64_t)v17 + ((uint64_t)(uint32_t)((v19 - (uint64_t)v18) >> 3) << 3);
                *(uint64_u *)local_1a8 = v15;
                local_1b0 = (uint64_t)v17;
            }
            *(ptr_u *)v15 = &local_188;
            *(uint64_u *)local_1a8 = *(uint64_u *)local_1a8 + 8;
            this->vt->vf7(this, local_228) /* likely */;
            local_188 = (uint64_t)&vtable_NxShapeDesc;
            v23 = local_1b0;
            if (v23 != 0) {
                free(v23) /* likely */;
            }
            if (v14 != 1) {
                v13 = v13 + 16;
                v14 = v14 - 1;
            } else {
                break;
            }
        }
        eh_vector_destructor_iterator(local_d8, (uint32_t)(v14 + 15), (uint32_t)(v14 + 5), AK__TempAlloc__DumpTempAllocsToFile);
        r9 = __clobbered_r9;
    }
    this->f0x808_32 = 0;
    if ((a2->f0x7c_8 & 4) == 0) {
        v24 = (struct class_142081c60 *)this->f0x660_64;
        if (v24 != NULL) {
            sub_14180be50(v24);
            SetEvent((void *)this + 1616) /* likely */;
            sub_14180be60(this->f0x660_64);
            v25 = (struct class_142081c60 *)this->f0x660_64;
            if (v25 != NULL) {
                v25->vt->vf0_deleting_dtor(v25, 1) /* likely */;
                this->f0x660_64 = 0;
            }
        }
    } else {
        sub_1417d3120(this, a2->f0x88_32, a2->f0x8c_32, r9) /* likely */;
    }
    sub_1417d3230(this, a2->f0x94_32, a2->f0xa4_32, a2->f0x98_32, a2->f0x9c_32, a2->f0xa8_32);
    sub_1417d1600(this, 0, 0);
    sub_1418147e0((void *)this + 168, this);
    v26 = (void *)this->f0x628_64;
    VCALL(v26, 150)(v26, (void *)this + 1112) /* likely */;
    return 1;
}
