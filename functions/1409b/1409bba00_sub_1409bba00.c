/* sub_1409bba00 @ 0x1409bba00
 * 1911 bytes, 51 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bbb2e sub_1403963c0
 *   0x1409bbb98 sub_140983eb0
 *   0x1409bbbd4 sub_14038f5c0
 *   0x1409bbc7d (indirect)
 *   0x1409bbccd sub_140983eb0
 *   0x1409bbd09 sub_14038f5c0
 *   0x1409bbdf1 (indirect)
 *   0x1409bbf0b sub_140983eb0
 *   0x1409bbf47 sub_14038f5c0
 *   0x1409bc006 (indirect)
 *   0x1409bc04c sub_1409787e0
 *   0x1409bc09a (indirect)
 *   0x1409bc0a8 virtual void AK::WriteBytesCount::SetCount(int)
 *   0x1409bc0bd sub_14038f5c0
 *   0x1409bc124 (indirect)
 *   0x1409bc139 sub_1402d35a0
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141cfcca0 u"FKAggregateGeom::InstanceNovodexGeom: (%s) Cannot 3D-Scale r..."
 *   0x141cfcd70 u"FKAggregateGeom::InstanceNovodexGeom: (%s) No geometries in ..."
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x141cfd2f8 g_141cfd2f8 stored
 *   0x141cfd310 g_141cfd310 stored
 *   0x141cfd328 g_141cfd328 stored
 *   0x141cfd340 g_141cfd340 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424fff18 g_1424fff18 read 8
 *   0x1424fff38 g_1424fff38 read|write 4
 * interface:
 *   signature: void sub_1409bba00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409bba00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bba00_2) == 12, "");

struct s_1409bba00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bba00_1) == 16, "");

struct s_1409bba00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bba00_0) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cfd310; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_32, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x40_64, f0x48_64, f0x50_32 */

struct class_141cfd2f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_32, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x54_32, … (17 in all) */

struct class_141cfd328; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_32, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x40_64, f0x48_64, f0x50_32, f0x54_32 */

