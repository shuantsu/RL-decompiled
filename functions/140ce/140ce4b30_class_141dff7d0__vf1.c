/* class_141dff7d0::vf1 @ 0x140ce4b30
 * name: class_141dff7d0::vf1 (vtable); C name class_141dff7d0__vf1
 * 2046 bytes, 73 blocks, 511 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1270, unwind sub_1419f1280
 * calls:
 *   0x140ce4b7c sub_140312940
 *   0x140ce4baa sub_1406e46f0
 *   0x140ce4bb6 sub_1406e7270
 *   0x140ce4be2 sub_1403c39d0
 *   0x140ce4bf7 sub_140324820
 *   0x140ce4c23 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140ce4c32 class_141c79330::vf81
 *   0x140ce4c52 sub_140312940
 *   0x140ce4c77 sub_140396550
 *   0x140ce4c8c sub_140324820
 *   0x140ce4ccf (indirect)
 *   0x140ce4cec class_14200d570::class_14200d570
 *   0x140ce4d57 (indirect)
 *   0x140ce4d7d (indirect)
 *   0x140ce4d9a (indirect)
 *   0x140ce4dc4 (indirect)
 *   0x140ce4df8 sub_14135f680
 *   0x140ce4e3b (indirect)
 *   0x140ce4eb3 sub_1402d32a0
 *   0x140ce4eca (indirect)
 *   0x140ce4ed8 (indirect)
 *   0x140ce4ee7 (indirect)
 *   0x140ce4f1e sub_1402d7bd0
 *   0x140ce4f42 sub_140324c10
 *   0x140ce4f57 sub_14135f680
 *   0x140ce4f68 sub_14137b5a0
 *   0x140ce4fd9 sub_14135f700
 *   0x140ce4fea (indirect)
 *   0x140ce5186 sub_141394890
 *   0x140ce51e1 sub_1402d86e0
 *   0x140ce5242 sub_140cdbec0
 *   0x140ce5253 sub_1402d86e0
 *   0x140ce5279 sub_1406dcfd0
 *   0x140ce52bc sub_140cdbec0
 *   0x140ce52da sub_14137b5a0
 *   0x140ce52f0 sub_140324820
 *   0x140ce5304 __security_check_cookie
 * structure: 34 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141dfae80 u"The font %s has an EmScale of 0. It will render as blanks; p..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x141dfd7b0 g_141dfd7b0 stored
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x141dfd940 g_141dfd940 stored
 *   0x141dfda10 g_141dfda10 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fd690 g_1424fd690 read|write 8
 *   0x14250b8e8 g_14250b8e8 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dff7d0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dff7d0 vtable_141dff7d0 [code]
 * interface:
 *   signature: i64@rax class_141dff7d0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce4b30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_32) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce4b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[36];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[128];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[24];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_33) == 412, "");

struct s_140ce4b30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce4b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_35) == 264, "");

struct class_14200d570; /* likely: a class, its layout is in types.h */

struct s_140ce4b30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_36) == 108, "");

struct class_141dfd7b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32 */

struct s_140ce4b30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_37) == 504, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce4b30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct class_2448 * */
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_38) == 100, "");

struct s_140ce4b30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_39) == 504, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce4b30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_40) == 512, "");

struct s_141394890_2; /* likely: accessed elsewhere (types.h) */

struct s_140ce4b30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_41) == 28, "");

