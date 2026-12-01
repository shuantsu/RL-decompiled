/* class_141f1e9d8::vf77 @ 0x141053850
 * name: class_141f1e9d8::vf77 (vtable); C name class_141f1e9d8__vf77
 * 2296 bytes, 128 blocks, 552 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410538ca sub_141027620
 *   0x14105390b sub_140faf600
 *   0x141053941 (indirect)
 *   0x14105395a (indirect)
 *   0x141053992 sub_141001ec0
 *   0x1410539b0 (indirect)
 *   0x1410539e0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410539f4 sub_141051f30
 *   0x141053ac3 sub_1410522d0
 *   0x141053b2e sub_14100bb30
 *   0x141053b4b sub_140fafb50
 *   0x141053b8f sub_140fe16e0
 *   0x141053b9f sub_1410669d0
 *   0x141053bd5 sub_141052860
 *   0x141053be5 (indirect)
 *   0x141053bee sub_141006900
 *   0x141053c74 sub_140fdc190
 *   0x141053cbd sub_140fdd1f0
 *   0x141053cf3 sub_141027dd0
 *   0x141053e09 sub_140fb96e0
 *   0x141053e64 sub_140ff0530
 *   0x141053f56 EnterCriticalSection (import)
 *   0x141053f66 LeaveCriticalSection (import)
 *   0x141053f93 LeaveCriticalSection (import)
 *   0x141053fbe sub_140ff18e0
 *   0x141053fda SetEvent (import)
 *   0x141053feb sub_141066900
 *   0x14105400a sub_141066cc0
 *   0x141054011 sub_14104e920
 *   0x141054023 sub_14104e960
 *   0x141054042 sub_141066b50
 *   0x14105405f sub_140ff18e0
 *   0x141054074 sub_141066a50
 *   0x14105409b (indirect)
 *   0x1410540a2 sub_140fb0d00
 *   0x1410540b0 sub_140f9a400
 *   0x1410540ff sub_141066df0
 *   0x141054115 sub_14104e960
 *   0x14105412f sub_141066f90
 * structure: 66 ifs, 0 switches, 8 loops, 14 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1e9c8 g_141f1e9c8 stored
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142518d30 g_142518d30 read|write 8
 * class: class_141f1e9d8 (slot 77, overrides _purecall) [likely]
 * vtable slots:
 *   slot 77 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: i32@rax class_141f1e9d8__vf77(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0xce_8, f0x120_32, f0x120_64, f0x128_32, f0x130_64, f0x154_32, f0x158_64, f0x180_32, f0x188_64, f0x190_8 */

struct s_141053850_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_140fdb890_0 * */
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[64];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t _pad_0x9a[2];
            uint8_t f0x9c_8;
            uint8_t _pad_0x9d[3];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[544];
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[16];
            uint64_t f0x2e8_64;
            uint8_t f0x2f0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[24];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_1) == 753, "");

struct s_141053850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22528];
    uint64_t f0x5800_64; /* struct s_141053850_32 * */
    uint32_t f0x5808_32;
    uint8_t _pad_0x580c[4];
    uint64_t f0x5810_64; /* struct class_3487 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_32) == 22552, "");

struct class_141f1e9c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_32, f0x48_8, f0x50_8, f0x58_64, f0xa0_32, f0xa4_32, f0xa8_32 */

struct s_141053850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_33) == 101, "");

struct s_140fe16e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141053850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141053850_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_34) == 12, "");

struct s_141053850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_35) == 20, "");

struct s_140fdb890_0; /* likely: accessed elsewhere (types.h) */

struct s_141053850_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141053850_36 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_36) == 24, "");

struct s_141053850_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_37) == 76, "");

struct s_141053850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141053850_38 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_38) == 24, "");

struct s_141066900_1; /* likely: accessed elsewhere (types.h) */

struct s_141053850_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_39) == 20, "");

struct s_141053850_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_40) == 32, "");

struct s_14104e920_16; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_141053850_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053850_41) == 20, "");

