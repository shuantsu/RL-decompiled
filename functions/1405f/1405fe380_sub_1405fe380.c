/* sub_1405fe380 @ 0x1405fe380
 * 924 bytes, 57 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cab60, unwind sub_1419cab90, unwind sub_1419cabc0
 * calls:
 *   0x1405fe3ca sub_1408d95d0
 *   0x1405fe3e3 sub_1405b0510
 *   0x1405fe3f9 sub_1408bf2c0
 *   0x1405fe476 sub_1403c4d50
 *   0x1405fe4bb sub_140324c10
 *   0x1405fe4dc memcpy (import)
 *   0x1405fe4eb sub_1403c4d50
 *   0x1405fe548 sub_140324c10
 *   0x1405fe569 memcpy (import)
 *   0x1405fe578 sub_1403c4d50
 *   0x1405fe5a8 sub_1403c4d50
 *   0x1405fe5df sub_140324c10
 *   0x1405fe600 memcpy (import)
 *   0x1405fe60f sub_1403c4d50
 *   0x1405fe656 sub_140396550
 *   0x1405fe66c sub_140324820
 *   0x1405fe682 sub_140324820
 *   0x1405fe6a3 sub_140324820
 *   0x1405fe6c4 sub_140324820
 *   0x1405fe6df sub_140324820
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2b2b0 u"None"
 *   0x141c2b2c0 u"None"
 *   0x141c2b2d0 u"None"
 *   0x141c2b2e0 u"%s - Failed, with animsequence '%s' on SkeletalMeshComponent..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1405fe380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fe380_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1405b0510_0 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe380_2) == 20, "");

struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x88_64, f0x13c_8 */

struct s_1405fe380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_1405fe380_33 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x288[612];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe380_32) == 1261, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fe380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe380_33) == 60, "");

struct s_1405fe380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe380_34) == 12, "");

