/* sub_1409aec90 @ 0x1409aec90
 * 1257 bytes, 42 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409aecc8 sub_1405674f0
 *   0x1409aece1 sub_1405674f0
 *   0x1409aecfa sub_1405674f0
 *   0x1409aed13 sub_1405674f0
 *   0x1409aed2c sub_1405674f0
 *   0x1409aed45 sub_1405674f0
 *   0x1409aed5e sub_1405674f0
 *   0x1409aed77 sub_1405674f0
 *   0x1409aed90 sub_1405674f0
 *   0x1409aeda9 sub_1405674f0
 *   0x1409aedc2 sub_1405674f0
 *   0x1409aeddb sub_1405674f0
 *   0x1409aedf4 sub_1405674f0
 *   0x1409aee0d sub_1405674f0
 *   0x1409aee14 sub_14054f4a0
 *   0x1409aee21 sub_1404fe900
 *   0x1409aee6b sub_140398300
 *   0x1409aee8e sub_1405674f0
 *   0x1409aeeb2 sub_1402d7bd0
 *   0x1409aeed3 sub_140324c10
 *   0x1409aef19 sub_140324820
 *   0x1409aef5d sub_140398300
 *   0x1409aef80 sub_1405674f0
 *   0x1409aefa4 sub_1402d7bd0
 *   0x1409aefc5 sub_140324c10
 *   0x1409af00d sub_140324820
 *   0x1409af046 sub_140398300
 *   0x1409af069 sub_140567530
 *   0x1409af09a sub_1402d7bd0
 *   0x1409af0c1 sub_140324c10
 *   0x1409af10f sub_140324820
 *   0x1409af12b sub_140441530
 *   0x1409af13a sub_140516510
 *   0x1409af149 sub_140493fe0
 * tail calls:
 *   sub_14046f250
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cfb3c0 u"LocalToWorldMatrix"
 *   0x141cfb3e8 u"WorldToLocalMatrix"
 *   0x141cfb410 u"WorldToViewMatrix"
 *   0x141cfb438 u"ViewToWorldMatrix"
 *   0x141cfb460 u"InvViewProjectionMatrix"
 *   0x141cfb490 u"ViewProjectionMatrix"
 *   0x141cfb4c0 u"CameraWorldPos"
 *   0x141cfb4e0 u"TemporalAAParameters"
 *   0x141cfb510 u"ObjectWorldPositionAndRadius"
 *   0x141cfb550 u"ActorWorldPos"
 *   0x141cfb570 u"ObjectOrientation"
 *   0x141cfb598 u"WindDirectionAndSpeed"
 *   0x141cfb5c8 u"FoliageImpulseDirection"
 *   0x141cfb600 u"FoliageNormalizedRotationAxisAndAngle"
 *   0x141cfb650 u"Uniform%sScalars_%u"
 *   0x141cfb678 u"Uniform%sVector_%u"
 *   (1 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1409aec90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409aec90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec90_1) == 8, "");

struct s_1409aec90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec90_0) == 144, "");

struct s_1409aec90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec90_32) == 44, "");

struct s_1409aec90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec90_33) == 10, "");

struct s_1409aec90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec90_34) == 10, "");

struct s_1409aec90_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aec90_35) == 10, "");

// 0x1409aec90 sub_1409aec90 (1257 bytes)
// likely: that there is no result (heuristic)
void sub_1409aec90(struct s_1409aec90_0 *a1, struct s_1409aec90_1 *a2, uint32_t a3)
{
    uint64_t v1, v8, v9, v11, v17, v18, v20, v26, v27, v29;
    struct s_1409aec90_32 *v2;
    int32_t v3, v4, v5, v6, v7, v12, v14, v15, v16, v21, v23, v24, v25, v30;
    struct s_1409aec90_33 *v10;
    uint32_t v13, v22;
    struct s_1409aec90_34 *v19;
    struct s_1409aec90_35 *v28;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_4; // in the caller's frame: entry sp + 12

    sub_1405674f0(a1, a2, u"LocalToWorldMatrix");
    sub_1405674f0((void *)a1 + 6, a2, u"WorldToLocalMatrix");
    sub_1405674f0((void *)a1 + 12, a2, u"WorldToViewMatrix");
    sub_1405674f0((void *)a1 + 18, a2, u"ViewToWorldMatrix");
    sub_1405674f0((void *)a1 + 24, a2, u"InvViewProjectionMatrix");
    sub_1405674f0((void *)a1 + 30, a2, u"ViewProjectionMatrix");
    sub_1405674f0((void *)a1 + 36, a2, u"CameraWorldPos");
    sub_1405674f0((void *)a1 + 42, a2, u"TemporalAAParameters");
    sub_1405674f0((void *)a1 + 48, a2, u"ObjectWorldPositionAndRadius");
    sub_1405674f0((void *)a1 + 54, a2, u"ActorWorldPos");
    sub_1405674f0((void *)a1 + 60, a2, u"ObjectOrientation");
    sub_1405674f0((void *)a1 + 66, a2, u"WindDirectionAndSpeed");
    sub_1405674f0((void *)a1 + 72, a2, u"FoliageImpulseDirection");
    sub_1405674f0((void *)a1 + 78, a2, u"FoliageNormalizedRotationAxisAndAngle");
    v1 = sub_14054f4a0(a3);
    v2 = (struct s_1409aec90_32 *)sub_1404fe900(a2->f0x0_64, a3);
    if ((int32_t)v2->f0x18_32 >= 1) {
        v3 = 0;
        do {
            *(uint32_u *)shadow_0 = 0;
            shadow_0_4 = 0;
            v4 = v3 / 4;
            sub_140398300(&local_38, u"Uniform%sScalars_%u", v1, (uint32_t)v4) /* likely */;
            sub_1405674f0(shadow_0, a2, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
            if (shadow_0_4 != 0) {
                v5 = a1->f0x68_32;
                v6 = v5 + 1;
                a1->f0x68_32 = v6;
                v7 = a1->f0x6c_32;
                if (v6 > v7) {
                    v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 12);
                    a1->f0x6c_32 = v8;
                    v9 = a1->f0x60_64;
                    if (v9 != 0 || (int32_t)v8 >= 1) {
                        a1->f0x60_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
                    }
                }
                v10 = (struct s_1409aec90_33 *)(a1->f0x60_64 + (int64_t)v5 * 12);
                if (v10 != NULL) {
                    *(uint64_u *)&v10->f0x4_32 = 0;
                }
                v10->f0x0_32 = v4;
                v10->f0x4_32 = *(uint32_u *)shadow_0;
                v10->f0x8_16 = shadow_0_4;
            }
            *(uint64_u *)local_30 = 0;
            v11 = local_38;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_38 = 0;
            }
            v12 = v3 + 4;
            v3 = v12;
        } while (v3 < (int32_t)v2->f0x18_32);
    }
    if ((int32_t)v2->f0x8_32 >= 1) {
        v13 = 0;
        do {
            *(uint32_u *)shadow_0 = 0;
            shadow_0_4 = 0;
            sub_140398300(&local_38, u"Uniform%sVector_%u", v1, v13) /* likely */;
            sub_1405674f0(shadow_0, a2, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
            if (shadow_0_4 != 0) {
                v14 = a1->f0x78_32;
                v15 = v14 + 1;
                a1->f0x78_32 = v15;
                v16 = a1->f0x7c_32;
                if (v15 > v16) {
                    v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 12);
                    a1->f0x7c_32 = v17;
                    v18 = a1->f0x70_64;
                    if (v18 != 0 || (int32_t)v17 >= 1) {
                        a1->f0x70_64 = sub_140324c10(v18, (uint32_t)(v17 * 3) << 2, 8) /* likely */;
                    }
                }
                v19 = (struct s_1409aec90_34 *)(a1->f0x70_64 + (int64_t)v14 * 12);
                if (v19 != NULL) {
                    *(uint64_u *)&v19->f0x4_32 = 0;
                }
                v19->f0x0_32 = v13;
                v19->f0x4_32 = *(uint32_u *)shadow_0;
                v19->f0x8_16 = shadow_0_4;
            }
            *(uint64_u *)local_30 = 0;
            v20 = local_38;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_38 = 0;
            }
            v21 = v13 + 1;
            v13 = v21;
        } while ((int32_t)v13 < (int32_t)v2->f0x8_32);
    }
    if ((int32_t)v2->f0x28_32 >= 1) {
        v22 = 0;
        do {
            *(uint16_u *)&shadow_0[2] = 0;
            sub_140398300(&local_38, u"%sTexture2D_%u", v1, v22) /* likely */;
            sub_140567530(shadow_0, a2, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
            if (*(uint16_u *)&shadow_0[2] != 0) {
                v23 = a1->f0x88_32;
                v24 = v23 + 1;
                a1->f0x88_32 = v24;
                v25 = a1->f0x8c_32;
                if (v24 > v25) {
                    v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 12);
                    a1->f0x8c_32 = v26;
                    v27 = a1->f0x80_64;
                    if (v27 != 0 || (int32_t)v26 >= 1) {
                        a1->f0x80_64 = sub_140324c10(v27, (uint32_t)(v26 * 3) << 2, 8) /* likely */;
                    }
                }
                v28 = (struct s_1409aec90_35 *)(a1->f0x80_64 + (int64_t)v23 * 12);
                if (v28 != NULL) {
                    *(uint64_u *)v28 = 0;
                    *(uint32_u *)&v28->f0x8_16 = 0;
                }
                v28->f0x0_32 = v22;
                v28->f0x4_32 = *(uint32_u *)shadow_0;
                v28->f0x8_16 = shadow_0_4;
            }
            *(uint64_u *)local_30 = 0;
            v29 = local_38;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                local_38 = 0;
            }
            v30 = v22 + 1;
            v22 = v30;
        } while ((int32_t)v22 < (int32_t)v2->f0x28_32);
    }
    sub_140441530((void *)a1 + 84, a2);
    sub_140516510((void *)a1 + 144, a2);
    sub_140493fe0((void *)a1 + 288, a2);
    sub_14046f250((void *)a1 + 416, a2); return;
}
