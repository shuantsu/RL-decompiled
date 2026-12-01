/* sub_1407f3b90 @ 0x1407f3b90
 * 1768 bytes, 61 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f3bee sub_1407b4730
 *   0x1407f3c49 sub_1407f26a0
 *   0x1407f3c96 sub_1407d6310
 *   0x1407f3da9 sub_1407b9360
 *   0x1407f3db8 sub_1407ec0e0
 *   0x1407f3e32 atexit
 *   0x1407f3e65 sub_140324c10
 *   0x1407f3e89 sub_1407d1020
 *   0x1407f3ead sub_1407d48c0
 *   0x1407f3eca sub_14038f5c0
 *   0x1407f3f45 class_141b5e8a8::class_141b5e8a8
 *   0x1407f3f6b sub_1403ad9a0
 *   0x1407f3f77 sub_1403ae6f0
 *   0x1407f3f99 sub_1403ad9a0
 *   0x1407f3fa5 sub_1403ae6f0
 *   0x1407f3fb7 sub_14033a060
 *   0x1407f3fe6 sub_1403b9410
 *   0x1407f3ff3 sub_1406c8860
 *   0x1407f4151 sub_1407b9360
 *   0x1407f4160 sub_1407b9a30
 *   0x1407f4173 sub_1407ec0e0
 *   0x1407f41b0 sub_1407dba00
 *   0x1407f41d0 sub_1402d7bd0
 *   0x1407f41ef sub_140324c10
 *   0x1407f4249 sub_1407dba00
 * structure: 34 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ca0e22 u"NavigationMeshBase"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fe0b0 g_1424fe0b0 read|write 8
 *   0x1424fe900 g_1424fe900 read|write|arg 8
 *   0x1424fe908 g_1424fe908 read|write 4,8
 *   0x1424fe90c g_1424fe90c read|write 4
 *   0x1424fe910 g_1424fe910 read|write 4
 * interface:
 *   signature: i32@rax sub_1407f3b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f3b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_1) == 12, "");

struct s_1407f3b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407f3b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_0) == 216, "");

struct s_1407f3b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f3b90_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407f3b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_32) == 24, "");

struct s_1407f3b90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407f3b90_34 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_33) == 64, "");

struct s_1407f3b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_34) == 860, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407f3b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407f3b90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_35) == 88, "");

struct s_1407f3b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407f3b90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_36) == 136, "");

struct s_1407f3b90_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407f3b90_38 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_37) == 64, "");

struct s_1407f3b90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_38) == 860, "");

struct s_1407ec0e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407f3b90_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f3b90_39) == 16, "");

// 0x1407f3b90 sub_1407f3b90 (1768 bytes)
// likely: the result (heuristic)
int32_t sub_1407f3b90(struct s_1407f3b90_0 *a1, struct s_1407f3b90_1 *a2, uint64_t a3)
{
    int32_t v1, v2, v4, v7, v9, v10, v13, v15, v23, v24, v26, v29, v41, v43, v44, v51, v53, v54, v55,
        v56, v58;
    uint64_t v3, v8, v12, v19, v25, v30, v31, v39, v42, v47, v57;
    void *v5, *v6, *v11, *v14, *v27, *v36, *v37;
    struct s_1407f3b90_32 *v16;
    struct s_1407f3b90_33 *v17;
    struct s_1407f3b90_34 *v18;
    float v20, v21, v22, v48, v49, v50;
    uint32_t v28;
    struct s_1403b9410_1 *v32;
    struct s_1403b9410_0 *v33;
    struct class_141b5e8a8 *v34;
    struct class_141b5e8a8 *v35;
    struct s_1407f3b90_35 *v38;
    struct s_1407f3b90_36 *v40;
    struct s_1407f3b90_37 *v45;
    struct s_1407f3b90_38 *v46;
    struct s_1407f3b90_39 *v52;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)(a2->f0x0_64 + v3);
            sub_1407b4730(&local_88, v5);
            v6 = v5 + 8;
            v7 = *(uint32_u *)v6;
            if (v7 >= 1) {
                v8 = 0;
                v9 = 0;
                v10 = v7;
                do {
                    v11 = *(ptr_u *)v5;
                    v12 = v8 + (uint64_t)v11;
                    *(uint64_u *)local_c8 = *(uint64_u *)v12;
                    local_c0 = *(uint32_u *)(v12 + 8);
                    v13 = v9 + 1;
                    v14 = v11 + (int64_t)(v13 % v10) * 12;
                    *(uint64_u *)local_d8 = *(uint64_u *)v14;
                    local_d0 = *(uint32_u *)(v14 + 8);
                    sub_1407f26a0(a1, local_c8, local_d8, &local_88, 0xbf800000);
                    v15 = *(uint32_u *)v6;
                    v8 = v8 + 12;
                    v9 = v13;
                    v10 = v15;
                } while (v9 < v10);
            }
            if (*(uint32_u *)(v5 + 24) != 0) goto continue_b17;
            v16 = (struct s_1407f3b90_32 *)a1->f0xd0_64;
            if (v16 == NULL) goto continue_b17;
            do {
                v17 = (struct s_1407f3b90_33 *)v16->f0x0_64;
                v16 = (struct s_1407f3b90_32 *)v16->f0x10_64;
                if ((uint32_t)sub_1407d6310(v17, v5, 1, 0.0) == 0) continue;
                v18 = (struct s_1407f3b90_34 *)v17->f0x0_64;
                if (v18 == NULL) {
                    local_98 = v17->f0x34_64;
                    local_90 = v17->f0x3c_32;
                    v19 = (uint64_t)&local_98;
                } else if (v18->f0x2bc_32 != 0) {
                    v20 = v17->f0x3c_f32;
                    v21 = v17->f0x38_f32;
                    v22 = v17->f0x34_f32;
                    *(float_u *)local_b8 = v21 * v18->f0x330_f32 + v22 * v18->f0x320_f32 + v20 * v18->f0x340_f32 + v18->f0x350_f32;
                    *(float_u *)&local_b8[4] = v22 * v18->f0x324_f32 + v21 * v18->f0x334_f32 + v20 * v18->f0x344_f32 + v18->f0x354_f32;
                    local_b0 = as_u32(v22 * v18->f0x328_f32 + v21 * v18->f0x338_f32 + v20 * v18->f0x348_f32 + v18->f0x358_f32);
                    v19 = (uint64_t)local_b8;
                } else {
                    *(uint64_u *)local_b8 = v17->f0x34_64;
                    local_b0 = v17->f0x3c_32;
                    v19 = (uint64_t)local_b8;
                }
                local_a8 = *(uint64_u *)v19;
                local_a0 = *(uint32_u *)(v19 + 8);
                if ((uint32_t)sub_1407b9360(v5, &local_a8) != 0) {
                    sub_1407ec0e0(a1, v17);
                }
            } while (v16 != NULL);
        continue_b17:
            v23 = v4 + 1;
            v24 = a2->f0x8_32;
            v3 = v3 + 32;
            v4 = v23;
        } while (v4 < v24);
        v2 = v24;
    }
    shadow_3 = 0;
    if (v2 >= 1) {
        local_98 = 0;
        v25 = 0;
        v26 = 0;
        do {
            v27 = (void *)(a2->f0x0_64 + v25);
            if (*(uint32_u *)(v27 + 24) == 0) goto continue_b59;
            v28 = *(uint32_u *)&g_1424fe910;
            if (((uint8_t)v28 & 1) == 0) {
                *(uint32_u *)&g_1424fe910 = v28 | 1;
                *(uint64_u *)&g_1424fe900 = 0;
                *(uint64_u *)&g_1424fe908 = 0;
                atexit(sub_141a10d80);
            }
            v29 = *(uint32_u *)&g_1424fe90c;
            *(uint32_u *)&g_1424fe908 = 0;
            if (v29 <= -1 && v29 != 0) {
                *(uint32_u *)&g_1424fe90c = 0;
                v30 = *(uint64_u *)&g_1424fe900;
                if (v30 != 0) {
                    *(uint64_u *)&g_1424fe900 = sub_140324c10(v30, 0, 8) /* likely */;
                }
            }
            sub_1407d1020(a1, v27, &g_1424fe900, 1, 0);
            if (*(int32_u *)&g_1424fe908 < 1) goto continue_b59;
            v31 = *(uint64_u *)&g_1423b8e68;
            local_a8 = 0;
            v32 = (struct s_1403b9410_1 *)sub_1407d48c0(a1);
            v33 = *(ptr_u *)&g_1424fe0b0;
            if (v33 == NULL) {
                v34 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                *(ptr_u *)local_b8 = v34;
                if (v34 == NULL) {
                    v35 = NULL;
                } else {
                    v35 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v34, 0, 928, 0x10000000, 0, u"NavigationMeshBase", u"Engine", u"Engine", 0x408408400004000, sub_1407d5b10, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fe0b0 = v35;
                v36 = *(ptr_u *)&g_142471e78;
                if (v36 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v36 = *(ptr_u *)&g_142471e78;
                    v35 = *(ptr_u *)&g_1424fe0b0;
                }
                if (v36 != NULL) {
                    v37 = v36;
                } else {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v37 = *(ptr_u *)&g_142471e78;
                }
                sub_14033a060(v37, v35, v36);
                v33 = *(ptr_u *)&g_1424fe0b0;
                v26 = shadow_3;
            }
            v38 = (struct s_1407f3b90_35 *)sub_1403b9410(v33, v32, local_a8, 0, 0, v31, 0, 0);
            if (v38 != NULL) {
                v39 = sub_1406c8860();
                if (v39 != 0) {
                    v40 = (struct s_1407f3b90_36 *)v38->f0x50_64;
                    if (v40 == NULL) {
                        v38 = NULL;
                    } else {
                        while ((uint64_t)v40 != v39) {
                            v40 = (struct s_1407f3b90_36 *)v40->f0x80_64;
                            if (v40 == NULL) {
                                v38 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            *(ptr_u *)local_68 = v38;
            *(uint32_u *)&local_68[8] = v26;
            v41 = *(uint32_u *)&g_1424fe908;
            if (v41 >= 1) {
                v42 = 0;
                v43 = 0;
                v44 = v41;
                do {
                    v45 = *(ptr_u *)(v42 + *(uint64_u *)&g_1424fe900);
                    v46 = (struct s_1407f3b90_38 *)v45->f0x0_64;
                    if (v46 == NULL) {
                        local_78 = v45->f0x34_64;
                        local_70 = v45->f0x3c_32;
                        v47 = (uint64_t)&local_78;
                    } else if (v46->f0x2bc_32 != 0) {
                        v48 = v45->f0x34_f32;
                        v49 = v45->f0x38_f32;
                        v50 = v45->f0x3c_f32;
                        *(float_u *)local_c8 = v49 * v46->f0x330_f32 + v48 * v46->f0x320_f32 + v50 * v46->f0x340_f32 + v46->f0x350_f32;
                        *(float_u *)&local_c8[4] = v49 * v46->f0x334_f32 + v48 * v46->f0x324_f32 + v50 * v46->f0x344_f32 + v46->f0x354_f32;
                        local_c0 = as_u32(v49 * v46->f0x338_f32 + v48 * v46->f0x328_f32 + v50 * v46->f0x348_f32 + v46->f0x358_f32);
                        v47 = (uint64_t)local_c8;
                    } else {
                        *(uint64_u *)local_c8 = v45->f0x34_64;
                        local_c0 = v45->f0x3c_32;
                        v47 = (uint64_t)local_c8;
                    }
                    local_88 = *(uint64_u *)v47;
                    local_80 = *(uint32_u *)(v47 + 8);
                    if ((uint32_t)sub_1407b9360(v27, &local_88) != 0) {
                        sub_1407b9a30(v38, v45);
                        sub_1407ec0e0(a1, *(uint64_u *)(v42 + *(uint64_u *)&g_1424fe900));
                        v44 = *(uint32_u *)&g_1424fe908;
                    }
                    v51 = v43 + 1;
                    v42 = v42 + 8;
                    v43 = v51;
                } while (v43 < v44);
                v26 = shadow_3;
            }
            *(uint32_u *)local_d8 = 0x3f800000;
            *(uint32_u *)&local_d8[4] = 0x3f800000;
            local_d0 = 0x3f800000;
            sub_1407dba00(v38, local_d8, 0);
            v52 = (struct s_1407f3b90_39 *)shadow_2;
            v53 = v52->f0x8_32;
            v54 = v53 + 1;
            v52->f0x8_32 = v54;
            v55 = v52->f0xc_32;
            if (v54 > v55) {
                v56 = (uint32_t)sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 16);
                v52->f0xc_32 = v56;
                v57 = v52->f0x0_64;
                if (v57 != 0 || v56 >= 1) {
                    v52->f0x0_64 = sub_140324c10(v57, (uint32_t)(v56 << 4), 8) /* likely */;
                }
            }
            *(uint128_u *)(v52->f0x0_64 + ((int64_t)v53 << 4)) = *(uint128_u *)local_68;
            v25 = local_98;
            a2 = (struct s_1407f3b90_1 *)shadow_1;
        continue_b59:
            v58 = v26 + 1;
            shadow_3 = v58;
            v25 = v25 + 32;
            local_98 = v25;
            v26 = v58;
        } while (v26 < (int32_t)a2->f0x8_32);
    }
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[4] = 0x3f800000;
    local_d0 = 0x3f800000;
    sub_1407dba00(a1, local_d8, 0);
    return 1;
}
