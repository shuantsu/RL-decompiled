/* sub_14140aa70 @ 0x14140aa70
 * 1303 bytes, 45 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ab51 (indirect)
 *   0x14140ac3a sub_141479760
 *   0x14140aca5 sub_14147a220
 *   0x14140ad46 atan2f (import)
 *   0x14140ad4e cosf (import)
 *   0x14140ad59 sinf (import)
 *   0x14140ad91 sub_141360190
 *   0x14140ae30 (indirect)
 *   0x14140ae3f sub_141360210
 *   0x14140ae58 sub_141409b50
 *   0x14140ae66 (indirect)
 *   0x14140ae91 sub_141478300
 *   0x14140aea9 sub_14135f720
 *   0x14140aeb7 sub_14135f700
 *   0x14140af78 __security_check_cookie
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14140aa70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201fcc0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x48_64, f0x50_64, f0x58_32, f0x5c_32, f0x60_8 */

struct s_14140aa70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_0) == 16, "");

struct s_14140aa70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_32) == 32, "");

struct s_14140aa70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_33) == 16, "");

struct s_14140aa70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_34) == 42, "");

struct s_14140aa70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_35) == 56, "");

struct s_14140aa70_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_36) == 7, "");

struct s_14140aa70_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140aa70_37) == 20, "");

