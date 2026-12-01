/* class_141e5f128::vf84 @ 0x140e66770
 * name: class_141e5f128::vf84 (vtable); C name class_141e5f128__vf84
 * 1753 bytes, 58 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e667ac sub_140e65ea0
 *   0x140e6681c powf (import)
 *   0x140e66885 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e668ed (indirect)
 *   0x140e669c5 sub_140324c10
 *   0x140e669e8 memcpy (import)
 *   0x140e669f8 sub_1403c4d50
 *   0x140e66a1e sub_1403963c0
 *   0x140e66a33 sub_140324820
 *   0x140e66a58 (indirect)
 *   0x140e66b15 sub_14073d160
 *   0x140e66b2f sub_1402e5da0
 *   0x140e66b5c (indirect)
 *   0x140e66baa sub_140324c10
 *   0x140e66bd1 memcpy (import)
 *   0x140e66c00 sub_140324c10
 *   0x140e66c23 memcpy (import)
 *   0x140e66c33 sub_1403c4d50
 *   0x140e66c73 sub_140324c10
 *   0x140e66c96 memcpy (import)
 *   0x140e66ca6 sub_1403c4d50
 *   0x140e66ccf sub_1403963c0
 *   0x140e66ce4 sub_140324820
 *   0x140e66cfd sub_140324820
 *   0x140e66d5b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e66db5 sub_1403a9c70
 *   0x140e66dc7 (indirect)
 *   0x140e66dfc sub_1403933c0
 * structure: 28 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e53750 u"Explosion link actor: %s"
 *   0x141e53828 u"Explosion %s hit actor %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423e7980 g_1423e7980 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512cf0 g_142512cf0 read 8
 * class: class_141e5f128 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141e5f128 vtable_141e5f128 [code]
 * interface:
 *   signature: void class_141e5f128__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f128; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_8, f0xcc_32, f0xd0_64, f0xd8_32 */

struct s_140e66770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_32) == 156, "");

struct s_140e66770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_33) == 432, "");

struct s_140e66770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e66770_34 * */
    uint64_t f0x8_64; /* struct s_140e66770_35 * */
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_34) == 100, "");

struct s_140e66770_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[47];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_35) == 249, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140e66770_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_36) == 68, "");

struct s_140e66770_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_37) == 48, "");

struct s_140e66770_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66770_38) == 56, "");

