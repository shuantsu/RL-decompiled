/* sub_14177fdf0 @ 0x14177fdf0
 * 1768 bytes, 52 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417800d7 sub_141771df0
 *   0x1417800e7 sub_141771df0
 *   0x1417800fa sub_141779e20
 *   0x141780160 sub_141771df0
 *   0x1417801cf sub_141779e20
 *   0x1417802ab sub_141771df0
 *   0x141780307 sub_141779e20
 *   0x1417803f9 sub_14177bcf0
 * structure: 33 ifs, 0 switches, 1 loops, 17 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14177fdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177fdf0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14177fdf0_1) == 24, "");

struct s_14177fdf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_14177fdf0_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_14177fdf0_33 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177fdf0_0) == 166, "");

struct s_14177fdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177fdf0_32) == 40, "");

struct s_14177fdf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14177fdf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177fdf0_33) == 16, "");

struct s_14177fdf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177fdf0_34) == 8, "");

// 0x14177fdf0 sub_14177fdf0 (1768 bytes)
// likely: that there is no result (heuristic)
void sub_14177fdf0(struct s_14177fdf0_0 *a1, struct s_14177fdf0_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint128_t v4;
    uint16_t v5;
    uint32_t v9, v10, v32;
    int32_t v19;
    struct s_14177fdf0_32 *v20;
    void *v21, *v24;
    uint64_t v22, v23, v25;
    struct s_14177fdf0_33 *v47;
    struct s_14177fdf0_34 *v48;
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
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint64_t)a2 >= a3) {
        return;
    }
    shadow_2 = a3;
    do {
        v1 = a1->f0x20_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x84_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x88_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x8c_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x90_f32;
        a1->f0x78_32 = a1->f0x78_32 + 1;
        v7 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x94_f32;
        shadow_1 = as_u32(v1);
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x98_f32;
        v9 = shadow_1;
        local_148 = as_u32(v6);
        local_144 = as_u32(v7);
        local_140 = as_u32(v8);
        if ((v9 & 0x7fffffff) > local_148) {
            if (v1 * a1->f0x2c_f32 >= 0.0f) {
                v10 = 0;
                goto L_b15;
            }
        }
        v11 = a1->f0x24_f32 - v2;
        shadow_1 = as_u32(v11);
        if ((shadow_1 & 0x7fffffff) > local_144) {
            if (v11 * a1->f0x30_f32 >= 0.0f) {
                v10 = 0;
                goto L_b15;
            }
        }
        v12 = a1->f0x28_f32 - v3;
        shadow_1 = as_u32(v12);
        if ((shadow_1 & 0x7fffffff) > local_140) {
            if (v12 * a1->f0x34_f32 >= 0.0f) {
                v10 = 0;
                goto L_b15;
            }
        }
        v13 = a1->f0x30_f32;
        v14 = a1->f0x34_f32;
        v15 = a1->f0x3c_f32;
        v16 = a1->f0x40_f32;
        if (as_f32(as_u32(v13 * v12 - v14 * v11) & 0x7fffffff) > v16 * v7 + v15 * v8) {
            v10 = 0;
        } else {
            v17 = a1->f0x2c_f32;
            v18 = a1->f0x38_f32;
            if (as_f32(as_u32(v14 * v1 - v17 * v12) & 0x7fffffff) > v18 * v8 + v16 * v6) {
                v10 = 0;
            } else {
                v10 = !(as_f32(as_u32(v17 * v11 - v13 * v1) & 0x7fffffff) > v18 * v7 + v15 * v6);
            }
        }
    L_b15:
        v19 = a2->f0xc_32;
        if (v19 <= -1) {
            if (v10 == 0) goto L_b46;
            v20 = (struct s_14177fdf0_32 *)a1->f0x18_64;
            v21 = (void *)v20->f0x20_64;
            v22 = v20->f0x18_64 + (uint64_t)((uint32_t)v19 & 0x3fffffff) * 12;
            v23 = *(uint32_u *)(v22 + 4);
            v24 = v21 + (uint64_t)*(uint32_u *)v22 * 12;
            v25 = *(uint32_u *)(v22 + 8);
            a1->f0x7c_32 = a1->f0x7c_32 + 1;
            sub_141771df0(v21 + v23 * 12, &local_138, v24);
            sub_141771df0(v21 + v25 * 12, &local_158, v24);
            sub_141779e20((void *)a1 + 44, &local_108, &local_158);
            v26 = as_f32(local_108);
            v27 = as_f32(local_104);
            v28 = as_f32(local_100);
            v29 = as_f32(local_138) * v26 + as_f32(local_134) * v27 + as_f32(local_130) * v28;
            if (a1->f0xa5_8 == 0) {
                if (v29 > -1e-6f && !(v29 >= 1e-6f)) goto L_b43;
                v30 = 1.0f / v29;
                sub_141771df0((void *)a1 + 32, &local_118, v24);
                v31 = (as_f32(local_118) * v26 + as_f32(local_114) * v27 + as_f32(local_110) * v28) * v30;
                a1->f0x64_32 = as_u32(v31);
                v32 = a1->f0x64_32;
                if ((int32_t)v32 < 0 || v32 > 0x3f800000) goto L_b42;
                sub_141779e20(&local_118, &local_e8, &local_138);
                v33 = as_f32(local_e4);
                v34 = as_f32(local_e8);
                v35 = as_f32(local_e0);
                v36 = (v33 * a1->f0x30_f32 + v34 * a1->f0x2c_f32 + v35 * a1->f0x34_f32) * v30;
                a1->f0x68_32 = as_u32(v36);
                if ((int32_t)a1->f0x68_32 < 0) goto L_b42;
                if (v36 + v31 > 1.0f) goto L_b42;
                a1->f0x60_32 = as_u32((v34 * as_f32(local_158) + v33 * as_f32(local_154) + v35 * as_f32(local_150)) * v30);
                if ((int32_t)a1->f0x60_32 < 0) goto L_b42;
            } else {
                if (!(v29 >= 1e-6f)) goto L_b43;
                sub_141771df0((void *)a1 + 32, &local_128, v24);
                v37 = a1->f0xa0_f32;
                v38 = as_f32(local_128) * v26 + as_f32(local_124) * v27 + as_f32(local_120) * v28;
                v39 = as_f32(as_u32(v37) ^ 0x80000000);
                a1->f0x64_32 = as_u32(v38);
                if (!(v38 >= v39)) goto L_b42;
                v40 = v37 + v29;
                if (v38 > v40) goto L_b42;
                sub_141779e20(&local_128, &local_f8, &local_138);
                v41 = as_f32(local_f4);
                v42 = as_f32(local_f8);
                v43 = as_f32(local_f0);
                v44 = v41 * a1->f0x30_f32 + v42 * a1->f0x2c_f32 + v43 * a1->f0x34_f32;
                a1->f0x68_32 = as_u32(v44);
                if (!(v44 >= v39)) goto L_b42;
                if (v44 + v38 > v40) goto L_b42;
                v45 = as_f32(local_158) * v42 + as_f32(local_154) * v41 + as_f32(local_150) * v43;
                a1->f0x60_32 = as_u32(v45);
                if ((int32_t)a1->f0x60_32 < 0) goto L_b42;
                v46 = 1.0f / v29;
                a1->f0x60_32 = as_u32(v45 * v46);
                a1->f0x64_32 = as_u32(v38 * v46);
                a1->f0x68_32 = as_u32(v46 * v44);
            }
            a1->f0x80_32 = a1->f0x80_32 + 1;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v47 = (struct s_14177fdf0_33 *)a1->f0x70_64;
            a1->f0x5c_32 = a2->f0xc_32 & 0x3fffffff;
            if (v47 != NULL) {
                if (a1->f0xa4_8 == 0 || v47->f0x4_32 < 4) {
                    if ((uint64_t)a1 != 0xffffffffffffffa4) {
                        if (v47->f0x4_32 + 4 > v47->f0x0_32) {
                            sub_14177bcf0(v47, 4);
                        }
                        *(uint128_u *)(v47->f0x8_64 + ((uint64_t)v47->f0x4_32 << 2)) = *(uint128_u *)&a1->f0x5c_32;
                        v47->f0x4_32 = v47->f0x4_32 + 4;
                    }
                } else {
                    v48 = (struct s_14177fdf0_34 *)v47->f0x8_64;
                    if (v48 != NULL) {
                        if (!(v48->f0x4_f32 > as_f32(a1->f0x60_32))) goto L_b43;
                        *(uint128_u *)v48 = *(uint128_u *)&a1->f0x5c_32;
                        goto L_b43;
                    }
                }
            }
        L_b42:
        L_b43:
            if ((uint8_t)(a1->f0x8_32 & 5) == 5) break;
            a3 = shadow_2;
        }
        if (v10 != 0) goto continue_b48;
    L_b46:
        if (v19 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b48:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
