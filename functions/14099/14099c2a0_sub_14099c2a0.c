/* sub_14099c2a0 @ 0x14099c2a0
 * 1904 bytes, 65 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099c31c sub_14091e510
 *   0x14099c328 sub_140921da0
 *   0x14099c36c sub_140973e30
 *   0x14099c38b sub_1403886e0
 *   0x14099c3be sub_1406bfbd0
 *   0x14099c3ff sub_14073dc20
 *   0x14099c410 sub_1406bfbd0
 *   0x14099c452 sub_14047d910
 *   0x14099c47d sub_14091e470
 *   0x14099c489 sub_140921d40
 *   0x14099c606 sub_14091e650
 *   0x14099c612 sub_140921ea0
 *   0x14099c65f sub_1405d8600
 *   0x14099c676 sub_14086f180
 *   0x14099c691 sub_1408669f0
 *   0x14099c6b2 sub_140479510
 *   0x14099c6be sub_14047b3c0
 *   0x14099c6d0 sub_1403ada40
 *   0x14099c700 sub_1403b9410
 *   0x14099c737 (indirect)
 *   0x14099c740 sub_1408669f0
 *   0x14099c75b (indirect)
 *   0x14099c767 sub_1408669f0
 *   0x14099c782 (indirect)
 *   0x14099c795 (indirect)
 *   0x14099c7ad sub_1409c04f0
 *   0x14099c7b8 (indirect)
 *   0x14099c7cd sub_1409c04f0
 *   0x14099c7d8 (indirect)
 *   0x14099c7f0 sub_1409c04f0
 *   0x14099c7fb (indirect)
 *   0x14099c813 sub_1409c04f0
 *   0x14099c81e (indirect)
 *   0x14099c831 (indirect)
 *   0x14099c842 (indirect)
 *   0x14099c85f sub_1403a9c70
 *   0x14099c870 (indirect)
 *   0x14099c8a3 sub_140324c10
 *   0x14099c8c4 memcpy (import)
 *   0x14099c8f0 sub_140324c10
 *   0x14099c911 memcpy (import)
 *   0x14099c920 sub_1403c4d50
 *   0x14099c95e sub_140324c10
 *   0x14099c97f memcpy (import)
 *   0x14099c98e sub_1403c4d50
 *   0x14099c9b8 sub_140396550
 *   0x14099c9cb sub_140324820
 *   0x14099c9e1 sub_140324820
 * structure: 39 ifs, 0 switches, 4 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf7b00 u"AKActorFromStatic::MakeDynamic: Invalid or Missing BodyInsta..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f43b8 g_1424f43b8 read|write 8
 *   0x1424fc7e8 g_1424fc7e8 read 8
 *   0x1424ffb00 g_1424ffb00 read|write 8
 *   0x1424ffb08 g_1424ffb08 read|write 8
 *   0x1424ffb10 g_1424ffb10 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14099c2a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14099c2a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_14099c2a0_32 * */
    uint8_t _pad_0x98[104];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[76];
    uint64_t f0x158_64; /* struct s_14099c2a0_37 * */
    uint8_t _pad_0x160[41];
    uint8_t f0x189_8;
    uint8_t _pad_0x18a[54];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[20];
    uint64_t f0x1d8_64; /* struct s_140973e30_0 * */
    uint8_t _pad_0x1e0[64];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[4];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[64];
    uint64_t f0x288_64; /* struct s_14099c2a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_1) == 656, "");

struct s_14099c2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14099c2a0_33 * */
    uint8_t _pad_0x58[80];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_32) == 184, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14099c2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14099c2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_33) == 136, "");

struct s_140973e30_0; /* likely: accessed elsewhere (types.h) */

