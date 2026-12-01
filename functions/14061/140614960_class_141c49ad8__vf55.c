/* class_141c49ad8::vf55 @ 0x140614960
 * name: class_141c49ad8::vf55 (vtable); C name class_141c49ad8__vf55
 * 1511 bytes, 86 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb170
 * calls:
 *   0x1406149ad memcpy (import)
 *   0x140614a17 sub_140398300
 *   0x140614a34 sub_140324820
 *   0x140614a7d sub_140398300
 *   0x140614a9a sub_140324820
 *   0x140614ad7 sub_140398300
 *   0x140614af4 sub_140324820
 *   0x140614b28 (indirect)
 *   0x140614b45 sub_140398300
 *   0x140614b62 sub_140324820
 *   0x140614b97 sub_140337730
 *   0x140614bbe sub_140398300
 *   0x140614bdb sub_140324820
 *   0x140614c10 sub_140337730
 *   0x140614c37 sub_140398300
 *   0x140614c54 sub_140324820
 *   0x140614c89 sub_140337730
 *   0x140614cb0 sub_140398300
 *   0x140614ccd sub_140324820
 *   0x140614d02 sub_140337730
 *   0x140614d29 sub_140398300
 *   0x140614d46 sub_140324820
 *   0x140614d7b sub_140337730
 *   0x140614da2 sub_140398300
 *   0x140614dbf sub_140324820
 *   0x140614df4 sub_140337730
 *   0x140614e1b sub_140398300
 *   0x140614e38 sub_140324820
 *   0x140614e90 sub_140398300
 *   0x140614ead sub_140324820
 *   0x140614edb sub_140324820
 *   0x140614f0b sub_140324c10
 *   0x140614f27 memcpy (import)
 * structure: 31 ifs, 1 switches, 0 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141c3ef58 u"Unconverted"
 *   0x141c3ef70 u"%d Channels"
 *   0x141c3ef88 u"%d Hz"
 *   0x141c3ef98 u"%d pct"
 *   0x141c3efa8 u"%2.2f Sec"
 *   0x141c3efc0 u"%.2f Kb Ogg"
 *   0x141c3efd8 u"%.2f Kb XMA"
 *   0x141c3eff0 u"%.2f Kb PS3"
 *   0x141c3f008 u"%.2f Kb ADPCM"
 *   0x141c3f028 u"%.2f Kb IMA4"
 *   0x141c3f048 u"%.2f Kb MP3"
 *   0x141c3f080 u"\"%s\""
 *   0x141c3f090 u"<no subtitles>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c49ad8 (slot 55, overrides sub_1403ab220; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 55 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 55 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i64@rax class_141c49ad8__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140614960_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140614960_1) == 16, "");

struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xa4_32, f0xa8_32, f0x468_64, f0x470_32 */

struct s_140614960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140614960_32) == 12, "");