// 0x141053850 class_141f1e9d8__vf77 (2296 bytes)
// likely: the result (heuristic)
int32_t class_141f1e9d8__vf77(struct class_141f1e9d8 *this, struct s_141053850_1 *a2)
{
    uint32_t v1, v8, v9, v10, v16, v17, v18, v22, v23, v25, v29, v31, v32, v37, v39, v45, v48, v53, v54,
        v58, v59, v62, v66, v69;
    uint8_t v2, v3, v4, v46, v49;
    uint64_t v5, v6, v12, v14, v19, v26, v28, v33, v40, v41, v43, v57, v72, v73, v74;
    void *v7, *v30, *v34, *v52, *v63, *v67, *v68;
    struct s_141053850_32 *v11;
    struct class_141f1e9c8 *v13;
    struct s_141053850_33 *v15;
    struct s_141053850_34 *v20, *v24;
    struct s_141053850_35 *v21;
    struct s_140fdb890_0 *v27;
    uint128_t v35, v36, v38, v42, v44;
    struct s_141053850_36 *v47;
    struct s_141053850_37 *v50;
    int32_t v51, v56, v61;
    struct s_141053850_38 *v55;
    bool v60;
    struct s_14104e920_16 *v64;
    struct s_14104e960_0 *v65;
    struct s_140f9a400_0 *v70;
    struct s_141053850_41 *v71;
    struct s_14104e960_0 *v75;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_390;
    uint8_t local_388[24];
    uint64_t local_370;
    uint32_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint32_t local_314;
    uint128_t local_310;
    uint128_t local_300;
    uint128_t local_2f0;
    uint128_t local_2e0;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[168];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = this->f0x120_32;
    shadow_2 = a2->f0x0_32;
    if (v1 == 0 || this->f0x154_32 == 0) {
        return 2;
    }
    v2 = a2->f0x98_8;
    v3 = a2->f0x99_8;
    if (v2 == 144) {
        v4 = a2->f0x9c_8;
    } else if (((v2 - 128) & 0xdf) != 0) {
        v4 = 255;
    } else {
        v4 = a2->f0x9c_8;
    }
    v5 = sub_141027620(a2);
    v6 = this->f0x120_64;
    *(uint8_t *)&local_3b8[8] = v3;
    *(uint32_u *)local_3b8 = v5;
    v7 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint64_u *)&local_3a8[8] = 0;
    *(uint64_u *)local_3c8 = a2->f0x10_64;
    *(uint32_u *)&local_3c8[8] = a2->f0x34_32;
    *(uint8_t *)local_3a8 = v4;
    v8 = (uint32_t)sub_140faf600(v7, local_3c8, v6);
    if ((this->f0xce_8 & 1) != 0 && a2->f0x98_8 == 0) {
        if ((uint8_t)this->vt->vf35(this, 1) /* likely */ == 0) {
            this->vt->vf36(this, 1) /* likely */;
            v9 = 2;
            return v9;
        }
        v10 = (uint32_t)sub_141001ec0(this);
        if (v10 != 1) {
            this->vt->vf36(this, 1) /* likely */;
            return v10;
        }
        v11 = *(ptr_u *)&g_142518d30;
        while (v11 != NULL) {
            if (v11->f0x5810_64 != 0) goto L_b21;
            v11 = (struct s_141053850_32 *)v11->f0x5800_64;
        }
        v11 = (struct s_141053850_32 *)AK__MemoryMgr__Malloc(0, 0x5818) /* likely */;
        if (v11 != NULL) {
            sub_141051f30(v11);
            v12 = *(uint64_u *)&g_142518d30;
            if (v12 != 0) {
                v11->f0x5800_64 = v12;
                *(ptr_u *)&g_142518d30 = v11;
            } else {
                *(ptr_u *)&g_142518d30 = v11;
                v11->f0x5800_64 = 0;
            }
        L_b21:
            v13 = (struct class_141f1e9c8 *)v11->f0x5810_64;
            if (v13 != NULL) {
                v14 = (uint64_t)v13->vt;
                v11->f0x5810_64 = v14 == 0 ? 0 : v14;
                v13->vt = (void *)0;
                v11->f0x5808_32 = v11->f0x5808_32 - 1;
                v13->vt = (void *)&g_141f1e9c8;
                v13->f0x28_64 = 0;
                v13->f0x20_64 = 0;
                v13->f0x18_64 = 0;
                v13->f0x30_64 = 0;
                v13->f0x38_32 = 0;
                v13->f0x40_32 = 0;
                v13->f0x48_8 = 255;
                v13->f0x50_8 = 255;
                v13->f0x58_64 = 0;
                v13->f0xa4_32 = 0;
                v13->f0x10_64 = (uint64_t)this;
                this->f0x24_32 = this->f0x24_32 + 1;
                v13->f0xa8_32 = a2->f0x80_32;
                *(uint128_u *)&v13->f0x30_64 = *(uint128_u *)local_3c8;
                *(uint128_u *)&v13->f0x40_32 = *(uint128_u *)local_3b8;
                *(uint128_u *)&v13->f0x50_8 = *(uint128_u *)local_3a8;
                sub_1410522d0((void *)v13 + 24, (void *)a2 + 32);
                *(uint128_u *)((void *)v13 + 96) = *(uint128_u *)((void *)a2 + 56);
                *(uint128_u *)((void *)v13 + 112) = *(uint128_u *)((void *)a2 + 72);
                *(uint128_u *)((void *)v13 + 128) = *(uint128_u *)((void *)a2 + 88);
                *(uint128_u *)((void *)v13 + 144) = *(uint128_u *)((void *)a2 + 104);
                v13->f0xa0_32 = a2->f0x78_32;
                v13->f0xa4_32 = a2->f0x7c_32;
                v15 = (struct s_141053850_33 *)v13->f0x30_64;
                v16 = v15->f0x60_32;
                if (v16 > 1) {
                    v15->f0x60_32 = v16 + 1;
                } else if (v15->f0x64_8 == 0) {
                    v15->f0x60_32 = v16 + 1;
                } else {
                    v17 = v16 + 1;
                    v15->f0x60_32 = v17;
                    if (v17 > 1 || v15->f0x64_8 == 0) {
                        sub_14100bb30(v15);
                    }
                }
                v18 = (uint32_t)sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, this->f0x120_64, v13);
                if (v18 == 1) {
                    v19 = this->f0x188_64;
                    if (v19 != 0) {
                        v13->f0x8_64 = v19;
                        this->f0x188_64 = (uint64_t)v13;
                    } else {
                        this->f0x188_64 = (uint64_t)v13;
                        v13->f0x8_64 = v19;
                    }
                    this->f0x180_32 = this->f0x180_32 + 1;
                    sub_140fe16e0(*(uint64_u *)&g_142517c18, a2->f0x34_32);
                    v9 = v18;
                    goto L_b33;
                }
                sub_141052860(this, v13);
            }
        }
        this->vt->vf36(this, 1) /* likely */;
        sub_141006900(this);
        return 2;
    }
    v9 = 2;