struct s_140ce4b30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4b30_42) == 56, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce4b30 class_141dff7d0__vf1 (2046 bytes)
// likely: the result (heuristic)
uint64_t class_141dff7d0__vf1(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_140ce4b30_32 *v1;
    void *v2, *v11, *v16, *v20, *v21, *v24, *v29, *v32, *v34, *v50, *v53, *v57, *v63, *v71, *v73, *v77;
    uint64_t v3, v5, v8, v9, v18, v22, v23, v30, v38, v40, v47, v49, v75;
    struct s_140ce4b30_33 *v4;
    float v6, v10, v54, v55, v58, v59, v60, v61, v62, v64, v66, v67;
    struct s_140ce4b30_34 *v7;
    struct class_14200d570 *v12;
    struct s_140ce4b30_36 *v13;
    uint32_t v14, v15, v19, v27, v28, v48, v52, v56, v65;
    int32_t v17, v36, v37, v42, v43, v44, v45, v46, v68, v69, v70, v72, v74;
    struct class_141dfd7b0 *v25, *v35;
    struct s_140ce4b30_37 *v26;
    struct s_14135f680_0 *v31;
    struct s_140ce4b30_38 *v33;
    bool v39;
    struct s_140ce4b30_39 *v41;
    struct s_140ce4b30_40 *v51;
    uint16_t v76;
    struct s_140ce4b30_42 *v78;
    int64_t v79;
    struct s_14137b5a0_0 *v80;
    uint8_t local_148[4];
    uint8_t local_140[4];
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_118[8];
    uint16_t local_110;
    uint16_t local_10e;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    v1 = (struct s_140ce4b30_32 *)sub_140312940(&local_a8, a2);
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)v1->f0x0_64;
    }
    v3 = *(uint64_u *)&g_1424fd690;
    if (v3 == 0) {
        *(uint64_u *)&g_1424fd690 = sub_1406e46f0(u"Engine");
        sub_1406e7270();
        v3 = *(uint64_u *)&g_1424fd690;
    }
    v4 = (struct s_140ce4b30_33 *)sub_1403c39d0(v3, 0, v2, 0, 8194, 0, 1) /* likely */;
    local_a0 = 0;
    v5 = local_a8;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_a8 = 0;
    }
    if (v4 == NULL) {
        return 0;
    }
    *(uint32_u *)local_140 = (uint32_t)AK__WriteBytesCount__Bytes();
    class_141c79330__vf81((struct class_141c79330 *)v4);
    v6 = v4->f0xd4_f32;
    if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
        v7 = (struct s_140ce4b30_34 *)sub_140312940(&local_130, a2);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"The font %s has an EmScale of 0. It will render as blanks; please reimport font.", v8) /* likely */;
        *(uint64_u *)local_128 = 0;
        v9 = local_130;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_130 = 0;
        }
    }
    v10 = v4->f0xd4_f32;
    local_98 = *(uint64_u *)(*(uint64_u *)&g_14250b8e8 + 256);
    v11 = *(ptr_u *)&g_14251f348;
    v12 = (struct class_14200d570 *)VCALL(v11, 10)(v11, 112, 0) /* likely */;
    *(ptr_u *)local_138 = v12;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_140ce4b30_36 *)class_14200d570__ctor(v12, a2, (a3 & 0x303) | 0x1010, v4->f0x198_32);
    }
    local_108 = (uint64_t)v13;
    v14 = v4->f0xdc_32;
    v15 = v4->f0xd8_32;
    v13->f0x18_32 = v4->f0xe0_32;
    v13->f0x10_32 = v15;
    v13->f0x14_32 = v14;
    local_130 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)local_148 = 0;
    if ((int32_t)v4->f0x78_32 < 1) {
        v16 = NULL;
        v17 = 0;
    } else {
        *(uint64_u *)local_138 = 0;
        v18 = 0;
        v19 = 0;
        v16 = NULL;
        do {
            v20 = (void *)local_98;
            v21 = (void *)VCALL(v20, 58)(v20) /* likely */;
            v22 = *(uint64_u *)(*(uint64_u *)v21 + 208);
            local_f8 = 0;
            v23 = v18 << 3;
            local_100 = ((fn_t)v22)(v21, *(uint64_u *)(v4->f0x70_64 + v23), &local_f8, 0) /* likely */;
            v24 = *(ptr_u *)&g_14251f348;
            v25 = (struct class_141dfd7b0 *)VCALL(v24, 10)(v24, 56, 0) /* likely */;
            local_90 = (uint64_t)v25;
            if (v25 != NULL) {
                v26 = *(ptr_u *)(v4->f0x70_64 + v23);
                v27 = v26->f0x1f4_32;
                v28 = v26->f0x1f0_32;
                v29 = (void *)local_100;
                v30 = VCALL(v29, 4)(v29) /* likely */;
                v25->vt = (void *)&g_141dfa7f0;
                v25->f0x8_32 = 1;
                v25->vt = (void *)&g_141dfd6e0;
                v31 = (struct s_14135f680_0 *)local_100;
                v25->f0x10_64 = (uint64_t)v31;
                v25->f0x18_64 = 0;
                v25->f0x20_64 = 0;
                sub_14135f680(v31);
                v25->vt = (void *)&g_141dfd7b0;
                v25->f0x28_32 = v30;
                v25->f0x2c_32 = v28;
                v25->f0x30_32 = v27;
                v25->f0x34_32 = 256;
                v19 = *(uint32_u *)&local_128[4];
            }
            local_88 = (uint64_t)v25;
            v32 = *(ptr_u *)&g_14251f348;
            v33 = (struct s_140ce4b30_38 *)VCALL(v32, 10)(v32, 104, 0) /* likely */;
            local_80 = (uint64_t)v33;
            if (v33 != NULL) {
                v33->f0x0_64 = (uint64_t)&g_141dfd8a0;
                v33->f0x8_32 = 1;
                v33->f0x10_64 = 0;
                v33->f0x0_64 = (uint64_t)&g_141dfda10;
                v33->f0x18_64 = 0;
                *(ptr_u *)local_118 = (void *)v33 + 32;
                v33->f0x20_64 = (uint64_t)&g_141dfa7f0;
                v33->f0x28_32 = 1;
                v33->f0x20_64 = (uint64_t)&g_141dfd6e0;
                v33->f0x30_64 = 0;
                v33->f0x38_64 = 0;
                v33->f0x40_64 = 0;
                v33->f0x48_64 = 0;
                v33->f0x20_64 = (uint64_t)&g_141dfd940;
                sub_1402d32a0((void *)v33 + 80);
                v34 = (void *)v33->f0x18_64;
                if (v34 != NULL && (void *)v34 != &v33->f0x20_64) {
                    VCALL(v34, 2)(v34) /* likely */;
                }
                if (v25 != NULL) {
                    v25->vt->vf1(v25) /* likely */;
                }
                v35 = (struct class_141dfd7b0 *)v33->f0x48_64;
                if (v35 != NULL) {
                    v35->vt->vf2(v35) /* likely */;
                }
                v33->f0x48_64 = (uint64_t)v25;
                v33->f0x18_64 = (uint64_t)&v33->f0x20_64;
                v33->f0x60_32 = 1;
            }
            *(ptr_u *)local_118 = v33;
            v36 = *(uint32_u *)local_128;
            v37 = v36 + 1;
            *(uint32_u *)local_128 = v37;
            if (v37 > (int32_t)v19) {
                v38 = sub_1402d7bd0((uint32_t)v37, v19, 8);
                v19 = v38;
                *(uint32_u *)&local_128[4] = v38;
                if (v16 != NULL || (int32_t)v38 >= 1) {
                    v16 = (void *)sub_140324c10(v16, (uint32_t)(v38 << 3), 8) /* likely */;
                    local_130 = (uint64_t)v16;
                }
            }
            v39 = v33 == NULL;
            if (!v39) {
                sub_14135f680(v33);
            }
            *(ptr_u *)(v16 + ((int64_t)v36 << 3)) = v33;
            if (!v39) {
                sub_14137b5a0(v33);
            }
            v40 = *(uint64_u *)local_138;
            v13 = (struct s_140ce4b30_36 *)local_108;
            if (v40 == 0) {
                *(uint32_u *)&local_78[4] = 3;
                *(uint32_u *)local_78 = f32_to_i32_trunc(1536.0f / v10);
                v41 = *(ptr_u *)v4->f0x70_64;
                *(uint32_u *)&local_78[8] = v41->f0x1f0_32;
                *(uint32_u *)&local_78[12] = v41->f0x1f4_32;
                v42 = v4->f0x16c_32;
                v43 = v4->f0x168_32;
                v13->f0x1c_32 = v13->f0x1c_32 | ((v4->f0x188_32 & 1) << 16);
                v13->f0x68_32 = v43 <= v42 ? v43 : v42;
                *(uint128_u *)(v13->f0x40_64 + 16) = *(uint128_u *)local_78;
            }
            sub_14135f700(local_100);
            if (v25 != NULL) {
                v25->vt->vf2(v25) /* likely */;
            }
            v44 = *(uint32_u *)local_148 + 1;
            *(uint32_u *)local_148 = v44;
            v18 = v40 + 1;
            *(uint64_u *)local_138 = v18;
        } while (v44 < (int32_t)v4->f0x78_32);
        v17 = *(uint32_u *)local_128;
    }
    v45 = v4->f0x68_32;
    if (v45 < 1) {
        v46 = v45;
    } else {
        v47 = (int64_t)*(int32_u *)local_140 * 24;
        v48 = 0;
        do {
            v49 = v47 + v4->f0x60_64;
            v50 = (void *)(v49 + 16);
            v51 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)*(uint8_t *)v50 << 3));
            v52 = *(uint32_u *)(v49 + 4);
            v53 = (void *)(v49 + 12);
            v54 = as_f32((uint32_t)v_sitof32x4((uint128_t)v51->f0x1fc_32));
            v55 = as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)v53 + v52))) / v54;
            v56 = *(uint32_u *)v49;
            v57 = (void *)(v49 + 8);
            v58 = as_f32((uint32_t)v_sitof32x4((uint128_t)v51->f0x1f8_32));
            v59 = as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)v57 + v56))) / v58;
            v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52)) / v54;
            v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)v56)) / v58;
            *(float_u *)local_78 = v61;
            *(float_u *)&local_78[4] = v60;
            *(float_u *)&local_78[8] = v59;
            *(float_u *)&local_78[12] = v55;
            v62 = v4->f0xd8_f32;
            v63 = (void *)(v49 + 20);
            v64 = v60 - (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v63)) - v62 / v10) / as_f32((uint32_t)v_sitof32x4((uint128_t)v51->f0x1fc_32));
            *(float_u *)local_138 = v61;
            *(float_u *)&local_138[4] = v64;
            v65 = *(uint32_u *)v57;
            v66 = v62 - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v63)) * v10;
            v67 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v53)) * v10;
            *(float_u *)local_118 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v4->f0xe4_32 + v65))) * v10;
            *(uint16_u *)&local_118[4] = 0;
            *(uint16_u *)&local_118[6] = f32_to_i32_trunc(v66);
            local_110 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v65)) * v10);
            local_10e = f32_to_i32_trunc(v67);
            sub_141394890(v13, v48, *(uint64_u *)(v16 + ((uint64_t)*(uint8_t *)v50 << 3)), local_78, local_138, local_118);
            v68 = v48 + 1;
            v69 = v4->f0x68_32;
            v47 = v47 + 24;
            v48 = v68;
        } while ((int32_t)v48 < v69);
        v46 = v69;
    }
    if (v4->f0xd0_32 == 0) {
        if (v46 >= 1) {
            *(ptr_u *)local_78 = local_140;
            *(ptr_u *)&local_78[8] = local_148;
            v70 = 0;
            do {
                *(uint16_u *)local_148 = v70;
                *(uint16_u *)local_140 = v70;
                v71 = (void *)v13 + 72;
                sub_140cdbec0(v71, v71, local_78, (uint16_t)v70);
                v72 = v70 + 1;
                v70 = v72;
            } while (v70 < (int32_t)v4->f0x68_32);
        }
    } else {
        v73 = (void *)v4 + 128;
        local_e8 = (uint64_t)v73;
        local_e0 = 0;
        local_dc = 1;
        local_d8 = (uint64_t)v4 + 144;
        local_d0 = 0xffffffff;
        local_cc = 0;
        local_c8 = 0;
        if (v4->f0xa8_32 == 0) {
            v74 = 0;
        } else {
            sub_1402d86e0(&local_e0);
            v74 = local_cc;
        }
        local_c0 = (uint64_t)v73;
        local_b8 = (uint64_t)v73;
        *(uint64_u *)local_b0 = 0;
        for (;;) {
            if (v74 < 0 || v74 >= *(int32_u *)(local_d8 + 24)) break;
            v75 = *(uint64_u *)local_e8 + (int64_t)v74 * 12;
            *(uint16_u *)local_148 = *(uint16_u *)(v75 + 2);
            v76 = *(uint16_u *)v75;
            *(uint16_u *)local_140 = v76;
            *(ptr_u *)local_78 = local_140;
            *(ptr_u *)&local_78[8] = local_148;
            v77 = (void *)v13 + 72;
            sub_140cdbec0(v77, v77, local_78, v76);
            local_d0 = local_d0 & ~local_dc;
            sub_1402d86e0(&local_e0);
            v74 = local_cc;
        }
        if (*(uint32_u *)local_b0 != 0 && *(uint32_u *)&local_b0[4] != 0) {
            v78 = (struct s_140ce4b30_42 *)local_b8;
            sub_1406dcfd0(v78, v78->f0x8_32 - v78->f0x34_32, 1);
        }
    }
    if (v17 >= 1) {
        v79 = 0;
        do {
            v80 = *(ptr_u *)(v16 + (v79 << 3));
            if (v80 != NULL) {
                sub_14137b5a0(v80);
            }
            v79 = v79 + 1;
        } while (v79 < v17);
    }
    if (v16 != NULL) {
        sub_140324820(v16) /* likely */;
    }
    return (uint64_t)v13;
}