// 0x140614960 class_141c49ad8__vf55 (1511 bytes)
// likely: the result (heuristic)
struct s_140614960_1 *class_141c49ad8__vf55(struct class_141c49ad8 *this, struct s_140614960_1 *a2, uint32_t a3)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v14, v16, v18, v20, v22, v24, v25, v26;
    uint128_t v11, v13, v15, v17, v19, v21;
    struct s_140614960_32 *v23;
    int32_t v27;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_d8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_d8 = 1;
    if (a3 > 10) {
        return a2;
    }
    switch ((int64_t)(int32_t)a3) {
    case 0:
        v1 = this->f0xa4_32;
        if (v1 != 0) {
            sub_140398300(&local_d0, u"%d Channels", v1) /* likely */;
            local_d8 = 513;
            if ((void *)a2 == &local_d0) {
                v2 = local_d0;
            } else {
                v3 = a2->f0x0_64;
                if (v3 != 0) {
                    sub_140324820(v3) /* likely */;
                }
                a2->f0x0_64 = local_d0;
                local_d0 = 0;
                a2->f0x8_32 = *(uint32_u *)local_c8;
                a2->f0xc_32 = *(uint32_u *)&local_c8[4];
                v2 = 0;
            }
            *(uint64_u *)local_c8 = 0;
            goto L_b76;
        }
        v4 = a2->f0x0_64;
        if (v4 == (uint64_t)u"Unconverted") {
            return a2;
        }
        a2->f0xc_32 = 12;
        a2->f0x8_32 = 12;
        v5 = 24;
        v6 = (uint64_t)u"Unconverted";
        break;
    case 1:
        v7 = this->f0xa8_32;
        if (v7 == 0) {
            return a2;
        }
        sub_140398300(&local_c0, u"%d Hz", v7) /* likely */;
        local_d8 = 1025;
        if ((void *)a2 == &local_c0) {
            v2 = local_c0;
        } else {
            v8 = a2->f0x0_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            a2->f0x0_64 = local_c0;
            local_c0 = 0;
            a2->f0x8_32 = *(uint32_u *)local_b8;
            a2->f0xc_32 = *(uint32_u *)&local_b8[4];
            v2 = 0;
        }
        *(uint64_u *)local_b8 = 0;
        goto L_b76;
    case 2:
        sub_140398300(&local_b0, u"%d pct", this->f0x78_32) /* likely */;
        local_d8 = 9;
        if ((void *)a2 == &local_b0) {
            v2 = local_b0;
        } else {
            v9 = a2->f0x0_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            a2->f0x0_64 = local_b0;
            local_b0 = 0;
            a2->f0x8_32 = *(uint32_u *)local_a8;
            a2->f0xc_32 = *(uint32_u *)&local_a8[4];
            v2 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        goto L_b76;
    case 3:
        sub_140398300(&local_a0, u"%2.2f Sec", (double)as_f32((uint32_t)this->vt->vf81(this, 0x140000000) /* likely */)) /* likely */;
        local_d8 = 17;
        if ((void *)a2 == &local_a0) {
            v2 = local_a0;
        } else {
            v10 = a2->f0x0_64;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            a2->f0x0_64 = local_a0;
            local_a0 = 0;
            a2->f0x8_32 = *(uint32_u *)local_98;
            a2->f0xc_32 = *(uint32_u *)&local_98[4];
            v2 = 0;
        }
        *(uint64_u *)local_98 = 0;
        goto L_b76;
    case 4:
        v11 = v_sitof32x4((uint128_t)(uint32_t)sub_140337730((void *)this + 320));
        sub_140398300(&local_90, u"%.2f Kb Ogg", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.0009765625f), 0, 32))) /* likely */;
        local_d8 = 33;
        if ((void *)a2 == &local_90) {
            v2 = local_90;
        } else {
            v12 = a2->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            a2->f0x0_64 = local_90;
            local_90 = 0;
            a2->f0x8_32 = *(uint32_u *)local_88;
            a2->f0xc_32 = *(uint32_u *)&local_88[4];
            v2 = 0;
        }
        *(uint64_u *)local_88 = 0;
        goto L_b76;
    case 5:
        v13 = v_sitof32x4((uint128_t)(uint32_t)sub_140337730((void *)this + 408));
        sub_140398300(&local_80, u"%.2f Kb XMA", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.0009765625f), 0, 32))) /* likely */;
        local_d8 = 65;
        if ((void *)a2 == &local_80) {
            v2 = local_80;
        } else {
            v14 = a2->f0x0_64;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            a2->f0x0_64 = local_80;
            local_80 = 0;
            a2->f0x8_32 = *(uint32_u *)local_78;
            a2->f0xc_32 = *(uint32_u *)&local_78[4];
            v2 = 0;
        }
        *(uint64_u *)local_78 = 0;
        goto L_b76;
    case 6:
        v15 = v_sitof32x4((uint128_t)(uint32_t)sub_140337730((void *)this + 584));
        sub_140398300(&local_70, u"%.2f Kb PS3", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.0009765625f), 0, 32))) /* likely */;
        local_d8 = 129;
        if ((void *)a2 == &local_70) {
            v2 = local_70;
        } else {
            v16 = a2->f0x0_64;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            a2->f0x0_64 = local_70;
            local_70 = 0;
            a2->f0x8_32 = *(uint32_u *)local_68;
            a2->f0xc_32 = *(uint32_u *)&local_68[4];
            v2 = 0;
        }
        *(uint64_u *)local_68 = 0;
        goto L_b76;
    case 7:
        v17 = v_sitof32x4((uint128_t)(uint32_t)sub_140337730((void *)this + 672));
        sub_140398300(&local_60, u"%.2f Kb ADPCM", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v17, as_u32(as_f32((uint32_t)v17) * 0.0009765625f), 0, 32))) /* likely */;
        local_d8 = 257;
        if ((void *)a2 == &local_60) {
            v2 = local_60;
        } else {
            v18 = a2->f0x0_64;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            a2->f0x0_64 = local_60;
            local_60 = 0;
            a2->f0x8_32 = *(uint32_u *)local_58;
            a2->f0xc_32 = *(uint32_u *)&local_58[4];
            v2 = 0;
        }
        *(uint64_u *)local_58 = 0;
        goto L_b76;
    case 8:
        v19 = v_sitof32x4((uint128_t)(uint32_t)sub_140337730((void *)this + 760));
        sub_140398300(&local_50, u"%.2f Kb IMA4", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.0009765625f), 0, 32))) /* likely */;
        local_d8 = 3;
        if ((void *)a2 == &local_50) {
            v2 = local_50;
        } else {
            v20 = a2->f0x0_64;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            a2->f0x0_64 = local_50;
            local_50 = 0;
            a2->f0x8_32 = *(uint32_u *)local_48;
            a2->f0xc_32 = *(uint32_u *)&local_48[4];
            v2 = 0;
        }
        *(uint64_u *)local_48 = 0;
        goto L_b76;
    case 9:
        v21 = v_sitof32x4((uint128_t)(uint32_t)sub_140337730((void *)this + 848));
        sub_140398300(&local_40, u"%.2f Kb MP3", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v21, as_u32(as_f32((uint32_t)v21) * 0.0009765625f), 0, 32))) /* likely */;
        local_d8 = 5;
        if ((void *)a2 == &local_40) {
            v2 = local_40;
        } else {
            v22 = a2->f0x0_64;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            a2->f0x0_64 = local_40;
            local_40 = 0;
            a2->f0x8_32 = *(uint32_u *)local_38;
            a2->f0xc_32 = *(uint32_u *)&local_38[4];
            v2 = 0;
        }
        *(uint64_u *)local_38 = 0;
        goto L_b76;
    case 10:
        if ((int32_t)this->f0x470_32 >= 1) {
            v23 = (struct s_140614960_32 *)this->f0x468_64;
            if (v23->f0x8_32 == 0) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = v23->f0x0_64;
            }
            sub_140398300(&local_30, u"\"%s\"", v24) /* likely */;
            local_d8 = 2049;
            if ((void *)a2 == &local_30) {
                v2 = local_30;
            } else {
                v25 = a2->f0x0_64;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
                a2->f0x0_64 = local_30;
                local_30 = 0;
                a2->f0x8_32 = *(uint32_u *)local_28;
                a2->f0xc_32 = *(uint32_u *)&local_28[4];
                v2 = 0;
            }
            *(uint64_u *)local_28 = 0;
            goto L_b76;
        }
        v4 = a2->f0x0_64;
        if (v4 == (uint64_t)u"<no subtitles>") {
            return a2;
        }
        a2->f0xc_32 = 15;
        a2->f0x8_32 = 15;
        v5 = 30;
        v6 = (uint64_t)u"<no subtitles>";
        break;
    default:
        __unreachable();
    }
    v26 = sub_140324c10(v4, v5, 8) /* likely */;
    v27 = a2->f0x8_32;
    a2->f0x0_64 = v26;
    if (v27 != 0) {
        memcpy(v26, v6, (int64_t)v27 << 1) /* likely */;
    }
    return a2;
L_b76:
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a2;
}