struct s_141409b50_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140aa70 sub_14140aa70 (1303 bytes)
// likely: that there is no result (heuristic)
void sub_14140aa70(struct s_14140aa70_0 *a1, struct class_14201fcc0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v9, v19, v20, v24, v25, v41, v48;
    void *v4, *v22;
    struct s_14140aa70_32 *v5;
    struct s_14140aa70_33 *v6;
    float v7, v8, v10, v26, v28, v33, v34, v36;
    uint8_t v11, v15;
    struct s_14140aa70_34 *v12;
    uint32_t v13, v17, v18, v23, v35, v37, v38, v39, v44, v46;
    uint128_t v14, v30, v31, v32;
    bool v16;
    struct s_14140aa70_35 *v21;
    struct s_14140aa70_36 *v27;
    struct s_14140aa70_37 *v29;
    uint16_t v40, v43;
    struct s_141409b50_0 *v42;
    struct s_14135f720_0 *v45;
    struct s_14135f700_0 *v47;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[16];
    uint64_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;

    if (a2 == NULL) {
        return;
    }
    local_200 = (uint64_t)a1;
    v1 = a1->f0x8_64;
    local_1f8 = a4;
    local_1f0 = a3;
    local_208 = v1;
    if (v1 == 0) {
        return;
    }
    local_210 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + a1->f0x0_64);
        v5 = (struct s_14140aa70_32 *)VCALL(v4, 2)(v4) /* likely */;
        v6 = v4 + 192;
        local_1e8 = (uint64_t)v5;
        local_1e0 = (uint64_t)v6;
        v7 = v5->f0x4_f32 * 0.0f + v5->f0x0_f32 * 0.0f + v5->f0xc_f32;
        v8 = v5->f0x14_f32 * 0.0f + v5->f0x10_f32 * 0.0f + v5->f0x1c_f32;
        v9 = 0;
        v10 = 0.0f;
        for (;;) {
            local_218 = v9;
            do {
                if (v6 == NULL) {
                    v11 = 1;
                } else if ((uint32_t)v9 >= v6->f0x8_64) {
                    v11 = 1;
                } else if ((int32_t)v9 < 0) {
                    v11 = 1;
                } else {
                    v11 = 0;
                }
                if (v11 != 0) goto break_14140aed3;
                v12 = *(ptr_u *)(v6->f0x0_64 + (v9 << 3));
                v13 = v12->f0x10_32;
                v14 = v_sitof32x4((uint128_t)v12->f0xc_32);
                v15 = v12->f0x0_32 >> 31;
                v16 = v15 == 0;
                if (v16) {
                    v17 = (int16_t)v12->f0x28_16;
                } else {
                    v17 = (int8_t)v12->f0x1d_8;
                }
                if (v16) {
                    v18 = v12->f0x4_32;
                } else {
                    v18 = v12->f0x1c_8;
                }
                v19 = sub_141479760(v12);
                local_1a8 = 0xffffffffffffffff;
                v20 = (v15 != 0 ? (uint32_t)30 : 42) + (uint64_t)v12;
                local_1d8 = v20;
                local_1a0 = 0;
                local_198 = 0xffffffffffffffff;
                local_190 = 0;
                local_1d0 = v20 + ((uint64_t)v18 << 3);
                local_188 = 0;
                local_180 = 0;
                local_178 = 0;
                local_170 = 0;
                local_1b0 = 0;
                local_1b8 = 0;
                *(uint64_u *)local_168 = 0;
                local_160 = 0;
                *(uint128_u *)local_158 = 0;
                local_148 = 0;
                local_1c8 = v19;
                sub_14147a220(&local_1d8);
                v21 = *(ptr_u *)local_158;
                if (v21 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = (void *)v21->f0x30_64;
                }
                v23 = *(uint32_u *)local_168;
                v24 = local_1f8;
                a2->f0x48_64 = (uint64_t)v22;
                a2->f0x5c_32 = v23;
                v25 = 0;
                v26 = f32_min_x86(as_f32((uint32_t)v14), v10);
                for (;;) {
                    v27 = (struct s_14140aa70_36 *)local_1d8;
                    if (v27 == NULL || (uint64_t)v27 >= local_1d0) break;
                    if (v3 >= local_1f0 && v3 < v24) {
                        a2->f0x50_64 = v25;
                        v28 = (float)(int64_t)(uint64_t)((uint32_t)v27->f0x4_16 & 0xfff);
                        if ((v27->f0x6_8 & 0x10) != 0) {
                            v28 = v28 * 0.0625f;
                        }
                        v29 = (struct s_14140aa70_37 *)local_1e8;
                        a2->f0x58_f32 = v28;
                        *(uint64_u *)local_138 = 0x3f800000;
                        *(uint64_u *)&local_138[8] = 0;
                        v30 = v29->f0x10_32;
                        *(uint64_u *)local_128 = 0x3f80000000000000;
                        *(uint64_u *)&local_128[8] = 0;
                        atan2f(v30, v29->f0x0_32) /* likely */;
                        v31 = cosf() /* likely */;
                        v32 = sinf() /* likely */;
                        local_108 = v31;
                        local_f8 = v32;
                        local_104 = (uint32_t)v32 ^ 0x80000000;
                        local_f4 = v31;
                        local_100 = 0;
                        local_f0 = 0;
                        sub_141360190(local_138, &local_108);
                        v33 = *(float_u *)&local_128[12];
                        v34 = *(float_u *)&local_138[12] + (v7 + v26);
                        a2->f0x10_32 = *(uint32_u *)local_138;
                        v35 = *(uint32_u *)&local_138[8];
                        v36 = v33 + (v8 + as_f32((uint32_t)v_sitof32x4((uint128_t)(v17 + v13))));
                        a2->f0x14_32 = *(uint32_u *)&local_138[4];
                        v37 = *(uint32_u *)local_128;
                        a2->f0x18_32 = v35;
                        v38 = *(uint32_u *)&local_128[4];
                        a2->f0x1c_f32 = v34;
                        a2->f0x20_32 = v37;
                        v39 = *(uint32_u *)&local_128[8];
                        a2->f0x24_32 = v38;
                        a2->f0x28_32 = v39;
                        a2->f0x2c_f32 = v36;
                        v40 = v27->f0x0_16;
                        *(float_u *)&local_138[12] = v34;
                        *(float_u *)&local_128[12] = v36;
                        local_e8 = 0;
                        if (v40 > 0xfffe) {
                            v41 = 0xffffffff;
                        } else {
                            v41 = v40;
                        }
                        VCALL(v22, 7)(v22, v41, &local_e8, v36) /* likely */;
                        sub_141360210(local_138, &local_118, &local_e8);
                        v42 = (struct s_141409b50_0 *)local_200;
                        *(uint128_u *)((void *)a2 + 48) = local_118;
                        a2->f0x60_8 = (uint8_t)sub_141409b50(v42, v3, v3 + 1);
                        a2->vt->vf1__purecall(a2) /* likely */;
                        v25 = v25 + 1;
                    }
                    v43 = v27->f0x2_16;
                    if (((v27->f0x6_8 >> 6) & 1) == 0) {
                        v44 = v43;
                    } else {
                        v44 = -(uint32_t)v43;
                    }
                    sub_141478300(&local_1d8);
                    v3 = v3 + 1;
                    v26 = v26 + as_f32((uint32_t)v_sitof32x4((uint128_t)v44));
                }
                v45 = *(ptr_u *)&local_158[8];
                v46 = local_218;
                if (v45 != NULL) {
                    sub_14135f720(v45);
                }
                v47 = *(ptr_u *)local_158;
                if (v47 != NULL) {
                    sub_14135f700(v47);
                }
                v6 = (struct s_14140aa70_33 *)local_1e0;
                v9 = v46;
                v10 = v26;
            } while (v46 >= v6->f0x8_64);
            v9 = v46 + 1;
            v10 = v26;
        }
    break_14140aed3:
        a1 = (struct s_14140aa70_0 *)local_200;
        v2 = local_210 + 16;
        v48 = local_208;
        local_208 = v48 - 1;
        local_210 = v2;
    } while (v48 != 1);
    return;
}