struct s_1405fe380_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe380_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405fe380 sub_1405fe380 (924 bytes)
// likely: that there is no result (heuristic)
void sub_1405fe380(struct class_141c3a550 *a1, uint64_t a2, struct s_1405fe380_2 *a3)
{
    struct s_1405fe380_32 *v1, *v5, *v6, *v16;
    struct s_1405b0510_0 *v2;
    struct s_1408bf2c0_0 *v3;
    uint32_t v4, v7, v11, v14, v15, v18, v19, v22, v23, v24, v25, v28, v31, v34, v35, v37;
    uint64_t v8, v12, v17, v20, v27, v29, v32, v33, v36, v38, v39;
    struct s_1405fe380_33 *v9;
    struct s_1405fe380_34 *v10;
    int32_t v13, v21, v30;
    struct s_1405fe380_35 *v26;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_3 = 0;
    if (a2 != 0) {
        v1 = (struct s_1405fe380_32 *)a1->f0x88_64;
        if (v1 != NULL) {
            if (v1->f0x280_64 != 0) {
                v2 = (struct s_1405b0510_0 *)sub_1408d95d0(v1, a2);
                a3->f0x8_64 = (uint64_t)v2;
                if (v2 != NULL) {
                    a3->f0x0_64 = shadow_1;
                    v3 = (struct s_1408bf2c0_0 *)sub_1405b0510(v2);
                    a3->f0x10_32 = (uint32_t)sub_1408bf2c0(v3, *(uint64_u *)(a1->f0x88_64 + 640));
                    return;
                }
                a2 = shadow_1;
            }
        }
    }
    if ((a1->f0x13c_8 & 0x40) != 0) {
        v4 = 1;
    } else {
        v5 = (struct s_1405fe380_32 *)a1->f0x88_64;
        if (v5 == NULL || (v5->f0x4ec_8 & 1) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    if (a2 != 0 && v4 == 0) {
        v6 = (struct s_1405fe380_32 *)a1->f0x88_64;
        if (v6 == NULL) {
            local_98 = (uint64_t)u"None";
            v7 = 0;
            v8 = (uint64_t)u"None";
        } else {
            v9 = (struct s_1405fe380_33 *)v6->f0x90_64;
            v10 = (struct s_1405fe380_34 *)sub_1403c4d50((void *)v6 + 104, &local_48);
            shadow_3 = 1;
            if (v10->f0x8_32 == 0) {
                local_98 = (uint64_t)&g_141a682c0;
            } else {
                local_98 = v10->f0x0_64;
            }
            if (v9 == NULL) {
                v7 = 1;
                v8 = (uint64_t)u"None";
            } else if (v9->f0x38_32 != -1) {
                sub_1403c4d50((void *)v9 + 72, &local_68);
                v11 = *(uint32_u *)local_60;
                shadow_3 = 51;
                v8 = v11 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                v7 = 51;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v12 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v12;
                v13 = *(uint32_u *)local_60;
                if (v13 == 0) {
                    v14 = v13;
                    shadow_3 = 51;
                    v8 = v14 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v7 = 51;
                } else {
                    memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                    v15 = *(uint32_u *)local_60;
                    shadow_3 = 51;
                    v8 = v15 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                    v7 = 51;
                }
            }
        }
        local_90 = v8;
        v16 = (struct s_1405fe380_32 *)a1->f0x88_64;
        if (v16 == NULL) {
            v17 = (uint64_t)u"None";
        } else if (v16->f0x38_32 != -1) {
            sub_1403c4d50((void *)v16 + 72, &local_78);
            v18 = *(uint32_u *)local_70;
            v19 = v7 | 0xc4;
            shadow_3 = v19;
            v7 = v19;
            v17 = v18 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v20 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v20;
            v21 = *(uint32_u *)local_70;
            if (v21 == 0) {
                v22 = v21;
                v23 = v7 | 0xc4;
                shadow_3 = v23;
                v7 = v23;
                v17 = v22 != 0 ? local_78 : (uint64_t)&g_141a682c0;
            } else {
                memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                v24 = *(uint32_u *)local_70;
                v25 = v7 | 0xc4;
                shadow_3 = v25;
                v7 = v25;
                v17 = v24 != 0 ? local_78 : (uint64_t)&g_141a682c0;
            }
        }
        v26 = (struct s_1405fe380_35 *)sub_1403c4d50(&shadow_1, &local_58);
        if (v26->f0x8_32 == 0) {
            v27 = (uint64_t)&g_141a682c0;
        } else {
            v27 = v26->f0x0_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_88);
            v28 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v29 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v29;
            v30 = *(uint32_u *)local_80;
            if (v30 == 0) {
                v28 = v30;
            } else {
                memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                v28 = *(uint32_u *)local_80;
            }
        }
        v31 = v7 | 8;
        shadow_3 = v31;
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s - Failed, with animsequence '%s' on SkeletalMeshComponent: '%s' whose owner is: '%s' and is of type '%s'", v28 != 0 ? local_88 : (uint64_t)&g_141a682c0, v27, v17, local_90, local_98) /* likely */;
        *(uint64_u *)local_80 = 0;
        v32 = local_88;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_88 = 0;
        }
        local_50 = 0;
        v33 = local_58;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_58 = 0;
        }
        if (((uint8_t)v31 & 4) == 0) {
            v34 = v31;
        } else {
            v35 = v31 & 0xfffffffb;
            shadow_3 = v35;
            *(uint64_u *)local_70 = 0;
            v36 = local_78;
            if (v36 == 0) {
                v34 = v35;
            } else {
                sub_140324820(v36) /* likely */;
                local_78 = 0;
                v34 = v35;
            }
        }
        if (((uint8_t)v34 & 2) != 0) {
            v37 = v34 & 0xfffffffd;
            shadow_3 = v37;
            *(uint64_u *)local_60 = 0;
            v38 = local_68;
            if (v38 == 0) {
                v34 = v37;
            } else {
                sub_140324820(v38) /* likely */;
                local_68 = 0;
                v34 = v37;
            }
        }
        if (((uint8_t)v34 & 1) != 0) {
            local_40 = 0;
            v39 = local_48;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
            }
        }
    }
    shadow_1 = 0;
    a3->f0x0_64 = shadow_1;
    a3->f0x8_64 = 0;
    a3->f0x10_32 = 0xffffffff;
    return;
}
