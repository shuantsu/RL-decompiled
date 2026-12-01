/* class_141c13d48::vf230 @ 0x1407c7a20
 * name: class_141c13d48::vf230 (vtable); C name class_141c13d48__vf230
 * 2144 bytes, 81 blocks, 482 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c7a7b sub_14080a340
 *   0x1407c7a9a powf (import)
 *   0x1407c7ab5 sub_14080a340
 *   0x1407c7ace sub_1407db970
 *   0x1407c7ad7 sub_14080a340
 *   0x1407c7b28 sub_14080a340
 *   0x1407c7bbb sub_140738050
 *   0x1407c7be6 sub_1405b7360
 *   0x1407c7bf2 sub_1405bb1b0
 *   0x1407c7c56 sub_1403933c0
 *   0x1407c7cc4 sub_1403933c0
 *   0x1407c7ce5 sub_14080a340
 *   0x1407c7d6a sub_140738050
 *   0x1407c7d92 sub_14070b8d0
 *   0x1407c7d9e sub_140712220
 *   0x1407c7e3d sub_1407acd40
 *   0x1407c7e6c sub_1402d7bd0
 *   0x1407c7e84 sub_140324c10
 *   0x1407c7e9d memset (import)
 *   0x1407c7eae sub_14080a340
 *   0x1407c7ebb sub_14080a340
 *   0x1407c7fa3 sub_14073d160
 *   0x1407c7fbd (indirect)
 *   0x1407c810e sub_14080a340
 *   0x1407c81bf sub_1407b52a0
 *   0x1407c81d2 sub_1407b4bb0
 *   0x1407c8213 sub_140324820
 *   0x1407c8222 sub_140324820
 *   0x1407c8257 sub_1403933c0
 * structure: 43 ifs, 0 switches, 9 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422dc060 g_1422dc060 read 4
 *   0x1422dc064 g_1422dc064 read 4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424fd888 g_1424fd888 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c13d48 (slot 230, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 230 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 230 of 0x141c19050 vtable_141c19050 [code]
 *   slot 230 of 0x141c19850 vtable_141c19850 [code]
 *   slot 230 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i32@rax class_141c13d48__vf230(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c7a20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_1) == 12, "");

struct s_1407c7a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_32) == 1372, "");

struct s_1407c7a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_33) == 1376, "");

struct s_1407c7a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    union { uint32_t f0x560_32; float f0x560_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_34) == 1380, "");

struct s_1407c7a20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1380];
    union { uint32_t f0x564_32; float f0x564_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_35) == 1384, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c7a20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c7a20_36 * */
    uint64_t f0x8_64; /* struct s_1407c7a20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_36) == 16, "");

struct s_1407c7a20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407c7a20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407c7a20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407c7a20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_38) == 136, "");

struct s_1407c7a20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_39) == 68, "");

struct s_1407c7a20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_40) == 48, "");

struct s_1407c7a20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_41) == 56, "");

struct s_1407c7a20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_42) == 48, "");

struct s_1407c7a20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_43) == 56, "");

struct s_1407c7a20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1380];
    union { uint32_t f0x564_32; float f0x564_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_44) == 1384, "");

struct s_1407c7a20_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c7a20_45 * */
    uint64_t f0x8_64; /* struct s_1407c7a20_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_45) == 16, "");

struct s_1407c7a20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407c7a20_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_46) == 88, "");

struct s_1407c7a20_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407c7a20_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_47) == 136, "");

struct s_1407c7a20_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_48) == 16, "");

struct s_1407c7a20_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1380];
    union { uint32_t f0x564_32; float f0x564_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_49) == 1384, "");

struct s_1407c7a20_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_50) == 1376, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c7a20_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_51) == 40, "");

struct s_1407b4bb0_2; /* likely: accessed elsewhere (types.h) */

struct s_1407c7a20_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_52) == 1388, "");

struct s_1407c7a20_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_53) == 68, "");

struct s_1407c7a20_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_54) == 48, "");

struct s_1407c7a20_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7a20_55) == 56, "");