struct s_1409787e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14042f1a0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cfd340; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x1409bba00 sub_1409bba00 (1911 bytes)
// likely: that there is no result (heuristic)
void sub_1409bba00(struct s_1409bba00_0 *a1, struct s_1409bba00_1 *a2, struct s_1409bba00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v23, v24;
    bool v5;
    uint32_t v6, v8, v10;
    void *v7, *v9, *v15, *v17, *v21, *v25, *v31, *v35, *v38;
    uint64_t v11, v12, v13, v19, v27, v29, v33;
    int32_t v14, v18, v20, v26, v28, v32, v34, v39;
    struct class_141cfd310 *v16;
    struct class_141cfd2f8 *v22;
    struct class_141cfd328 *v30;
    struct s_14042f1a0_0 *v36;
    struct class_141cfd340 *v37;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = a3->f0x8_f32 * 0.02f;
    v2 = a3->f0x4_f32 * 0.02f;
    v3 = a3->f0x0_f32 * 0.02f;
    v4 = v2 - v1;
    v5 = !(0.0001f > as_f32(as_u32(v3 - v2) & 0x7fffffff));
    if (v5 || !(0.0001f > as_f32(as_u32(v4) & 0x7fffffff))) {
        local_f8 = (uint64_t)a1 + 48;
        v6 = a1->f0x38_32;
        v7 = (void *)a1 + 40;
        v8 = v6;
        v9 = (void *)a1 + 24;
    } else {
        local_f8 = (uint64_t)a1 + 48;
        v10 = a1->f0x38_32;
        v6 = a1->f0x18_32 + v10 + a1->f0x28_32 + a1->f0x8_32;
        v7 = (void *)a1 + 40;
        v8 = v10;
        v9 = (void *)a1 + 24;
    }
    v11 = a6;
    if (v6 == 0) {
        if (!v5) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b8;
        }
        if ((int32_t)(*(uint32_u *)v7 + a1->f0x8_32 + v8 + *(uint32_u *)v9) > 0) {
            v12 = (uint64_t)u"FKAggregateGeom::InstanceNovodexGeom: (%s) Cannot 3D-Scale rigid-body primitives (sphere, box, sphyl).";
        } else {
        L_b8:
            v12 = (uint64_t)u"FKAggregateGeom::InstanceNovodexGeom: (%s) No geometries in FKAggregateGeom.";
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, v12, v11) /* likely */;
    }
    if (!v5 && 0.0001f > as_f32(as_u32(v4) & 0x7fffffff)) {
        if ((int32_t)a1->f0x8_32 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = (void *)(a1->f0x0_64 + v13);
                if ((*(uint8_t *)(v15 + 68) & 1) != 0) goto continue_b19;
                sub_140983eb0(local_128, v15);
                local_104 = as_u32(as_f32(local_104) * v3);
                local_100 = as_u32(as_f32(local_100) * v2);
                local_fc = as_u32(as_f32(local_fc) * v1);
                v16 = (struct class_141cfd310 *)sub_14038f5c0(88) /* likely */;
                local_f0 = (uint64_t)v16;
                if (v16 != NULL) {
                    v16->f0x8_32 = 1;
                    v16->vt = (void *)&g_141cfd310;
                    v16->f0xc_32 = 0x3f800000;
                    v16->f0x10_64 = 0;
                    v16->f0x18_32 = 0;
                    v16->f0x1c_64 = 0x3f800000;
                    v16->f0x24_64 = 0;
                    v16->f0x2c_64 = 0x3f800000;
                    v16->f0x34_64 = 0;
                    v16->f0x48_64 = 0;
                    v16->f0x40_64 = 0;
                    v16->f0x50_32 = 0x3f800000;
                }
                v16->f0x50_f32 = v3 * *(float_u *)(v15 + 64) + 0.025f;
                *(uint128_u *)&v16->f0xc_32 = *(uint128_u *)local_128;
                *(uint128_u *)&v16->f0x1c_64 = *(uint128_u *)local_118;
                v16->f0x2c_32 = local_108;
                v16->f0x30_32 = local_104;
                v16->f0x34_32 = local_100;
                v16->f0x38_32 = local_fc;
                v17 = (void *)a2->f0x8_64;
                VCALL(v17, 1)(v17, v16) /* likely */;
            continue_b19:
                v18 = v14 + 1;
                v13 = v13 + 80;
                v14 = v18;
            } while (v14 < (int32_t)a1->f0x8_32);
            a4 = shadow_3;
        }
        if (*(int32_u *)v9 >= 1) {
            v19 = 0;
            v20 = 0;
            do {
                v21 = (void *)(a1->f0x10_64 + v19);
                if ((*(uint8_t *)(v21 + 76) & 1) != 0) goto continue_b28;
                sub_140983eb0(local_128, v21);
                local_104 = as_u32(as_f32(local_104) * v3);
                local_100 = as_u32(as_f32(local_100) * v2);
                local_fc = as_u32(as_f32(local_fc) * v1);
                v22 = (struct class_141cfd2f8 *)sub_14038f5c0(96) /* likely */;
                local_f0 = (uint64_t)v22;
                if (v22 != NULL) {
                    v22->f0x8_32 = 2;
                    v22->vt = (void *)&g_141cfd2f8;
                    v22->f0xc_32 = 0x3f800000;
                    v22->f0x10_64 = 0;
                    v22->f0x18_32 = 0;
                    v22->f0x1c_64 = 0x3f800000;
                    v22->f0x24_64 = 0;
                    v22->f0x2c_64 = 0x3f800000;
                    v22->f0x34_64 = 0;
                    v22->f0x48_64 = 0;
                    v22->f0x40_64 = 0;
                    v22->f0x50_32 = 0x3f800000;
                    v22->f0x54_32 = 0x3f800000;
                    v22->f0x58_32 = 0x3f800000;
                }
                v23 = v3 * *(float_u *)(v21 + 68) * 0.5f + 0.025f;
                v24 = v3 * *(float_u *)(v21 + 72) * 0.5f + 0.025f;
                v22->f0x50_f32 = v3 * *(float_u *)(v21 + 64) * 0.5f + 0.025f;
                v22->f0x54_f32 = v23;
                v22->f0x58_f32 = v24;
                *(uint128_u *)&v22->f0xc_32 = *(uint128_u *)local_128;
                *(uint128_u *)&v22->f0x1c_64 = *(uint128_u *)local_118;
                v22->f0x2c_32 = local_108;
                v22->f0x30_32 = local_104;
                v22->f0x34_32 = local_100;
                v22->f0x38_32 = local_fc;
                v25 = (void *)a2->f0x8_64;
                VCALL(v25, 1)(v25, v22, v23) /* likely */;
            continue_b28:
                v26 = v20 + 1;
                v19 = v19 + 80;
                v20 = v26;
            } while (v20 < *(int32_u *)v9);
            a4 = shadow_3;
        }
        if ((int32_t)a1->f0x28_32 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = v27 + a1->f0x20_64;
                if ((*(uint8_t *)(v29 + 72) & 1) != 0) goto continue_b37;
                *(uint128_u *)local_d8 = *(uint128_u *)&g_1422b4bf0;
                *(uint128_u *)local_c8 = *(uint128_u *)&g_1422b4c00;
                *(uint128_u *)local_b8 = *(uint128_u *)&g_1422b4c10;
                *(uint128_u *)local_a8 = *(uint128_u *)&g_1422b4c20;
                *(float_u *)local_d8 = *(float_u *)v29 * -1.0f;
                *(float_u *)&local_d8[4] = *(float_u *)(v29 + 4) * -1.0f;
                *(float_u *)&local_d8[8] = *(float_u *)(v29 + 8) * -1.0f;
                *(uint32_u *)local_c8 = *(uint32_u *)(v29 + 32);
                *(uint32_u *)&local_c8[4] = *(uint32_u *)(v29 + 36);
                *(uint32_u *)&local_c8[8] = *(uint32_u *)(v29 + 40);
                *(uint32_u *)local_b8 = *(uint32_u *)(v29 + 16);
                *(uint32_u *)&local_b8[4] = *(uint32_u *)(v29 + 20);
                *(uint32_u *)&local_b8[8] = *(uint32_u *)(v29 + 24);
                *(uint32_u *)local_a8 = *(uint32_u *)(v29 + 48);
                *(uint32_u *)&local_a8[4] = *(uint32_u *)(v29 + 52);
                *(uint32_u *)&local_a8[8] = *(uint32_u *)(v29 + 56);
                sub_140983eb0(local_128, local_d8);
                local_104 = as_u32(as_f32(local_104) * v3);
                local_100 = as_u32(as_f32(local_100) * v2);
                local_fc = as_u32(as_f32(local_fc) * v1);
                v30 = (struct class_141cfd328 *)sub_14038f5c0(88) /* likely */;
                local_f0 = (uint64_t)v30;
                if (v30 != NULL) {
                    v30->f0x8_32 = 3;
                    v30->vt = (void *)&g_141cfd328;
                    v30->f0xc_32 = 0x3f800000;
                    v30->f0x10_64 = 0;
                    v30->f0x18_32 = 0;
                    v30->f0x1c_64 = 0x3f800000;
                    v30->f0x24_64 = 0;
                    v30->f0x2c_64 = 0x3f800000;
                    v30->f0x34_64 = 0;
                    v30->f0x48_64 = 0;
                    v30->f0x40_64 = 0;
                    v30->f0x50_32 = 0x3f800000;
                    v30->f0x54_32 = 0x3f800000;
                }
                v30->f0x50_f32 = v3 * *(float_u *)(v29 + 64) + 0.025f;
                v30->f0x54_f32 = v3 * *(float_u *)(v29 + 68);
                *(uint128_u *)&v30->f0xc_32 = *(uint128_u *)local_128;
                *(uint128_u *)&v30->f0x1c_64 = *(uint128_u *)local_118;
                v30->f0x2c_32 = local_108;
                v30->f0x30_32 = local_104;
                v30->f0x34_32 = local_100;
                v30->f0x38_32 = local_fc;
                v31 = (void *)a2->f0x8_64;
                VCALL(v31, 1)(v31, v30) /* likely */;
            continue_b37:
                v32 = v28 + 1;
                v27 = v27 + 80;
                v28 = v32;
            } while (v28 < (int32_t)a1->f0x28_32);
            a4 = shadow_3;
        }
        v11 = a6;
        a3 = (struct s_1409bba00_2 *)shadow_2;
    }
    local_e8 = 0;
    local_e0 = 0;
    if (a4 == 0) {
        sub_1409787e0(&local_e8, local_f8, a3, v11);
        a4 = (uint64_t)&local_e8;
    }
    v33 = a4 + 8;
    if (*(int32_u *)v33 < 1) {
        sub_1402d35a0(&local_e8);
        return;
    }
    v34 = 0;
    do {
        *(ptr_u *)local_128 = (void *)&g_141ce8208;
        *(uint32_u *)local_118 = 0;
        *(uint64_u *)&local_128[8] = ((int64_t)v34 << 4) + *(uint64_u *)a4;
        v35 = *(ptr_u *)&g_1424fff18;
        v36 = (struct s_14042f1a0_0 *)VCALL(v35, 6)(v35, local_128) /* likely */;
        AK__WriteBytesCount__SetCount(v36, 2);
        *(uint32_u *)&g_1424fff38 = *(uint32_u *)&g_1424fff38 + 1;
        if (v36 == NULL) goto continue_b49;
        v37 = (struct class_141cfd340 *)sub_14038f5c0(88) /* likely */;
        shadow_3 = (uint64_t)v37;
        if (v37 != NULL) {
            v37->f0x8_32 = 5;
            v37->vt = (void *)&g_141cfd340;
            v37->f0xc_64 = 0x3f800000;
            v37->f0x14_64 = 0;
            v37->f0x1c_64 = 0x3f800000;
            v37->f0x24_64 = 0;
            v37->f0x2c_64 = 0x3f800000;
            v37->f0x34_64 = 0;
            v37->f0x48_64 = 0;
            v37->f0x40_64 = 0;
            v37->f0x50_64 = 0;
        }
        v37->f0x50_64 = (uint64_t)v36;
        v38 = (void *)a2->f0x8_64;
        VCALL(v38, 1)(v38, v37) /* likely */;
    continue_b49:
        v39 = v34 + 1;
        v34 = v39;
    } while (v34 < *(int32_u *)v33);
    sub_1402d35a0(&local_e8);
    return;
}