L_b33:
    sub_1410669d0(&local_3d0, a2, this);
    shadow_1 = 0;
    if (v8 != 0) {
        v20 = (struct s_141053850_34 *)this->f0x130_64;
        while (v20 != NULL) {
            if (v20->f0x8_32 == v8) {
                v21 = (void *)v20 + 16;
                local_3d8 = (uint64_t)v21;
                if ((uint64_t)v20 == 0xfffffffffffffff0) break;
                v22 = v8;
                goto L_b48;
            }
            v20 = (struct s_141053850_34 *)v20->f0x0_64;
        }
    }
    v23 = this->f0x128_32;
    if (v23 != 0) {
        v24 = (struct s_141053850_34 *)this->f0x130_64;
        while (v24 != NULL) {
            if (v24->f0x8_32 == v23) {
                v21 = (void *)v24 + 16;
                local_3d8 = (uint64_t)v21;
                if ((uint64_t)v24 == 0xfffffffffffffff0) break;
                v22 = v23;
                goto L_b48;
            }
            v24 = (struct s_141053850_34 *)v24->f0x0_64;
        }
    }
    if (shadow_2 == 0) {
        v9 = 1;
        goto L_b121;
    L_b48:
        if (this->f0x190_8 == 0) {
            shadow_0 = 0;
        } else {
            sub_140fdc190(*(uint64_u *)&g_pRegistryMgr, &shadow_3, a2->f0x10_64, this->f0x20_32);
            if (shadow_3 != v22) {
                shadow_3 = v22;
                v25 = 1;
            } else {
                v25 = shadow_3_4 + 1;
            }
            v26 = this->f0x20_32;
            v27 = (struct s_140fdb890_0 *)a2->f0x10_64;
            v28 = *(uint64_u *)&g_pRegistryMgr;
            shadow_0 = v25 == 1;
            shadow_3_4 = v25;
            sub_140fdd1f0(v28, v27, v26, &shadow_3);
        }
        v29 = shadow_2;
        if (v29 == 0 && v21->f0x10_32 == 0) {
            v9 = 1;
            goto L_b121;
        }
        if (v21->f0x10_32 >= 2) {
            sub_141027dd0(a2, this);
        }
        v30 = (void *)v21->f0x8_64;
        if ((uint64_t)v30 == (uint64_t)v30 + ((uint64_t)v21->f0x10_32 << 2)) {
            v31 = v29;
            v32 = 0;
        } else {
            v33 = local_390;
            v31 = v29;
            do {
                local_348 = a2->f0x0_32;
                local_340 = a2->f0x8_64;
                local_338 = a2->f0x10_64;
                local_330 = a2->f0x18_64;
                local_314 = a2->f0x34_32;
                local_320 = a2->f0x28_64;
                local_318 = a2->f0x30_32;
                v34 = (void *)a2->f0x20_64;
                local_328 = 0;
                if (v34 != NULL) {
                    *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                }
                v35 = *(uint128_u *)((void *)a2 + 56);
                local_328 = (uint64_t)v34;
                v36 = *(uint128_u *)((void *)a2 + 72);
                local_2c8 = a2->f0x80_32;
                local_2c4 = a2->f0x84_32;
                local_2c0 = a2->f0x88_64;
                v37 = a2->f0x90_32;
                local_310 = v35;
                local_2b8 = v37;
                v38 = *(uint128_u *)((void *)a2 + 88);
                local_2b4 = a2->f0x94_32;
                v39 = a2->f0xa0_32;
                local_2f0 = v38;
                local_2a8 = v39;
                v40 = a2->f0x78_64;
                v41 = a2->f0xa8_64;
                local_300 = v36;
                local_2a0 = v41;
                v42 = *(uint128_u *)((void *)a2 + 104);
                local_2d0 = v40;
                v43 = a2->f0x98_64;
                local_2e0 = v42;
                local_2b0 = v43;
                sub_140fb96e0(local_298);
                v44 = *(uint128_u *)((void *)a2 + 728);
                local_1f0 = 0;
                local_1e8 = 0;
                local_1e0 = 0;
                local_1d8 = 0;
                local_1d0 = 0;
                local_88 = 0;
                local_80 = 0;
                local_78 = a2->f0x2d0_64;
                local_70 = v44;
                sub_140ff0530(local_298, (void *)a2 + 176);
                v45 = *(uint32_u *)v30;
                v46 = local_58 & 0xf0;
                local_60 = a2->f0x2e8_64;
                v47 = (struct s_141053850_36 *)this->f0x158_64;
                local_58 = v46 | (a2->f0x2f0_8 & 0xf);
                if (v47 == NULL) {
                    v48 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0xe1) | 1);
                } else {
                    while (v47->f0x8_32 != v45) {
                        v47 = (struct s_141053850_36 *)v47->f0x0_64;
                        if (v47 == NULL) {
                            v48 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0xe1) | 1);
                            goto L_b67;
                        }
                    }
                    if ((uint64_t)v47 == 0xfffffffffffffff4) {
                        v48 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0xe1) | 1);
                    } else {
                        v48 = v47->f0x14_32;
                    }
                }
            L_b67:
                v49 = shadow_0;
                shadow_3 = v48;
                if ((v49 != 0 || ((uint8_t)v48 & 8) == 0) && (local_2b8 == 0 || shadow_1 == 0)) {
                    v50 = *(ptr_u *)&g_142517bf8;
                    for (;;) {
                        v51 = v50->f0x0_32;
                        if (v51 < 0) {
                            v52 = (void *)v50 + 8;
                            EnterCriticalSection(v52) /* likely */;
                            if ((int32_t)v50->f0x0_32 < 0) break;
                            LeaveCriticalSection(v52) /* likely */;
                        } else {
                            v53 = v50->f0x0_32;
                            v50->f0x0_32 = (uint32_t)v51 == v53 ? (uint32_t)(v51 + 1) : v53;
                            if ((uint32_t)v51 == v53) break;
                        }
                    }
                    v54 = v50->f0x48_32;
                    if (v54 == 0) {
                        v55 = NULL;
                    } else {
                        v55 = *(ptr_u *)(v50->f0x40_64 + ((uint64_t)(v45 % v54) << 3));
                        if (v55 != NULL) {
                            while (v55->f0x10_32 != v45) {
                                v55 = (struct s_141053850_38 *)v55->f0x8_64;
                                if (v55 == NULL) goto L_b80;
                            }
                        }
                    L_b80:
                        if (v55 != NULL) {
                            v55->f0x14_32 = v55->f0x14_32 + 1;
                        }
                    }
                    v56 = v50->f0x0_32;
                    if (v56 < 0) {
                        LeaveCriticalSection((void *)v50 + 8) /* likely */;
                    } else {
                        v57 = (uint32_t)v56;
                        for (;;) {
                            v58 = v57 - 1;
                            v59 = v50->f0x0_32;
                            v60 = (uint32_t)v57 == v59;
                            v50->f0x0_32 = v60 ? v58 : v59;
                            if (v60) break;
                            v61 = v50->f0x0_32;
                            if (v61 <= -1) {
                                LeaveCriticalSection((void *)v50 + 8) /* likely */;
                                goto L_b93;
                            }
                            v57 = (uint32_t)v61;
                        }
                        if (v58 == 0 && (int32_t)v50->f0x30_32 >= 1) {
                            SetEvent(v50->f0x38_64) /* likely */;
                        }
                    }
                L_b93:
                    v62 = shadow_2;
                    v63 = (void *)(v55 == NULL ? 0 : (uint64_t)v55 - 16);
                    if (v63 == NULL) {
                        v31 = v62;
                    } else {
                        if (v62 != 0) {
                            sub_141066900(local_388, local_2c0);
                            if (*(uint32_u *)(local_3d8 + 16) != 1) {
                                v64 = (struct s_14104e920_16 *)sub_14104e920();
                                v65 = (struct s_14104e960_0 *)local_370;
                                local_370 = (uint64_t)v64;
                                if (v65 != NULL) {
                                    sub_14104e960(v65);
                                    v64 = (struct s_14104e920_16 *)local_370;
                                }
                                if (v64 == NULL) {
                                    v9 = 52;
                                    sub_141066a50(local_388);
                                    goto L_b108;
                                }
                                v66 = (uint32_t)sub_141066b50(this, local_388, &local_348, &local_3d0);
                                if (v66 != 1) {
                                    v9 = v66;
                                    sub_141066a50(local_388);
                                    goto L_b108;
                                }
                            } else {
                                sub_141066cc0(this, *(uint64_u *)(local_2c0 + 24), &local_370);
                            }
                            local_2c0 = (uint64_t)local_388;
                            v9 = (uint32_t)sub_140ff18e0(v63, &local_348);
                            sub_141066a50(local_388);
                        } else {
                            v9 = (uint32_t)sub_140ff18e0(v63, &local_348);
                        }
                    L_b108:
                        if (v9 == 1) {
                            shadow_1 = shadow_1 + 1;
                        }
                        v67 = v63 + 16;
                        v68 = v63 + 36;
                        v69 = *(uint32_u *)v68;
                        *(uint32_u *)v68 = v69 - 1;
                        if (v69 != 1) {
                            v31 = v62;
                        } else {
                            VCALL(v67, 3)(v67) /* likely */;
                            v31 = v62;
                        }
                    }
                }
                sub_140fb0d00(local_298);
                v70 = (struct s_140f9a400_0 *)local_328;
                if (v70 != NULL) {
                    sub_140f9a400(v70);
                }
                v71 = (struct s_141053850_41 *)local_3d8;
                v30 = v30 + 4;
                v33 = shadow_3;
            } while ((uint64_t)v30 != v71->f0x8_64 + ((uint64_t)v71->f0x10_32 << 2));
            v32 = shadow_1;
        }
        if (v31 == 0) goto L_b121;
        if (v32 != 0) goto L_b118;
    }
    if ((this->f0xce_8 & 1) == 0) {
        v72 = sub_141066f90(this, a2);
        v9 = v72;
        goto L_b121;
    }
L_b118:
    v73 = local_3d0;
    if (v73 != 0) {
        v74 = sub_141066df0(this, v73);
        v9 = v74;
    }
L_b121:
    v75 = (struct s_14104e960_0 *)local_3d0;
    if (v75 == NULL) {
        return v9;
    }
    sub_14104e960(v75);
    return v9;
}
