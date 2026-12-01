/* class_141b9cd78::vf2 @ 0x140937470
 * name: class_141b9cd78::vf2 (vtable); C name class_141b9cd78__vf2
 * 1139 bytes, 30 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140937513 sub_140375a70
 *   0x14093761e (indirect)
 *   0x140937638 (indirect)
 *   0x14093764c sub_140324820
 *   0x1409376d6 sub_140375a70
 *   0x140937828 (indirect)
 *   0x140937842 (indirect)
 *   0x140937856 sub_140324820
 *   0x1409378b4 __security_check_cookie
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141b9cd78 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 2 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 2 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 2 of 0x141bad690 vtable_141bad690 [code]
 *   slot 2 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 2 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 2 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 2 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x100_64, f0x110_64, f0x120_32, f0x124_32 */

struct s_140937470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_32) == 132, "");

struct s_140937470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_33) == 420, "");

struct s_140937470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_34) == 16, "");

struct s_140937470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_35) == 16, "");

struct s_140937470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_36) == 420, "");

struct s_140937470_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_37) == 420, "");

struct s_140937470_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_38) == 16, "");

struct s_140937470_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_39) == 16, "");

struct s_140937470_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937470_40) == 420, "");

// 0x140937470 class_141b9cd78__vf2 (1139 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf2(struct class_141b9cd78 *this, void *a2)
{
    uint32_t v1, v9, v12, v15, v18, v20, v22, v30, v31;
    struct s_140937470_32 *v2, *v8;
    int32_t v3, v4, v24, v25, v26, v33, v34;
    int64_t v5;
    uint64_t v6, v19, v21, v23, v27, v29, v32;
    struct s_140937470_37 *v7;
    float v10, v11, v14;
    uint128_t v13, v16, v17;
    struct s_140937470_33 *v28;
    uint32_t local_218;
    uint32_t local_214;
    uint8_t local_210[8];
    uint64_t local_208;
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[128];
    uint64_t local_138;
    uint64_t local_12c;
    uint128_t local_118;
    uint64_t local_f8;
    uint8_t local_e8[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88;
    uint64_t local_80;

    v1 = this->f0x90_32;
    if ((v1 & 0x220) != 0) {
        return;
    }
    local_214 = ((uint64_t)(v1 >> 11) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 11) & 7);
    v2 = (struct s_140937470_32 *)this->f0x100_64;
    v3 = v2->f0x68_32;
    v4 = this->f0x120_32;
    if (v4 < 1) {
        local_218 = 0;
        local_200 = v3;
        if (v3 < 1) {
            return;
        }
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = *(ptr_u *)(*(uint64_u *)(this->f0x100_64 + 96) + v6);
            local_208 = (uint64_t)v7;
            local_1f8 = sub_140375a70(0, *(uint128_u *)((void *)this + 48), *(uint128_u *)((void *)this + 64), *(uint128_u *)((void *)this + 80));
            local_1e8 = __clobbered_xmm1;
            local_1d8 = __clobbered_xmm2;
            local_1c8 = __clobbered_xmm3;
            v8 = (struct s_140937470_32 *)this->f0x100_64;
            v9 = v8->f0x68_32;
            v10 = v8->f0x80_f32;
            v11 = this->f0x124_f32;
            v12 = local_218;
            v13 = v_sitof32x4((uint128_t)v12);
            v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9));
            v15 = v12 + 1;
            *(uint32_u *)local_210 = v15;
            v16 = v_sitof32x4((uint128_t)v15);
            if (v15 != v9) {
                v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * v11 * v10 / v14), 0, 32);
            } else {
                v17 = 0x7f7fffff;
            }
            if ((int32_t)v7->f0x1a0_32 < 1) {
                v18 = v15;
                goto continue_b28;
            }
            v19 = 0;
            v20 = 0;
            v21 = v12;
            do {
                if (*(int32_u *)(v19 + *(uint64_u *)(*(uint64_u *)(this->f0x110_64 + v6) + 8)) < 1) goto continue_b26;
                v22 = 0;
                do {
                    local_f8 = 0;
                    local_d8 = 0;
                    local_d0 = (local_d0 & 0xff83c008) | 0x20008;
                    local_c8 = 0;
                    local_b8 = 0;
                    local_a8 = 0;
                    local_98 = 0;
                    local_88 = 255;
                    local_80 = 0;
                    *(uint32_u *)local_e8 = 1;
                    *(uint32_u *)&local_e8[4] = 1;
                    local_138 = 0;
                    local_12c = 0;
                    local_118 = 0;
                    if ((uint32_t)this->vt->vf31(this, v21, v20, v22, (uint8_t)local_214, &local_1f8, local_1b8, 0, 0) /* likely */ != 0) {
                        VCALL(a2, 1)(a2, local_1b8, insert128(v13, as_u32(as_f32((uint32_t)v13) * v11 * v10 / v14), 0, 32), v17) /* likely */;
                    }
                    *(uint64_u *)local_e8 = 0;
                    v23 = local_f8;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                    }
                    v24 = v22 + 1;
                    v21 = local_218;
                    v22 = v24;
                } while ((int32_t)v22 < *(int32_u *)(v19 + *(uint64_u *)(*(uint64_u *)(this->f0x110_64 + v6) + 8)));
            continue_b26:
                v25 = v20 + 1;
                v19 = v19 + 16;
                v20 = v25;
            } while ((int32_t)v20 < *(int32_u *)(local_208 + 416));
            v18 = *(uint32_u *)local_210;
        continue_b28:
            local_218 = v18;
            v5 = v5 + 1;
        } while (v5 < (int64_t)local_200);
    } else {
        v26 = v4 < v3 ? v4 : v3;
        local_218 = v26;
        v27 = (int64_t)v26 << 3;
        v28 = *(ptr_u *)(v2->f0x60_64 + v27 - 8);
        *(ptr_u *)local_210 = v28;
        local_1f8 = sub_140375a70(0, *(uint128_u *)((void *)this + 48), *(uint128_u *)((void *)this + 64), *(uint128_u *)((void *)this + 80));
        local_1e8 = __clobbered_xmm1;
        local_1d8 = __clobbered_xmm2;
        local_1c8 = __clobbered_xmm3;
        if ((int32_t)v28->f0x1a0_32 < 1) {
            return;
        }
        v29 = 0;
        v30 = 0;
        do {
            if (*(int32_u *)(v29 + *(uint64_u *)(*(uint64_u *)(this->f0x110_64 + v27 - 8) + 8)) < 1) goto continue_b11;
            v31 = 0;
            do {
                local_f8 = 0;
                local_d8 = 0;
                local_d0 = (local_d0 & 0xff83c008) | 0x20008;
                local_c8 = 0;
                local_b8 = 0;
                local_a8 = 0;
                local_98 = 0;
                local_88 = 255;
                local_80 = 0;
                *(uint32_u *)local_e8 = 1;
                *(uint32_u *)&local_e8[4] = 1;
                local_138 = 0;
                local_12c = 0;
                local_118 = 0;
                if ((uint32_t)this->vt->vf31(this, local_218 - 1, v30, v31, (uint8_t)local_214, &local_1f8, local_1b8, 0, 0) /* likely */ != 0) {
                    VCALL(a2, 1)(a2, local_1b8, 0.0, 3.4028235e38f) /* likely */;
                }
                *(uint64_u *)local_e8 = 0;
                v32 = local_f8;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                }
                v33 = v31 + 1;
                v31 = v33;
            } while ((int32_t)v31 < *(int32_u *)(v29 + *(uint64_u *)(*(uint64_u *)(this->f0x110_64 + v27 - 8) + 8)));
        continue_b11:
            v34 = v30 + 1;
            v29 = v29 + 16;
            v30 = v34;
        } while ((int32_t)v30 < *(int32_u *)(*(uint64_u *)local_210 + 416));
    }
    return;
}
