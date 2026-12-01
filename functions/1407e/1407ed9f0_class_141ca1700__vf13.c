/* class_141ca1700::vf13 @ 0x1407ed9f0
 * name: class_141ca1700::vf13 (vtable); C name class_141ca1700__vf13
 * 1950 bytes, 100 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407eda0d sub_1403b6a50
 *   0x1407eda58 sub_1402d86e0
 *   0x1407eda96 (indirect)
 *   0x1407edaa8 sub_1402d86e0
 *   0x1407edace sub_140516910
 *   0x1407edb0e GetOutermost
 *   0x1407edb19 GetOutermost
 *   0x1407edb2c (indirect)
 *   0x1407edb39 (indirect)
 *   0x1407edba0 GetOutermost
 *   0x1407edbab GetOutermost
 *   0x1407edbc5 (indirect)
 *   0x1407edc35 sub_1402d86e0
 *   0x1407edc82 (indirect)
 *   0x1407edc91 sub_1402d86e0
 *   0x1407edcb7 sub_140516b00
 *   0x1407edcca (indirect)
 *   0x1407edce3 sub_1407a1920
 *   0x1407edcf2 sub_1407a1560
 *   0x1407edd0b (indirect)
 *   0x1407edd2f (indirect)
 *   0x1407edd4f (indirect)
 *   0x1407edd7c sub_140324c10
 *   0x1407edd9c (indirect)
 *   0x1407edda6 sub_1407a1260
 *   0x1407eddb5 sub_1407a0100
 *   0x1407eddde (indirect)
 *   0x1407ede15 (indirect)
 *   0x1407ede2c (indirect)
 *   0x1407ede51 (indirect)
 *   0x1407ede76 (indirect)
 *   0x1407ede95 (indirect)
 *   0x1407edeb4 (indirect)
 *   0x1407edeef (indirect)
 *   0x1407edf13 (indirect)
 *   0x1407edf3f (indirect)
 *   0x1407edf69 (indirect)
 *   0x1407edf8f sub_1407a1920
 *   0x1407edf9b sub_1407a1260
 *   0x1407edfaa sub_1407a1560
 *   0x1407edfc2 (indirect)
 *   0x1407edfd4 sub_1404aa600
 *   0x1407edfe3 sub_1404aa600
 *   0x1407ee027 sub_1405b79a0
 *   0x1407ee033 sub_1405bb570
 *   0x1407ee08a sub_1407a0d10
 *   0x1407ee098 sub_1407b85c0
 *   0x1407ee0b1 sub_140412b90
 *   0x1407ee0c0 sub_140412b90
 *   0x1407ee0dc (indirect)
 *   0x1407ee0ed sub_1407aacc0
 *   0x1407ee11f sub_1407e4bf0
 *   0x1407ee13f (indirect)
 * structure: 50 ifs, 0 switches, 10 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fe9ec g_1424fe9ec read|write 4
 * class: class_141ca1700 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: i16@rax class_141ca1700__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ed9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_1) == 116, "");

struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x78_64, f0x80_32, f0x88_64, f0x90_32, f0x94_32, f0xa0_64, f0xa8_32, f0xac_32, f0xb0_64, f0xb8_32, f0xbc_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x148_32, … (27 in all) */

struct s_1407ed9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_32) == 28, "");

struct s_1407ed9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_33) == 56, "");

struct s_1407ed9f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1403ac990_0 * */
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_34) == 192, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ed9f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_35) == 28, "");

struct s_1407ed9f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_36) == 56, "");

struct s_1407ed9f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407ed9f0_38 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_37) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407ed9f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407ed9f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_38) == 136, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ed9f0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed9f0_39) == 8, "");