// 0x1407c7a20 class_141c13d48__vf230 (2144 bytes)
// likely: the result (heuristic)
int32_t class_141c13d48__vf230(uint64_t a1, struct s_1407c7a20_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1407c7a20_32 *v1;
    uint32_t v2, v13, v43, v52, v68;
    uint128_t v3, v5;
    float v4, v6, v7, v8, v26, v27, v28, v30, v31, v32, v36, v37, v38, v40, v41, v46, v56, v65, v73;
    struct s_1407c7a20_36 *v9;
    void *v10, *v15, *v29, *v34, *v35, *v42, *v44, *v50, *v51, *v60;
    struct s_1407c7a20_37 *v11;
    struct s_1407c7a20_38 *v12;
    struct s_1407c7a20_45 *v14;
    struct s_1407c7a20_46 *v16;
    struct s_1407c7a20_47 *v17;
    struct s_1407c7a20_39 *v18;
    uint64_t v19, v39, v53, v54, v55, v57, v69, v71, v74;
    struct s_1407c7a20_40 *v20;
    int32_t v21, v25, v33, v45, v48, v58, v59, v62, v63, v64, v66, v67;
    bool v22;
    struct s_1407c7a20_48 *v23, *v24;
    struct s_1407c7a20_51 *v47;
    struct s_1407b4bb0_2 *v49;
    int64_t v61;
    struct s_1407c7a20_53 *v70;
    struct s_1407c7a20_54 *v72;
    struct s_1407c7a20_42 *v75;
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_c8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = (struct s_1407c7a20_32 *)sub_14080a340();
    v2 = a5;
    v3 = powf(2.0f, v_sitof32x4((uint128_t)v2)) /* likely */;
    v4 = v1->f0x558_f32 / as_f32((uint32_t)v3);
    local_f8 = as_u32(v4);
    local_f4 = as_u32(v4);
    local_f0 = *(uint32_u *)(sub_14080a340() + 1372);
    sub_1407db970(/*out xmm0*/ &v5);
    v6 = *(float_u *)(sub_14080a340() + 1376);
    v7 = v6 + v6 + as_f32((uint32_t)v5) + *(float_u *)&g_1422dc064;
    local_130 = as_u32(a2->f0x0_f32 + 0.0f);
    local_12c = as_u32(a2->f0x4_f32 + 0.0f);
    local_128 = as_u32(v7 + a2->f0x8_f32);
    if (!(v7 + *(float_u *)(sub_14080a340() + 1380) > 0.0f)) {
        return 0;
    }
    v8 = 0.0f;
    for (;;) {
        local_158 = (uint64_t)&g_1423b0d20;
        local_150 = *(uint64_u *)&g_1423b0d30;
        local_148 = *(uint64_u *)&g_1423b0d48;
        local_140 = 0;
        local_138 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_158;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v9 = (struct s_1407c7a20_36 *)sub_140738050(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_130, &local_f8, 8414);
        v10 = *(ptr_u *)&g_1424f7cb0;
        while (v9 != NULL) {
            v11 = (struct s_1407c7a20_37 *)v9->f0x8_64;
            if (v10 == NULL) {
                *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
                sub_1405bb1b0();
                v10 = *(ptr_u *)&g_1424f7cb0;
                if (v10 == NULL) goto continue_b24;
            }
            v12 = (struct s_1407c7a20_38 *)v11->f0x50_64;
            if (v12 == NULL) {
                v13 = 1;
                goto L_b10;
            }
            while (v12 != v10) {
                v12 = (struct s_1407c7a20_38 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v13 = 1;
                    goto L_b10;
                }
            }
        continue_b24:
            v9 = (struct s_1407c7a20_36 *)v9->f0x0_64;
        }
        v14 = (struct s_1407c7a20_45 *)sub_140738050(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_130, &local_f8, 8350);
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = *(ptr_u *)&g_1424fd888;
            do {
                v16 = (struct s_1407c7a20_46 *)v14->f0x8_64;
                if (v15 == NULL) {
                    *(uint64_u *)&g_1424fd888 = sub_14070b8d0(u"Engine");
                    sub_140712220();
                    v15 = *(ptr_u *)&g_1424fd888;
                    if (v15 == NULL) {
                        v13 = 1;
                        goto L_b10;
                    }
                }
                v17 = (struct s_1407c7a20_47 *)v16->f0x50_64;
                if (v17 == NULL) goto continue_1407c7dd5;
                do {
                    if (v17 == v15) {
                        v13 = 1;
                        goto L_b10;
                    }
                    v17 = (struct s_1407c7a20_47 *)v17->f0x80_64;
                } while (v17 != NULL);
            continue_1407c7dd5:
                v14 = (struct s_1407c7a20_45 *)v14->f0x0_64;
            } while (v14 != NULL);
            v13 = 0;
        }
    L_b10:
        v18 = (struct s_1407c7a20_39 *)local_158;
        if (v18 != NULL && local_140 == 0) {
            local_140 = 1;
            v18->f0x40_32 = v18->f0x40_32 - 1;
            v19 = local_148;
            v20 = (struct s_1407c7a20_40 *)local_158;
            if (v19 != v20->f0x28_64) {
                sub_1403933c0(v20, v19);
                v20 = (struct s_1407c7a20_40 *)local_158;
            }
            v20->f0x10_64 = local_150;
            *(uint64_u *)(local_158 + 48) = local_138;
            local_150 = 0;
            v18 = (struct s_1407c7a20_39 *)local_158;
        }
        if (v13 == 0) {
            *(uint32_u *)local_168 = local_130;
            *(uint32_u *)&local_168[4] = local_12c;
            local_160 = local_128;
            local_e0 = 0;
            *(uint64_u *)local_d8 = 0;
            a5 = 0;
            shadow_1 = 0;
            sub_1407acd40(local_168, v2, &a5, &local_e0, &shadow_1);
            local_120 = 0;
            local_108 = 0;
            local_fc = 0;
            v21 = *(uint32_u *)local_d8;
            local_100 = v21;
            v22 = v21 < 1;
            if (v22) {
                v23 = NULL;
                v24 = NULL;
            } else {
                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v21, 0, 104);
                local_fc = v25;
                if (v25 < 1) {
                    v23 = NULL;
                    v24 = NULL;
                } else {
                    v23 = (struct s_1407c7a20_48 *)sub_140324c10(0, (uint32_t)(v25 * 104), 8) /* likely */;
                    local_120 = (uint64_t)v23;
                    local_108 = (uint64_t)v23;
                    v24 = v23;
                }
            }
            memset(v23, 0, (int64_t)v21 * 104) /* likely */;
            v26 = *(float_u *)(sub_14080a340() + 1380);
            v27 = *(float_u *)(sub_14080a340() + 1372);
            v28 = as_f32(a5);
            v29 = (void *)local_e0;
            local_e8 = (uint64_t)v29;
            if (v22) {
                v30 = 0.0f;
                v31 = 0.0f;
                v32 = 0.0f;
            } else {
                v33 = 0;
                v34 = v29 + 4;
                v35 = (void *)v24 + 24;
                v36 = 0.0f;
                v37 = 0.0f;
                v38 = 0.0f;
                do {
                    *(float_u *)local_168 = v28;
                    *(float_u *)&local_168[4] = v28;
                    local_160 = as_u32(v28);
                    v39 = v33;
                    v40 = as_f32((uint32_t)((uint128_t)as_u32(v27 + v27 + v26 + 5.0f + v28 + as_f32((uint32_t)v5)) ^ u128(0x8000000080000000, 0x8000000080000000))) + *(float_u *)(v34 + 4);
                    v41 = *(float_u *)v34 + 0.0f;
                    *(float_u *)local_118 = *(float_u *)(v34 - 4) + 0.0f;
                    *(float_u *)&local_118[4] = v41;
                    local_110 = as_u32(v40);
                    v42 = (void *)v24 + v39 * 104;
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, v42, shadow_3, local_118, v29 + v39 * 12, 8414, local_168, 0) != 0) {
                        v43 = 0;
                        goto L_b71;
                    }
                    v44 = (void *)shadow_3;
                    if ((uint32_t)VCALL(v44, 269)(v44, v42) /* likely */ == 0 || *(uint32_u *)(v35 + 76) != 0 || 0.0001f > *(float_u *)(v35 + 16)) {
                        v43 = 0;
                        goto L_b71;
                    }
                    v30 = v36 + *(float_u *)(v35 - 8);
                    v31 = v37 + *(float_u *)(v35 - 4);
                    v32 = v38 + *(float_u *)v35;
                    v45 = v33 + 1;
                    v33 = v45;
                    v34 = v34 + 12;
                    v29 = (void *)local_e8;
                    v35 = v35 + 104;
                    v36 = v30;
                    v37 = v31;
                    v38 = v32;
                } while (v33 < v21);
            }
            v46 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v21));
            v47 = (struct s_1407c7a20_51 *)shadow_2;
            *(ptr_u *)local_168 = (void *)v47 + 16;
            v47->f0x10_f32 = v46 * v30;
            v47->f0x14_f32 = v46 * v31;
            v47->f0x18_f32 = v46 * v32;
            v48 = shadow_1;
            if (v22) {
                v49 = (void *)v47 + 16;
            } else {
                v50 = (void *)local_120;
                v51 = v50 + 16;
                *(ptr_u *)local_118 = v51;
                v52 = -v48;
                shadow_1 = v52;
                v53 = a6;
                v54 = v52;
                v55 = 0;
                do {
                    if (v53 == 0) goto continue_b63;
                    local_c8 = *(uint32_u *)(v51 + 8);
                    a5 = 0xffffffff;
                    v56 = as_f32(local_c8);
                    v57 = (uint32_t)(v54 + v55);
                    v58 = 0xffffffff;
                    do {
                        if ((int32_t)v57 < 0 || (int32_t)v57 >= v21) goto continue_b59;
                        v59 = v57 - 1;
                        v60 = v50 + ((int64_t)(int32_t)v57 * 104 - 80);
                        v61 = 0xffffffffffffffff;
                        do {
                            if (v59 < 0 || v59 >= v21) goto continue_b57;
                            if ((uint32_t)v59 == (uint32_t)v55) goto continue_b57;
                            v62 = v59 % v48;
                            v63 = (int32_t)v55 % v48;
                            v64 = v63 - v62;
                            if ((v64 < 0 ? v62 - v63 : v64) > 1) goto continue_b57;
                            v65 = *(float_u *)v60 - v56;
                            if (!(as_f32(as_u32(v65) & 0x7fffffff) > *(float_u *)(sub_14080a340() + 1384))) goto continue_b57;
                            *(uint32_u *)a6 = 1;
                            v51 = *(ptr_u *)local_118;
                            v53 = a6;
                            v54 = shadow_1;
                            goto continue_b63;
                        continue_b57:
                            v61 = v61 + 1;
                            v59 = v59 + 1;
                            v60 = v60 + 104;
                        } while (v61 < 2);
                        v58 = a5;
                        v50 = (void *)local_120;
                    continue_b59:
                        v66 = v58 + 1;
                        a5 = v66;
                        v57 = (uint32_t)v57 + v48;
                        v58 = v66;
                    } while (v58 < 2);
                    v51 = *(ptr_u *)local_118;
                    v53 = a6;
                    v54 = shadow_1;
                continue_b63:
                    v67 = (uint32_t)v55 + 1;
                    v51 = v51 + 104;
                    *(ptr_u *)local_118 = v51;
                    v55 = (uint32_t)v67;
                    v50 = (void *)local_120;
                } while (v67 < v21);
                v49 = *(ptr_u *)local_168;
                v47 = (struct s_1407c7a20_51 *)shadow_2;
            }
            v68 = *(uint32_u *)&g_1422dc060;
            if (v68 == 0) {
                sub_1407b4bb0(local_168, &local_108, v49);
            } else if (v68 == 1) {
                sub_1407b52a0(local_168, &local_108, __noarg, (uint32_t)v48);
            } else {
                *(uint64_u *)local_168 = 0;
                local_160 = 0;
            }
            v47->f0x1c_64 = *(uint64_u *)local_168;
            v47->f0x24_32 = local_160;
            v47->f0x18_f32 = v47->f0x18_f32 - v28;
            v24 = (struct s_1407c7a20_48 *)local_120;
            v47->f0x8_64 = v24->f0x8_64;
            v43 = 1;
        L_b71:
            if (v24 != NULL) {
                sub_140324820(v24) /* likely */;
            }
            v69 = local_e8;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
            }
            v70 = (struct s_1407c7a20_53 *)local_158;
            if (v70 != NULL && local_140 == 0) {
                local_140 = 1;
                v70->f0x40_32 = v70->f0x40_32 - 1;
                v71 = local_148;
                v72 = (struct s_1407c7a20_54 *)local_158;
                if (v71 != v72->f0x28_64) {
                    sub_1403933c0(v72, v71);
                    v72 = (struct s_1407c7a20_54 *)local_158;
                }
                v72->f0x10_64 = local_150;
                *(uint64_u *)(local_158 + 48) = local_138;
            }
            return v43;
        }
        local_128 = as_u32(as_f32(local_128) + -5.0f);
        v73 = v8 + 5.0f;
        if (v18 == NULL || local_140 != 0) goto continue_1407c7ce5;
        local_140 = 1;
        v18->f0x40_32 = v18->f0x40_32 - 1;
        v74 = local_148;
        v75 = (struct s_1407c7a20_42 *)local_158;
        if (v74 != v75->f0x28_64) {
            sub_1403933c0(v75, v74);
            v75 = (struct s_1407c7a20_42 *)local_158;
        }
        v75->f0x10_64 = local_150;
        *(uint64_u *)(local_158 + 48) = local_138;
    continue_1407c7ce5:
        if (v7 + *(float_u *)(sub_14080a340() + 1380) > v73) {
            v8 = v73;
        } else {
            break;
        }
    }
    return 0;
}