struct s_1403886e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14099c2a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14099c2a0_35 * */
    uint8_t _pad_0x58[432];
    uint64_t f0x208_64; /* struct s_14099c2a0_1 * */
    uint8_t _pad_0x210[88];
    uint64_t f0x268_64; /* struct s_14099c2a0_1 * */
    uint64_t f0x270_64; /* struct s_14099c2a0_38 * */
    uint8_t _pad_0x278[320];
    uint64_t f0x3b8_64; /* struct s_14099c2a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_34) == 960, "");

struct s_14099c2a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14099c2a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_35) == 136, "");

struct s_14099c2a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_36) == 184, "");

struct s_14099c2a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_37) == 280, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14099c2a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[68];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[36];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_38) == 317, "");

struct s_14099c2a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c2a0_39) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14099c2a0 sub_14099c2a0 (1904 bytes)
// likely: the result (heuristic)
void *sub_14099c2a0(uint64_t a1, struct s_14099c2a0_1 *a2)
{
    struct s_14099c2a0_32 *v1, *v11, *v22, *v25;
    void *v2, *v12, *v23, *v29;
    struct s_14099c2a0_33 *v3, *v13, *v24;
    struct s_140973e30_0 *v4;
    uint64_t v5, v9, v30, v33, v35, v37, v39, v41, v42;
    struct s_1403886e0_1 *v6;
    struct s_14073dc20_1 *v7;
    struct s_14099c2a0_34 *v8;
    struct s_14099c2a0_35 *v10;
    struct s_14099c2a0_36 *v14;
    float v15, v16, v17, v18, v19, v20, v21;
    struct s_14099c2a0_37 *v26;
    struct s_1403b9410_0 *v27;
    struct s_14099c2a0_38 *v28;
    struct s_14099c2a0_39 *v31;
    uint32_t v32, v38;
    int32_t v34, v36, v40;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) || a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_14099c2a0_32 *)a2->f0x90_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (a2->f0x288_64 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1424ffb00;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424ffb00 = sub_14091e510(u"Engine");
        sub_140921da0();
        v2 = *(ptr_u *)&g_1424ffb00;
        if (v2 == NULL) goto L_b11;
    }
    v3 = (struct s_14099c2a0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return NULL;
    }
    while (v3 != v2) {
        v3 = (struct s_14099c2a0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
L_b11:
    v4 = (struct s_140973e30_0 *)a2->f0x1d8_64;
    if (v4 != NULL) {
        if ((uint32_t)sub_140973e30(v4) != 0) {
            v5 = a2->f0x90_64;
            v6 = (struct s_1403886e0_1 *)sub_1403886e0((void *)a2 + 208, &local_88);
            *(uint32_u *)local_98 = a2->f0x100_32;
            *(uint32_u *)&local_98[4] = a2->f0x104_32;
            *(uint32_u *)local_90 = a2->f0x108_32;
            shadow_2 = 0;
            v7 = (struct s_14073dc20_1 *)sub_1406bfbd0();
            v8 = (struct s_14099c2a0_34 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v7, 0, local_98, v6, 0, 1, 0, v5, 0, 0, 0);
            if (v8 == NULL) {
                return NULL;
            }
            v9 = sub_1406bfbd0();
            if (v9 != 0) {
                v10 = (struct s_14099c2a0_35 *)v8->f0x50_64;
                if (v10 == NULL) {
                    return NULL;
                }
                while ((uint64_t)v10 != v9) {
                    v10 = (struct s_14099c2a0_35 *)v10->f0x80_64;
                    if (v10 == NULL) {
                        return NULL;
                    }
                }
            }
            v8->f0x3b8_64 = a2->f0x90_64;
            sub_14047d910(v8, &local_78);
            v11 = (struct s_14099c2a0_32 *)a2->f0x90_64;
            if (v11 != NULL) {
                v12 = *(ptr_u *)&g_1424ffb08;
                if (v12 == NULL) {
                    *(uint64_u *)&g_1424ffb08 = sub_14091e470(u"Engine");
                    sub_140921d40();
                    v12 = *(ptr_u *)&g_1424ffb08;
                    if (v12 == NULL) goto L_14099c4bd;
                }
                v13 = (struct s_14099c2a0_33 *)v11->f0x50_64;
                if (v13 == NULL) goto L_b27;
                while (v13 != v12) {
                    v13 = (struct s_14099c2a0_33 *)v13->f0x80_64;
                    if (v13 == NULL) goto L_b27;
                }
            L_14099c4bd:
                v14 = (struct s_14099c2a0_36 *)v8->f0x3b8_64;
                v15 = v14->f0xa8_f32;
                v16 = v15 * v14->f0xac_f32;
                v17 = v15 * v14->f0xb0_f32;
                v18 = v15 * v14->f0xb4_f32;
                a2->f0x23c_f32 = v16 * a2->f0x23c_f32;
                a2->f0x240_f32 = v17 * a2->f0x240_f32;
                a2->f0x244_f32 = v18 * a2->f0x244_f32;
                v11->f0xa8_32 = 0x3f800000;
                v11->f0xac_32 = 0x3f800000;
                v11->f0xb0_32 = 0x3f800000;
                v11->f0xb4_32 = 0x3f800000;
                v19 = 1.0f / v16;
                v20 = 1.0f / v17;
                v21 = 1.0f / v18;
                local_78 = as_u32(as_f32(local_78) * v19);
                local_74 = as_u32(as_f32(local_74) * v19);
                local_70 = as_u32(as_f32(local_70) * v19);
                local_68 = as_u32(as_f32(local_68) * v20);
                local_64 = as_u32(as_f32(local_64) * v20);
                local_60 = as_u32(as_f32(local_60) * v20);
                local_58 = as_u32(as_f32(local_58) * v21);
                local_54 = as_u32(as_f32(local_54) * v21);
                local_50 = as_u32(as_f32(local_50) * v21);
            }
        L_b27:
            v22 = (struct s_14099c2a0_32 *)a2->f0x90_64;
            if (v22 != NULL) {
                v23 = *(ptr_u *)&g_1424ffb10;
                if (v23 == NULL) {
                    *(uint64_u *)&g_1424ffb10 = sub_14091e650(u"Engine");
                    sub_140921ea0();
                    v23 = *(ptr_u *)&g_1424ffb10;
                    if (v23 == NULL) goto L_b35;
                }
                v24 = (struct s_14099c2a0_33 *)v22->f0x50_64;
                if (v24 == NULL) goto L_b36;
                while (v24 != v23) {
                    v24 = (struct s_14099c2a0_33 *)v24->f0x80_64;
                    if (v24 == NULL) goto L_b36;
                }
            L_b35:
                a2->f0x220_64 = 0;
                a2->f0x228_64 = 0;
                a2->f0x230_64 = 0;
            }
        L_b36:
            sub_1405d8600(a2, &local_78) /* likely */;
            v25 = (struct s_14099c2a0_32 *)a2->f0x90_64;
            if (v25 != NULL) {
                sub_14086f180(v25, a2);
            }
            v26 = (struct s_14099c2a0_37 *)a2->f0x158_64;
            if (v26 == NULL) {
                shadow_2 = 0;
                v27 = *(ptr_u *)&g_1424f43b8;
                if (v27 == NULL) {
                    *(uint64_u *)&g_1424f43b8 = sub_140479510(u"Engine");
                    sub_14047b3c0();
                    v27 = *(ptr_u *)&g_1424f43b8;
                }
                if ((uint64_t)v25 == 0xffffffffffffffff) {
                    v25 = (struct s_14099c2a0_32 *)sub_1403ada40();
                }
                v28 = (struct s_14099c2a0_38 *)sub_1403b9410(v27, v25, shadow_2, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v28->f0x114_32 = v28->f0x114_32 & 0xfffffffe;
                v28->f0x114_32 = v28->f0x114_32 | 4;
                v28->f0x13c_8 = 2;
                v28->f0xcc_32 = 0x3f000000;
                VCALL(a2, 158)(a2, v28) /* likely */;
                sub_1408669f0(v8, v28);
                v8->f0x270_64 = (uint64_t)v28;
            } else {
                v26->f0x114_32 = v26->f0x114_32 | 0x40;
                sub_1408669f0(v8, v26);
            }
            a2->f0x1c0_32 = a2->f0x1c0_32 | 8;
            VCALL(a2, 90)(a2, 0) /* likely */;
            sub_1408669f0(v8, a2);
            v8->f0x268_64 = (uint64_t)a2;
            v8->f0x208_64 = (uint64_t)a2;
            VCALL(a2, 88)(a2, 0) /* likely */;
            a2->f0x189_8 = 5;
            VCALL(a2, 148)(a2) /* likely */;
            v29 = (void *)a2 + 456;
            sub_1409c04f0(v29, 6, 1);
            VCALL(a2, 148)(a2, __noarg, 1) /* likely */;
            sub_1409c04f0(v29, 0, 1);
            VCALL(a2, 148)(a2, __noarg, 1) /* likely */;
            sub_1409c04f0(v29, 5, 1);
            VCALL(a2, 148)(a2, __noarg, 1) /* likely */;
            sub_1409c04f0(v29, 15, 1);
            VCALL(a2, 148)(a2, __noarg, 1) /* likely */;
            shadow_2 = 0;
            VCALL(a2, 121)(a2, 0) /* likely */;
            VCALL(a2, 124)(a2, 1) /* likely */;
            v30 = *(uint64_u *)(v8->f0x0_64 + 536);
            ((fn_t)v30)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fc7e8, 0), 0, 0) /* likely */;
            return (void *)v8;
        }
    }
    v31 = (struct s_14099c2a0_39 *)a2->f0x288_64;
    if (v31 != NULL) {
        if (v31->f0x38_32 != -1) {
            sub_1403c4d50((void *)v31 + 72, &local_88);
            v32 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v33 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v33;
            v34 = *(uint32_u *)local_80;
            if (v34 == 0) {
                v32 = v34;
            } else {
                memcpy(v33, u"<uninitialized>", (int64_t)v34 << 1) /* likely */;
                v32 = *(uint32_u *)local_80;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v35 = sub_140324c10(v31, 10, 8) /* likely */;
        local_88 = v35;
        v36 = *(uint32_u *)local_80;
        if (v36 == 0) {
            v32 = v36;
        } else {
            memcpy(v35, u"None", (int64_t)v36 << 1) /* likely */;
            v32 = *(uint32_u *)local_80;
        }
    }
    v37 = v32 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, local_98);
        v38 = *(uint32_u *)local_90;
    } else {
        *(uint64_u *)local_98 = 0;
        *(uint32_u *)local_90 = 16;
        *(uint32_u *)&local_90[4] = 16;
        v39 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_98 = v39;
        v40 = *(uint32_u *)local_90;
        if (v40 == 0) {
            v38 = v40;
        } else {
            memcpy(v39, u"<uninitialized>", (int64_t)v40 << 1) /* likely */;
            v38 = *(uint32_u *)local_90;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"AKActorFromStatic::MakeDynamic: Invalid or Missing BodyInstance in CollisionComponent for: %s  Mesh: %s", v38 != 0 ? *(uint64_u *)local_98 : (uint64_t)&g_141a682c0, v37) /* likely */;
    *(uint64_u *)local_90 = 0;
    v41 = *(uint64_u *)local_98;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        *(uint64_u *)local_98 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v42 = local_88;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return NULL;
}
