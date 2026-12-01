/* sub_140af7160 @ 0x140af7160
 * 1720 bytes, 82 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af7181 sub_14038f5c0
 *   0x140af7318 sub_140324c10
 *   0x140af7356 sub_1405f6850
 *   0x140af7371 sub_140af7820
 *   0x140af7396 sub_1402d7bd0
 *   0x140af73b8 sub_140324c10
 *   0x140af7446 sub_14038f5c0
 *   0x140af74ba class_141b5e8a8::class_141b5e8a8
 *   0x140af74e1 sub_1403ad9a0
 *   0x140af74ed sub_1403ae6f0
 *   0x140af750f sub_1403ad9a0
 *   0x140af751b sub_1403ae6f0
 *   0x140af752d sub_14033a060
 *   0x140af7542 sub_1403ada40
 *   0x140af7573 sub_1403b9410
 *   0x140af75a5 sub_1402d7bd0
 *   0x140af75cd sub_140324c10
 *   0x140af75f2 (indirect)
 *   0x140af7610 sub_1402d7bd0
 *   0x140af7630 sub_140324c10
 *   0x140af7665 (indirect)
 *   0x140af76a6 sub_140324c10
 *   0x140af76e3 sub_1405f6850
 *   0x140af76ed (indirect)
 *   0x140af771b sub_1402d7bd0
 *   0x140af773d sub_140324c10
 *   0x140af7769 (indirect)
 *   0x140af778c sub_1402d7bd0
 *   0x140af77ac sub_140324c10
 * structure: 42 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d401ca u"ParticleSystemReplay"
 * globals:
 *   0x141d40958 g_141d40958 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508cd0 g_142508cd0 read|write 8
 * interface:
 *   signature: i64@rax sub_140af7160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404abf20_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140af7160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[340];
    uint64_t f0x260_64; /* struct s_140af7160_32 * */
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[68];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[2];
    uint8_t f0x2d6_8;
    uint8_t _pad_0x2d7[97];
    uint64_t f0x338_64; /* pointer */
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7160_0) == 848, "");

struct class_141d40958; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_32, f0x24_64, f0x2c_32, f0x30_32 */

struct s_140af7160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7160_32) == 352, "");

struct s_140af7160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7160_33) == 120, "");

struct s_140af7820_1; /* likely: accessed elsewhere (types.h) */

struct s_140af7820_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af7160_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7160_34) == 16, "");

struct s_140af7160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7160_35) == 12, "");

struct s_140af7160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7160_36) == 12, "");