// 0x140e66770 class_141e5f128__vf84 (1753 bytes)
// likely: that there is no result (heuristic)
void class_141e5f128__vf84(struct class_141e5f128 *this, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7;
    uint128_t v8;
    struct s_140e66770_32 *v9;
    void *v10, *v15, *v21;
    struct s_140e66770_34 *v11;
    struct s_140e66770_35 *v12, *v20, *v22, *v34, *v35;
    uint64_t v13, v14, v17, v19, v24, v26, v28, v30, v32, v33, v36, v38;
    uint32_t v16, v23, v29;
    int32_t v18, v25, v27, v31;
    struct s_140e66770_36 *v37;
    struct s_140e66770_37 *v39;
    uint8_t local_1d8;
    uint8_t local_1d0;
    uint8_t local_1c8[4];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;

    sub_140e65ea0(this, a2);
    v1 = this->f0xcc_f32;
    v2 = v1 * this->f0xb4_f32;
    v3 = this->f0xac_f32;
    v4 = v2 + v3;
    this->f0xcc_f32 = v1 + as_f32((uint32_t)a2);
    v5 = this->f0xb0_f32;
    if (!(v5 >= v4)) {
        return;
    }
    v6 = v5 - v3;
    if (!(v6 > 0.0f)) {
        v7 = 1.0f;
    } else {
        v7 = v2 / v6;
    }
    v8 = powf(insert128(0x3f800000, as_u32(1.0f - v7), 0, 32), this->f0xb8_32, v6, v3) /* likely */;
    v9 = (struct s_140e66770_32 *)this->f0x90_64;
    local_150 = v9->f0x90_64;
    local_148 = v9->f0x98_32;
    if ((this->f0xbc_8 & 4) != 0) {
        *(uint64_u *)local_188 = v9->f0x90_64;
        local_180 = v9->f0x98_32;
        local_1c0 = 0;
        *(uint8_t *)local_1c8 = 0;
        local_1d0 = 0;
        local_1d8 = 255;
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    local_178 = (uint64_t)&g_1423b0d20;
    local_170 = *(uint64_u *)&g_1423b0d30;
    local_168 = *(uint64_u *)&g_1423b0d48;
    local_160 = 0;
    local_158 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_178;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v10 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v11 = (struct s_140e66770_34 *)VCALL(v10, 9)(v10, &g_1423b0d20, this->f0x90_64, &local_150, v4) /* likely */;
    while (v11 != NULL) {
        v12 = (struct s_140e66770_35 *)v11->f0x8_64;
        if (v12 == NULL || (v12->f0xf8_8 & 0x10) != 0 || (v12->f0x10_64 & 0x2000000000000000) != 0 || v12->f0xcb_8 < 2) goto continue_b50;
        v13 = this->f0xd0_64;
        v14 = v13 + ((int64_t)(int32_t)this->f0xd8_32 << 3);
        v15 = (void *)v13;
        while ((uint64_t)v15 < v14) {
            if (*(uint64_u *)v15 == (uint64_t)v12) {
                if ((uint32_t)(((uint64_t)v15 - v13) >> 3) != -1) goto continue_b50;
                break;
            }
            v15 = v15 + 8;
        }
        if ((this->f0xbc_8 & 4) != 0) {
            if (v12->f0x38_32 != -1) {
                sub_1403c4d50((void *)v12 + 72, &local_1a8);
                v16 = *(uint32_u *)local_1a0;
            } else {
                local_1a8 = 0;
                *(uint32_u *)local_1a0 = 16;
                *(uint32_u *)&local_1a0[4] = 16;
                v17 = sub_140324c10(0, 32, 8) /* likely */;
                local_1a8 = v17;
                v18 = *(uint32_u *)local_1a0;
                if (v18 == 0) {
                    v16 = v18;
                } else {
                    memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                    v16 = *(uint32_u *)local_1a0;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Explosion link actor: %s", v16 != 0 ? local_1a8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_1a0 = 0;
            v19 = local_1a8;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_1a8 = 0;
            }
        }
        if ((this->f0xbc_8 & 1) == 0) {
            v20 = (struct s_140e66770_35 *)v11->f0x8_64;
            VCALL(v20, 79)(v20, &local_118, 0) /* likely */;
            local_140 = as_u32((as_f32(local_118) + as_f32(local_10c)) * 0.5f);
            local_13c = as_u32((as_f32(local_114) + as_f32(local_108)) * 0.5f);
            local_138 = as_u32((as_f32(local_110) + as_f32(local_104)) * 0.5f);
            local_c0 = 0;
            *(uint128_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint32_u *)local_a0 = 0;
            *(uint32_u *)&local_a0[4] = 0xffffffff;
            *(uint128_u *)&local_a0[8] = 0;
            *(uint128_u *)local_88 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0xffffffff;
            local_64 = 0;
            sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_c8, this->f0x90_64, &local_140, &local_150, 0x22086, &g_1423e7980, 0);
            if (1.0f > *(float_u *)local_a0) goto continue_b50;
        }
        sub_1402e5da0((void *)this + 208, (void *)v11 + 8);
        *(uint64_u *)&local_e8[8] = v11->f0x50_64;
        local_d8 = v11->f0x40_64;
        *(uint32_u *)local_e8 = v11->f0x2c_32;
        *(uint32_u *)&local_e8[4] = v11->f0x60_32;
        v21 = (void *)v11->f0x30_64;
        if (v21 == NULL) {
            *(uint64_u *)local_f8 = 0;
        } else {
            *(uint64_u *)local_f8 = VCALL(v21, 95)(v21) /* likely */;
        }
        *(uint64_u *)&local_f8[8] = v11->f0x38_64;
        if ((this->f0xbc_8 & 4) != 0) {
            v22 = (struct s_140e66770_35 *)v11->f0x8_64;
            if (v22 != NULL) {
                if (v22->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v22 + 72, &local_1b8);
                    v23 = *(uint32_u *)local_1b0;
                } else {
                    local_1b8 = 0;
                    *(uint32_u *)local_1b0 = 16;
                    *(uint32_u *)&local_1b0[4] = 16;
                    v24 = sub_140324c10(0, 32, 8) /* likely */;
                    local_1b8 = v24;
                    v25 = *(uint32_u *)local_1b0;
                    if (v25 == 0) {
                        v23 = v25;
                    } else {
                        memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                        v23 = *(uint32_u *)local_1b0;
                    }
                }
            } else {
                local_1b8 = 0;
                *(uint32_u *)local_1b0 = 5;
                *(uint32_u *)&local_1b0[4] = 5;
                v26 = sub_140324c10(v22, 10, 8) /* likely */;
                local_1b8 = v26;
                v27 = *(uint32_u *)local_1b0;
                if (v27 == 0) {
                    v23 = v27;
                } else {
                    memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                    v23 = *(uint32_u *)local_1b0;
                }
            }
            v28 = v23 != 0 ? local_1b8 : (uint64_t)&g_141a682c0;
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_198);
                v29 = *(uint32_u *)local_190;
            } else {
                local_198 = 0;
                *(uint32_u *)local_190 = 16;
                *(uint32_u *)&local_190[4] = 16;
                v30 = sub_140324c10(0, 32, 8) /* likely */;
                local_198 = v30;
                v31 = *(uint32_u *)local_190;
                if (v31 == 0) {
                    v29 = v31;
                } else {
                    memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
                    v29 = *(uint32_u *)local_190;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Explosion %s hit actor %s", v29 != 0 ? local_198 : (uint64_t)&g_141a682c0, v28) /* likely */;
            *(uint64_u *)local_190 = 0;
            v32 = local_198;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_198 = 0;
            }
            *(uint64_u *)local_1b0 = 0;
            v33 = local_1b8;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_1b8 = 0;
            }
            *(uint32_u *)local_188 = 0x41c80000;
            *(uint32_u *)&local_188[4] = 0x41c80000;
            local_180 = 0x41c80000;
            v34 = (struct s_140e66770_35 *)v11->f0x8_64;
            local_128 = v34->f0x90_64;
            local_120 = v34->f0x98_32;
            *(uint32_u *)local_1c8 = 0;
            local_1d0 = 0;
            local_1d8 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
        }
        v35 = (struct s_140e66770_35 *)v11->f0x8_64;
        local_c8 = (uint64_t)v35;
        local_c0 = v35->f0x90_64;
        *(uint32_u *)local_b8 = v35->f0x98_32;
        *(uint128_u *)&local_b8[8] = *(uint128_u *)local_f8;
        *(uint128_u *)local_a0 = *(uint128_u *)local_e8;
        *(uint64_u *)&local_a0[16] = local_d8;
        *(uint32_u *)local_88 = v8;
        v36 = (uint64_t)this->vt->vf67;
        ((fn_t)v36)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512cf0, 0), &local_c8, 0) /* likely */;
    continue_b50:
        v11 = (struct s_140e66770_34 *)v11->f0x0_64;
    }
    v37 = (struct s_140e66770_36 *)local_178;
    if (v37 != NULL && local_160 == 0) {
        local_160 = 1;
        v37->f0x40_32 = v37->f0x40_32 - 1;
        v38 = local_168;
        v39 = (struct s_140e66770_37 *)local_178;
        if (v38 != v39->f0x28_64) {
            sub_1403933c0(v39, v38);
            v39 = (struct s_140e66770_37 *)local_178;
        }
        v39->f0x10_64 = local_170;
        *(uint64_u *)(local_178 + 48) = local_158;
    }
    return;
}
