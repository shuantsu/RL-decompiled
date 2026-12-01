/* sub_14177f020 @ 0x14177f020
 * 1844 bytes, 50 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177f2c2 sub_141771df0
 *   0x14177f2d2 sub_141771df0
 *   0x14177f2e5 sub_141779e20
 *   0x14177f34a sub_141771df0
 *   0x14177f3ba sub_141779e20
 *   0x14177f498 sub_141771df0
 *   0x14177f4f4 sub_141779e20
 *   0x14177f5ec sub_14177bcf0
 *   0x14177f621 sub_141788780
 *   0x14177f630 sub_14177ace0
 *   0x14177f650 sub_14177ad10
 * structure: 31 ifs, 0 switches, 1 loops, 12 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14177f020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177f020_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_1) == 24, "");

struct s_14177f020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_14177f020_32 * */
            uint8_t _pad_0x20[12];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* struct s_14177f020_33 * */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[4];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_0) == 166, "");

struct s_14177f020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_32) == 40, "");

struct s_14177f020_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14177f020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_33) == 16, "");

struct s_14177f020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_34) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177f020_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_35) == 12, "");

struct s_14177f020_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177f020_36) == 12, "");

// 0x14177f020 sub_14177f020 (1844 bytes)
// likely: that there is no result (heuristic)
void sub_14177f020(struct s_14177f020_0 *a1, struct s_14177f020_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v25, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint128_t v5;
    uint16_t v6;
    uint32_t v10, v31, v48, v51, v52, v53, v54;
    int32_t v18;
    struct s_14177f020_32 *v19;
    void *v20, *v22, *v23, *v24;
    uint64_t v21;
    struct s_14177f020_33 *v46;
    struct s_14177f020_34 *v47;
    struct s_14177f020_35 *v49;
    struct s_14177f020_36 *v50;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[24];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint64_t)a2 >= a3) {
        return;
    }
    shadow_2 = a3;
    do {
        v1 = a1->f0x38_f32;
        v2 = a1->f0x50_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x84_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x88_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x8c_f32;
        v5 = a2->f0x8_16;
        v6 = a2->f0xa_16;
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x90_f32;
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v8 = as_f32((uint32_t)v_sitof32x4(v5)) * a1->f0x94_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * a1->f0x98_f32;
        if (as_f32(as_u32(v2) & 0x7fffffff) > v1 + v7) {
            v10 = 0;
        } else {
            v11 = a1->f0x3c_f32;
            v12 = a1->f0x54_f32 - v3;
            if (as_f32(as_u32(v12) & 0x7fffffff) > v11 + v8) {
                v10 = 0;
            } else {
                v13 = a1->f0x40_f32;
                v14 = a1->f0x58_f32 - v4;
                if (as_f32(as_u32(v14) & 0x7fffffff) > v13 + v9) {
                    v10 = 0;
                } else {
                    v15 = a1->f0x48_f32;
                    v16 = a1->f0x4c_f32;
                    if (as_f32(as_u32(v15 * v14 - v16 * v12) & 0x7fffffff) > v13 * v8 + v11 * v9) {
                        v10 = 0;
                    } else {
                        v17 = a1->f0x44_f32;
                        if (as_f32(as_u32(v16 * v2 - v17 * v14) & 0x7fffffff) > v13 * v7 + v1 * v9) {
                            v10 = 0;
                        } else {
                            v10 = !(as_f32(as_u32(v17 * v12 - v15 * v2) & 0x7fffffff) > v11 * v7 + v1 * v8);
                        }
                    }
                }
            }
        }
        v18 = a2->f0xc_32;
        if (v18 <= -1) {
            if (v10 == 0) goto L_b44;
            v19 = (struct s_14177f020_32 *)a1->f0x18_64;
            v20 = (void *)v19->f0x20_64;
            v21 = v19->f0x18_64 + (uint64_t)((uint32_t)v18 & 0x3fffffff) * 12;
            v22 = v20 + (uint64_t)*(uint32_u *)v21 * 12;
            v23 = v20 + (uint64_t)*(uint32_u *)(v21 + 4) * 12;
            v24 = v20 + (uint64_t)*(uint32_u *)(v21 + 8) * 12;
            if (v22 != NULL && v23 != NULL && v24 != NULL) {
                a1->f0x7c_32 = a1->f0x7c_32 + 1;
                sub_141771df0(v23, &local_158, v22);
                sub_141771df0(v24, &local_168, v22);
                sub_141779e20((void *)a1 + 44, &local_128, &local_168);
                v25 = as_f32(local_128);
                v26 = as_f32(local_124);
                v27 = as_f32(local_120);
                v28 = as_f32(local_158) * v25 + as_f32(local_154) * v26 + as_f32(local_150) * v27;
                if (a1->f0xa5_8 == 0) {
                    if (v28 > -1e-6f && !(v28 >= 1e-6f)) goto L_b41;
                    v29 = 1.0f / v28;
                    sub_141771df0((void *)a1 + 32, &local_138, v22);
                    v30 = (as_f32(local_138) * v25 + as_f32(local_134) * v26 + as_f32(local_130) * v27) * v29;
                    a1->f0x64_32 = as_u32(v30);
                    v31 = a1->f0x64_32;
                    if ((int32_t)v31 < 0 || v31 > 0x3f800000) goto L_b41;
                    sub_141779e20(&local_138, &local_108, &local_158);
                    v32 = as_f32(local_104);
                    v33 = as_f32(local_108);
                    v34 = as_f32(local_100);
                    v35 = (v32 * a1->f0x30_f32 + v33 * a1->f0x2c_f32 + v34 * a1->f0x34_f32) * v29;
                    a1->f0x68_32 = as_u32(v35);
                    if ((int32_t)a1->f0x68_32 < 0) goto L_b41;
                    if (v35 + v30 > 1.0f) goto L_b41;
                    a1->f0x60_32 = as_u32((v33 * as_f32(local_168) + v32 * as_f32(local_164) + v34 * as_f32(local_160)) * v29);
                    if ((int32_t)a1->f0x60_32 < 0) goto L_b41;
                } else {
                    if (!(v28 >= 1e-6f)) goto L_b41;
                    sub_141771df0((void *)a1 + 32, &local_148, v22);
                    v36 = a1->f0xa0_f32;
                    v37 = as_f32(local_148) * v25 + as_f32(local_144) * v26 + as_f32(local_140) * v27;
                    v38 = as_f32(as_u32(v36) ^ 0x80000000);
                    a1->f0x64_32 = as_u32(v37);
                    if (!(v37 >= v38)) goto L_b41;
                    v39 = v36 + v28;
                    if (v37 > v39) goto L_b41;
                    sub_141779e20(&local_148, &local_118, &local_158);
                    v40 = as_f32(local_114);
                    v41 = as_f32(local_118);
                    v42 = as_f32(local_110);
                    v43 = v40 * a1->f0x30_f32 + v41 * a1->f0x2c_f32 + v42 * a1->f0x34_f32;
                    a1->f0x68_32 = as_u32(v43);
                    if (!(v43 >= v38)) goto L_b41;
                    if (v43 + v37 > v39) goto L_b41;
                    v44 = as_f32(local_168) * v41 + as_f32(local_164) * v40 + as_f32(local_160) * v42;
                    a1->f0x60_32 = as_u32(v44);
                    if ((int32_t)a1->f0x60_32 < 0) goto L_b41;
                    v45 = 1.0f / v28;
                    a1->f0x60_32 = as_u32(v44 * v45);
                    a1->f0x64_32 = as_u32(v37 * v45);
                    a1->f0x68_32 = as_u32(v45 * v43);
                }
                if (a1->f0x60_32 < a1->f0x9c_32) {
                    a1->f0x80_32 = a1->f0x80_32 + 1;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    v46 = (struct s_14177f020_33 *)a1->f0x70_64;
                    a1->f0x5c_32 = a2->f0xc_32 & 0x3fffffff;
                    if (v46 != NULL) {
                        if (a1->f0xa4_8 == 0 || v46->f0x4_32 < 4) {
                            if ((uint64_t)a1 != 0xffffffffffffffa4) {
                                if (v46->f0x4_32 + 4 > v46->f0x0_32) {
                                    sub_14177bcf0(v46, 4);
                                }
                                *(uint128_u *)(v46->f0x8_64 + ((uint64_t)v46->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                                v46->f0x4_32 = v46->f0x4_32 + 4;
                            }
                        } else {
                            v47 = (struct s_14177f020_34 *)v46->f0x8_64;
                            if (v47 != NULL && v47->f0x4_f32 > as_f32(a1->f0x60_32)) {
                                *(uint128_u *)v47 = *(uint128_u *)&a1->f0x5c_32;
                            }
                        }
                    }
                    v48 = a1->f0x60_32;
                    a1->f0x9c_32 = v48;
                    v49 = (struct s_14177f020_35 *)sub_14177ace0(sub_141788780(local_f8, 0.5f, (void *)a1 + 44), local_ec, v48);
                    a1->f0x44_64 = v49->f0x0_64;
                    a1->f0x4c_32 = v49->f0x8_32;
                    v50 = (struct s_14177f020_36 *)sub_14177ad10((void *)a1 + 32, local_e0, (void *)a1 + 68);
                    v51 = a1->f0x48_32;
                    a1->f0x50_64 = v50->f0x0_64;
                    v52 = v50->f0x8_32;
                    v53 = a1->f0x44_32;
                    a1->f0x3c_32 = v51 & 0x7fffffff;
                    a1->f0x38_32 = v53 & 0x7fffffff;
                    v54 = (uint128_t)a1->f0x4c_32 & 0x7fffffff;
                    a1->f0x58_32 = v52;
                    a1->f0x40_32 = v54;
                }
            }
        L_b41:
            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
            a3 = shadow_2;
        }
        if (v10 != 0) goto continue_b46;
    L_b44:
        if (v18 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b46:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