// 0x140af7160 sub_140af7160 (1720 bytes)
// likely: the result (heuristic)
struct class_141d40958 *sub_140af7160(struct s_140af7160_0 *a1)
{
    struct class_141d40958 *v1;
    struct s_140af7160_32 *v2;
    float v3, v4, v5, v6;
    uint8_t v7;
    struct s_140af7160_34 *v8;
    void *v9, *v16, *v17, *v35, *v54, *v60, *v67;
    int32_t v10, v12, v19, v20, v21, v24, v25, v26, v27, v31, v34, v39, v40, v45, v46, v47, v48, v53,
        v57, v58, v61, v64, v68, v71, v72, v73, v76;
    struct s_140af7160_33 *v11, *v56;
    struct s_1403b9410_0 *v13;
    struct class_141b5e8a8 *v14;
    struct class_141b5e8a8 *v15;
    struct s_140af7160_0 *v18;
    uint64_t v22, v23, v28, v29, v30, v32, v33, v36, v41, v42, v43, v49, v50, v51, v52, v59, v62, v63,
        v65, v69, v70, v74, v75;
    struct s_140af7160_35 *v37;
    uint32_t v38, v55;
    struct s_140af7160_36 *v44;
    struct s_140af7820_1 *v66;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct class_141d40958 *)sub_14038f5c0(56) /* likely */;
    *(ptr_u *)shadow_0 = v1;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141d40958;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    v2 = (struct s_140af7160_32 *)a1->f0x260_64;
    if (v2 != NULL) {
        v3 = v2->f0x158_f32;
        v4 = v2->f0x154_f32;
        v5 = v2->f0x150_f32;
        v6 = v5 * a1->f0xd8_f32 + v4 * a1->f0xe8_f32 + v3 * a1->f0xf8_f32 + a1->f0x108_f32;
        v1->f0x24_64 = ((uint64_t)as_u32(v5 * a1->f0xd4_f32 + v4 * a1->f0xe4_f32 + v3 * a1->f0xf4_f32 + a1->f0x104_f32) << 32) | as_u32(v4 * a1->f0xe0_f32 + v5 * a1->f0xd0_f32 + v3 * a1->f0xf0_f32 + a1->f0x100_f32);
        v1->f0x2c_f32 = v6;
        v1->f0x30_32 = *(uint32_u *)(a1->f0x260_64 + 348);
    }
    v7 = a1->f0x2d6_8;
    if (v7 != 2) {
        if (v7 != 1) {
            v8 = NULL;
        } else {
            if ((int32_t)a1->f0x340_32 >= 1) {
                v9 = (void *)a1->f0x338_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)v9;
                    if (v11 != NULL && v11->f0x60_32 == a1->f0x348_32) goto L_b52;
                    v12 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v12;
                } while (v10 < (int32_t)a1->f0x340_32);
            }
            *(uint64_u *)shadow_0 = 0;
            v13 = *(ptr_u *)&g_142508cd0;
            if (v13 == NULL) {
                v14 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    v15 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v14, 0, 120, 0, 0, u"ParticleSystemReplay", u"Engine", u"Engine", 0x408408400004000, class_141d443f8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142508cd0 = v15;
                v16 = *(ptr_u *)&g_142471e78;
                if (v16 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v16 = *(ptr_u *)&g_142471e78;
                    v15 = *(ptr_u *)&g_142508cd0;
                }
                if (v16 != NULL) {
                    v17 = v16;
                } else {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(ptr_u *)&g_142471e78;
                }
                sub_14033a060(v17, v15, v16);
                v13 = *(ptr_u *)&g_142508cd0;
            }
            if ((uint64_t)a1 != 0xffffffffffffffff) {
                v18 = a1;
            } else {
                v18 = (struct s_140af7160_0 *)sub_1403ada40();
            }
            v11 = (struct s_140af7160_33 *)sub_1403b9410(v13, v18, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v11->f0x60_32 = a1->f0x348_32;
            v19 = a1->f0x340_32;
            v20 = v19 + 1;
            a1->f0x340_32 = v20;
            v21 = a1->f0x344_32;
            if (v20 > v21) {
                v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                a1->f0x344_32 = v22;
                v23 = a1->f0x338_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a1->f0x338_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x338_64 + ((int64_t)v19 << 3)) = v11;
            VCALL(a1, 58)(a1, 1, 0) /* likely */;
        L_b52:
            v24 = v11->f0x70_32;
            v25 = v24 + 1;
            v11->f0x70_32 = v25;
            v26 = v11->f0x74_32;
            if (v25 > v26) {
                v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 16);
                v11->f0x74_32 = v27;
                v28 = v11->f0x68_64;
                if (v28 != 0 || v27 >= 1) {
                    v11->f0x68_64 = sub_140324c10(v28, (uint32_t)(v27 << 4), 8) /* likely */;
                }
            }
            v29 = (int64_t)v24 << 4;
            v30 = v11->f0x68_64 + v29;
            if (v30 != 0) {
                *(uint128_u *)v30 = 0;
            }
            v8 = (struct s_140af7160_34 *)(v11->f0x68_64 + v29);
            VCALL(a1, 58)(a1, 1, 0) /* likely */;
        }
        if ((a1->f0x2d0_32 & 0x10000) != 0) {
            return v1;
        }
        v31 = a1->f0x288_32;
        v1->f0x10_32 = 0;
        if (v1->f0x14_32 != (uint32_t)v31) {
            v1->f0x14_32 = v31;
            v32 = v1->f0x8_64;
            if (v32 != 0 || v31 >= 1) {
                v1->f0x8_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
            }
        }
        if ((int32_t)a1->f0x288_32 < 1) {
            return v1;
        }
        v33 = 0;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(a1->f0x280_64 + v33);
            if (v35 == NULL) goto continue_b80;
            v36 = *(uint64_u *)(*(uint64_u *)v35 + 336);
            v37 = (struct s_140af7160_35 *)((fn_t)v36)(v35, (uint32_t)sub_1405f6850(a1)) /* likely */;
            if (v37 == NULL) goto continue_b80;
            v37->f0x8_32 = v37->f0x8_32 | 2;
            v38 = v1->f0x10_32;
            *(uint32_u *)shadow_0 = v38;
            v39 = v38 + 1;
            v1->f0x10_32 = v39;
            v40 = v1->f0x14_32;
            if (v39 > v40) {
                v41 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 8);
                v1->f0x14_32 = v41;
                v42 = v1->f0x8_64;
                if (v42 != 0 || (int32_t)v41 >= 1) {
                    v1->f0x8_64 = sub_140324c10(v42, (uint32_t)(v41 << 3), 8) /* likely */;
                }
            }
            v43 = *(int32_u *)shadow_0;
            *(ptr_u *)(v1->f0x8_64 + (v43 << 3)) = v37;
            if (a1->f0x2d6_8 != 1) goto continue_b80;
            v44 = (struct s_140af7160_36 *)VCALL(v35, 44)(v35, v43) /* likely */;
            v45 = v8->f0x8_32;
            v46 = v45 + 1;
            v8->f0x8_32 = v46;
            v47 = v8->f0xc_32;
            if (v46 > v47) {
                v48 = (uint32_t)sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 16);
                v8->f0xc_32 = v48;
                v49 = v8->f0x0_64;
                if (v49 != 0 || v48 >= 1) {
                    v8->f0x0_64 = sub_140324c10(v49, (uint32_t)(v48 << 4), 8) /* likely */;
                }
            }
            v50 = (int64_t)v45 << 4;
            v51 = v8->f0x0_64 + v50;
            if (v51 != 0) {
                *(uint32_u *)v51 = 0;
                *(uint32_u *)(v51 + 4) = 0xffffffff;
                *(uint64_u *)(v51 + 8) = 0;
            }
            v52 = v8->f0x0_64 + v50;
            *(uint32_u *)v52 = v44->f0x8_32;
            *(uint32_u *)(v52 + 4) = v34;
            *(ptr_u *)(v52 + 8) = v44;
        continue_b80:
            v53 = v34 + 1;
            v33 = v33 + 8;
            v34 = v53;
        } while (v34 < (int32_t)a1->f0x288_32);
    } else {
        if ((int32_t)a1->f0x340_32 < 1) {
            return v1;
        }
        v54 = (void *)a1->f0x338_64;
        v55 = 0;
        for (;;) {
            v56 = *(ptr_u *)v54;
            if (v56 != NULL && v56->f0x60_32 == a1->f0x348_32) break;
            v57 = v55 + 1;
            if (v57 >= (int32_t)a1->f0x340_32) {
                return v1;
            }
            v54 = v54 + 8;
            v55 = v57;
        }
        v58 = a1->f0x34c_32;
        if (v58 < 0 || v58 >= (int32_t)v56->f0x70_32) {
            return v1;
        }
        v59 = v56->f0x68_64 + ((int64_t)v58 << 4);
        v60 = (void *)(v59 + 8);
        v61 = *(uint32_u *)v60;
        v1->f0x10_32 = 0;
        if (v1->f0x14_32 != (uint32_t)v61) {
            v1->f0x14_32 = v61;
            v62 = v1->f0x8_64;
            if (v62 != 0 || v61 >= 1) {
                v1->f0x8_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
            }
        }
        if (*(int32_u *)v60 < 1) {
            return v1;
        }
        v63 = 0;
        v64 = 0;
        do {
            v65 = v63 + *(uint64_u *)v59;
            v66 = *(ptr_u *)(v65 + 8);
            v67 = (void *)(v65 + 4);
            v68 = *(uint32_u *)v67;
            if (v68 < 0 || v68 >= (int32_t)a1->f0x288_32) goto continue_b28;
            v69 = sub_1405f6850(a1);
            v70 = sub_140af7820(*(uint64_u *)(a1->f0x280_64 + ((int64_t)*(int32_u *)v67 << 3)), v66, (uint32_t)v69);
            if (v70 == 0) goto continue_b28;
            v71 = v1->f0x10_32;
            v72 = v71 + 1;
            v1->f0x10_32 = v72;
            v73 = v1->f0x14_32;
            if (v72 > v73) {
                v74 = sub_1402d7bd0((uint32_t)v72, (uint32_t)v73, 8);
                v1->f0x14_32 = v74;
                v75 = v1->f0x8_64;
                if (v75 != 0 || (int32_t)v74 >= 1) {
                    v1->f0x8_64 = sub_140324c10(v75, (uint32_t)(v74 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(v1->f0x8_64 + ((int64_t)v71 << 3)) = v70;
        continue_b28:
            v76 = v64 + 1;
            v63 = v63 + 16;
            v64 = v76;
        } while (v64 < *(int32_u *)v60);
    }
    return v1;
}