// 0x1407ed9f0 class_141ca1700__vf13 (1950 bytes)
// likely: the result (heuristic)
int16_t class_141ca1700__vf13(struct class_141ca1700 *this, struct s_1407ed9f0_1 *a2)
{
    void *v1, *v3, *v14, *v17, *v22, *v24, *v26, *v32, *v35, *v41, *v50;
    int32_t v2, v6, v10, v12, v16, v20, v21, v23, v27, v28, v29, v33, v34, v36, v37, v38, v44, v45, v47,
        v49, v51, v52, v53;
    struct s_1407ed9f0_33 *v4;
    uint64_t v5, v9, v11, v13, v15, v19, v30, v31;
    struct s_1407ed9f0_34 *v7;
    struct s_1403ac990_0 *v8;
    struct s_1403ac990_0 *v18;
    struct s_1407ed9f0_36 *v25;
    uint32_t v39, v48;
    struct s_1407ed9f0_37 *v40;
    struct s_1407ed9f0_38 *v42;
    struct s_1407ed9f0_39 *v43;
    uint16_t v46, v54;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1403b6a50(this, a2);
    if (a2->f0x6c_32 != 0) {
        v1 = (void *)this + 288;
        local_78 = (uint64_t)v1;
        local_70 = 0;
        local_6c = 1;
        local_68 = (uint64_t)this + 304;
        local_60 = 0xffffffff;
        local_5c = 0;
        local_58 = 0;
        if (this->f0x148_32 == 0) {
            v2 = 0;
        } else {
            sub_1402d86e0(&local_70);
            v2 = local_5c;
        }
        local_50 = (uint64_t)v1;
        local_48 = (uint64_t)v1;
        *(uint64_u *)local_40 = 0;
        for (;;) {
            if (v2 < 0 || v2 >= *(int32_u *)(local_68 + 24)) break;
            v3 = *(ptr_u *)(*(uint64_u *)local_78 + (int64_t)v2 * 24 + 8);
            VCALL(v3, 23)(v3, a2) /* likely */;
            local_60 = local_60 & ~local_6c;
            sub_1402d86e0(&local_70);
            v2 = local_5c;
        }
        if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
            v4 = (struct s_1407ed9f0_33 *)local_48;
            sub_140516910(v4, v4->f0x8_32 - v4->f0x34_32, 1);
        }
        if ((int32_t)this->f0xb8_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + this->f0xb0_64);
                if (v7->f0x90_64 == 0) goto continue_b16;
                *(ptr_u *)shadow_0 = (void *)v7 + 184;
                v8 = (struct s_1403ac990_0 *)v7->f0xb8_64;
                if (v8 == NULL) goto continue_b16;
                v9 = GetOutermost(v8);
                if (GetOutermost(v7->f0x90_64) == v9) {
                    VCALL(a2, 7)(a2, (void *)v7 + 144) /* likely */;
                    VCALL(a2, 7)(a2, *(uint64_u *)shadow_0) /* likely */;
                }
            continue_b16:
                v10 = v6 + 1;
                v5 = v5 + 8;
                v6 = v10;
            } while (v6 < (int32_t)this->f0xb8_32);
        }
        *(uint32_u *)shadow_0 = 0;
        if ((int32_t)this->f0xf8_32 >= 1) {
            shadow_1 = 0;
            v11 = 0;
            v12 = 0;
            do {
                v13 = this->f0xf0_64 + v11;
                v14 = (void *)(v13 + 152);
                if (*(int32_u *)v14 < 1) goto continue_b26;
                v15 = 0;
                v16 = 0;
                do {
                    v17 = (void *)(v13 + 144);
                    v18 = *(ptr_u *)(v15 + *(uint64_u *)v17);
                    if (v18 == NULL) goto continue_b24;
                    v19 = GetOutermost(v18);
                    if (v19 == GetOutermost(this)) {
                        VCALL(a2, 7)(a2, *(uint64_u *)v17 + v15) /* likely */;
                    }
                continue_b24:
                    v20 = v16 + 1;
                    v15 = v15 + 32;
                    v16 = v20;
                } while (v16 < *(int32_u *)v14);
                v12 = *(uint32_u *)shadow_0;
                v11 = shadow_1;
            continue_b26:
                v21 = v12 + 1;
                *(uint32_u *)shadow_0 = v21;
                v11 = v11 + 176;
                shadow_1 = v11;
                v12 = v21;
            } while (v12 < (int32_t)this->f0xf8_32);
        }
        v22 = (void *)this + 432;
        local_78 = (uint64_t)v22;
        local_70 = 0;
        local_6c = 1;
        local_68 = (uint64_t)this + 448;
        local_60 = 0xffffffff;
        local_5c = 0;
        local_58 = 0;
        if (this->f0x1d8_32 == 0) {
            v23 = 0;
        } else {
            sub_1402d86e0(&local_70);
            v23 = local_5c;
        }
        local_50 = (uint64_t)v22;
        local_48 = (uint64_t)v22;
        *(uint64_u *)local_40 = 0;
        for (;;) {
            if (v23 < 0 || v23 >= *(int32_u *)(local_68 + 24)) break;
            v24 = (void *)((int64_t)v23 * 96 + (*(uint64_u *)local_78 + 32));
            if (*(uint64_u *)v24 != 0) {
                VCALL(a2, 7)(a2, v24) /* likely */;
            }
            local_60 = local_60 & ~local_6c;
            sub_1402d86e0(&local_70);
            v23 = local_5c;
        }
        if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
            v25 = (struct s_1407ed9f0_36 *)local_48;
            sub_140516b00(v25, v25->f0x8_32 - v25->f0x34_32, 1);
        }
        VCALL(a2, 7)(a2, (void *)this + 152) /* likely */;
    }
    if (a2->f0x70_32 != 0) {
        sub_1407a1920(a2, (void *)this + 96);
        sub_1407a1560(a2, (void *)this + 240);
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x90_32, (int64_t)(int32_t)this->f0x94_32) /* likely */;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 144, 4) /* likely */;
        } else {
            v26 = (void *)this + 147;
            v27 = 3;
            do {
                VCALL(a2, 1)(a2, v26, 1) /* likely */;
                v28 = v27 - 1;
                v26 = v26 - 1;
                v27 = v28;
            } while (v27 > -1);
        }
        if (a2->f0x18_32 != 0) {
            v29 = this->f0x90_32;
            this->f0x94_32 = v29;
            v30 = this->f0x88_64;
            if (v30 != 0 || v29 >= 1) {
                this->f0x88_64 = sub_140324c10(v30, (uint32_t)v29, 8) /* likely */;
            }
        }
        VCALL(a2, 1)(a2, this->f0x88_64, this->f0x90_32) /* likely */;
        sub_1407a1260(a2, (void *)this + 120);
        sub_1407a0100(a2, (void *)this + 768);
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x208_32 * 24, (int64_t)(int32_t)this->f0x20c_32 * 24) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0x228_32 / 32) << 2, (int64_t)((int32_t)this->f0x22c_32 / 32) << 2) /* likely */;
        v31 = (int64_t)(int32_t)this->f0x248_32 << 2;
        VCALL(a2, 6)(a2, v31) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x1a8_32 * 6, (int64_t)(int32_t)this->f0x1ac_32 * 6) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xf8_32 * 176, (int64_t)(int32_t)this->f0xfc_32 * 176) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xb8_32 << 3, (int64_t)(int32_t)this->f0xbc_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xa8_32 << 3, (int64_t)(int32_t)this->f0xac_32 << 3) /* likely */;
    }
    if (a2->f0x1c_32 != 0 || a2->f0x18_32 != 0) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 756, 4) /* likely */;
        } else {
            v32 = (void *)this + 759;
            v33 = 3;
            do {
                VCALL(a2, 1)(a2, v32, 1) /* likely */;
                v34 = v33 - 1;
                v32 = v32 - 1;
                v33 = v34;
            } while (v33 > -1);
        }
        if (this->f0x2f4_32 >= 11) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)this + 760, 4) /* likely */;
            } else {
                v35 = (void *)this + 763;
                v36 = 3;
                do {
                    VCALL(a2, 1)(a2, v35, 1) /* likely */;
                    v37 = v36 - 1;
                    v35 = v35 - 1;
                    v36 = v37;
                } while (v36 > -1);
            }
            if (a2->f0x18_32 != 0) {
                v38 = this->f0x2f8_32;
                *(uint32_u *)&g_1424fe9ec = *(int32_u *)&g_1424fe9ec >= v38 ? *(uint32_u *)&g_1424fe9ec : (uint32_t)v38;
            }
        }
        sub_1407a1920(a2, (void *)this + 96);
        sub_1407a1260(a2, (void *)this + 120);
        sub_1407a1560(a2, (void *)this + 240);
        if (this->f0x2f4_32 <= 6) {
            *(uint64_u *)shadow_0 = 0;
            VCALL(a2, 7)(a2, shadow_0) /* likely */;
        }
        if (this->f0x2f4_32 >= 8) {
            sub_1404aa600(a2, (void *)this + 800) /* likely */;
            sub_1404aa600(a2, (void *)this + 864) /* likely */;
        }
        v39 = this->f0x2f4_32;
        if (v39 >= 9) {
            if (v39 > 28) {
                sub_1407a0d10(a2, (void *)this + 416);
            } else {
                v40 = (struct s_1407ed9f0_37 *)this->f0x2c0_64;
                if (v40 == NULL) {
                    v40 = (struct s_1407ed9f0_37 *)this->f0x40_64;
                    if (v40 != NULL) {
                        v41 = *(ptr_u *)&g_1424f7d70;
                        if (v41 == NULL) {
                            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                            sub_1405bb570();
                            v41 = *(ptr_u *)&g_1424f7d70;
                            if (v41 == NULL) goto L_b81;
                        }
                        v42 = (struct s_1407ed9f0_38 *)v40->f0x50_64;
                        while (v42 != NULL) {
                            if (v42 == v41) goto L_b81;
                            v42 = (struct s_1407ed9f0_38 *)v42->f0x80_64;
                        }
                        v40 = NULL;
                    }
                L_b81:
                    this->f0x2c0_64 = (uint64_t)v40;
                    if (v40 == NULL) goto L_b84;
                }
                if ((v40->f0xf8_8 & 1) == 0) {
                    sub_1407a0d10(a2, (void *)this + 416);
                }
            }
        }
    L_b84:
        if (a2->f0x18_32 != 0) {
            sub_1407b85c0(this);
        }
        if (this->f0x2f4_32 < 12) {
            sub_1407aacc0(this);
        } else {
            v43 = (struct s_1407ed9f0_39 *)sub_140412b90(sub_140412b90(a2, (void *)this + 672) /* likely */, (void *)this + 684) /* likely */;
            VCALL(v43, 1)(v43, (void *)this + 696, 1) /* likely */;
        }
    }
    v44 = this->f0x80_32;
    v45 = this->f0xa8_32;
    v46 = v45 >= v44 ? v45 : v44;
    if (v46 == 0) {
        return v46;
    }
    v47 = v45;
    v48 = v44;
    v49 = 0;
    do {
        if (v47 >= 1) {
            if ((uint32_t)v47 == v48 || v48 == 0) {
                v50 = *(ptr_u *)(this->f0xa0_64 + ((uint64_t)(uint16_t)v49 << 3));
                goto continue_b97;
            }
            sub_1407e4bf0(this);
        }
        v50 = (void *)(*(uint32_u *)(this->f0x78_64 + ((uint64_t)(uint16_t)v49 << 4)) + this->f0x88_64);
    continue_b97:
        VCALL(v50, 23)(v50, a2) /* likely */;
        v51 = v49 + 1;
        v52 = this->f0x80_32;
        v53 = this->f0xa8_32;
        v54 = v53 >= v52 ? v53 : v52;
        v47 = v53;
        v48 = v52;
        v49 = v51;
    } while (v49 < v54);
    return v54;
}
