/* class_141d30380::vf5 @ 0x140ac2130
 * name: class_141d30380::vf5 (vtable); C name class_141d30380__vf5
 * 2133 bytes, 94 blocks, 496 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac2169 sub_140afae90
 *   0x140ac2192 (indirect)
 *   0x140ac21b3 (indirect)
 *   0x140ac21da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ac2276 sub_140b268b0
 *   0x140ac2282 sub_140b2b830
 *   0x140ac22be (indirect)
 *   0x140ac22fa sub_140301160
 *   0x140ac230e sub_140adac10
 *   0x140ac231a sub_140addaf0
 *   0x140ac236b sub_14038f5c0
 *   0x140ac23d2 class_141b5e8a8::class_141b5e8a8
 *   0x140ac23f9 sub_1403ad9a0
 *   0x140ac2405 sub_1403ae6f0
 *   0x140ac2418 sub_1406c9880
 *   0x140ac2426 sub_14033a060
 *   0x140ac2471 (indirect)
 *   0x140ac24b4 sub_140301160
 *   0x140ac2517 sub_140301160
 *   0x140ac255c sub_140b25e10
 *   0x140ac2568 sub_140b2b1b0
 *   0x140ac259d sub_140b25e10
 *   0x140ac25a9 sub_140b2b1b0
 *   0x140ac263e sub_140324c10
 *   0x140ac265a memset (import)
 *   0x140ac2681 (indirect)
 *   0x140ac269f (indirect)
 *   0x140ac26bf (indirect)
 *   0x140ac26df (indirect)
 *   0x140ac2804 (indirect)
 *   0x140ac2838 (indirect)
 *   0x140ac2858 (indirect)
 *   0x140ac2871 (indirect)
 *   0x140ac289c sub_1406d75b0
 *   0x140ac28fa sub_1402d7bd0
 *   0x140ac291d sub_140324c10
 *   0x140ac293a memset (import)
 *   0x140ac2961 (indirect)
 * structure: 57 ifs, 0 switches, 9 loops, 12 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d2f5d2 u"ParticleModuleCameraOffset"
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425089d8 g_1425089d8 read|write 8
 *   0x142508b30 g_142508b30 read|write 8
 *   0x142508ea8 g_142508ea8 read|write 8
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d30380 (slot 5, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 5 of 0x141d30380 vtable_141d30380 [code]
 *   slot 5 of 0x141d30540 vtable_141d30540 [code]
 *   slot 5 of 0x141d30700 vtable_141d30700 [code]
 *   slot 5 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: void class_141d30380__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d42cf8::vf78 at 0x140af8844, through class_141d30540::vf5
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_32, f0x2c_32, f0x34_32, f0x3c_32, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x58_64, f0xb8_64, f0xc0_32, … (35 in all) */

struct s_140ac2130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_32) == 152, "");

struct s_140ac2130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_33) == 136, "");

struct s_140ac2130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac2130_35 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[108];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_34) == 236, "");

struct s_140ac2130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[1];
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[6];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[100];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_35) == 240, "");

struct s_140ac2130_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ac2130_37 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_36) == 100, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ac2130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ac2130_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_37) == 136, "");

struct s_140ac2130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_38) == 120, "");

struct s_140ac2130_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_39) == 268, "");

struct s_140ac2130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140ac2130_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_40) == 144, "");

struct s_140ac2130_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac2130_41) == 220, "");

// 0x140ac2130 class_141d30380__vf5 (2133 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf5(struct class_141d30380 *this)
{
    struct s_140ac2130_33 *v1;
    void *v2, *v12, *v15, *v17, *v24, *v30, *v39, *v63, *v65;
    uint32_t v3, v4, v5, v6, v10, v14, v22, v23, v43, v45, v46, v48;
    struct s_140ac2130_34 *v7;
    uint64_t v8, v11, v20, v26, v27, v34, v36, v37, v40, v42, v53, v54, v58, v59, v62, v67, v68;
    struct s_140ac2130_36 *v9;
    struct s_140ac2130_37 *v13, *v16, *v21, *v31, *v32;
    struct class_141b5e8a8 *v18;
    struct class_141b5e8a8 *v19;
    struct s_140ac2130_32 *v25, *v50, *v57;
    int32_t v28, v29, v33, v35, v38, v41, v51, v52, v55, v56, v60, v61, v64, v66, v69;
    struct s_140ac2130_39 *v44;
    struct s_140ac2130_35 *v47;
    float v49;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    this->f0x11c_32 = 128;
    shadow_0 = 0;
    this->f0x28_32 = 0;
    v1 = (struct s_140ac2130_33 *)sub_140afae90(this->f0x8_64, 0);
    local_90 = (uint64_t)v1;
    v2 = (void *)v1->f0x80_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (uint32_t)VCALL(v2, 81)(v2, this) /* likely */;
        if (v4 != 0) {
            v5 = this->f0x11c_32;
            this->f0x28_32 = v5;
            this->f0x11c_32 = v4 + v5;
        }
        v6 = (uint32_t)VCALL(v2, 82)(v2, this) /* likely */;
        if (v6 == 0) {
            v3 = 0;
        } else {
            this->f0x2c_32 = 0;
            shadow_0 = v6;
            v3 = v6;
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v7 = (struct s_140ac2130_34 *)this->f0x20_64;
    local_98 = (uint64_t)v7;
    this->f0x1a8_64 = *(uint64_u *)(v7->f0x68_64 + 112);
    this->f0x34_32 = 0;
    this->f0x3c_32 = 0;
    this->f0x4c_32 = this->f0x4c_32 & 0xffffffef;
    shadow_1 = 0;
    if ((int32_t)v7->f0x78_32 >= 1) {
        local_a0 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v8 + v7->f0x70_64);
            v10 = this->f0x4c_32;
            this->f0x4c_32 = ((((v9->f0x60_32 & 0x440) == 1088 ? (uint32_t)16 : 0) | v10) & 0x10) ^ (v10 & 0xffffffef);
            v11 = *(uint64_u *)(v8 + v1->f0x70_64);
            v12 = *(ptr_u *)&g_142508f98;
            if (v12 == NULL) {
                *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                sub_140b2b830();
                v12 = *(ptr_u *)&g_142508f98;
                if (v12 == NULL) goto L_b44;
            }
            v13 = (struct s_140ac2130_37 *)v9->f0x50_64;
            while (v13 != NULL) {
                if (v13 == v12) goto L_b44;
                v13 = (struct s_140ac2130_37 *)v13->f0x80_64;
            }
            v14 = (uint32_t)VCALL(v9, 81)(v9, this) /* likely */;
            if (v14 != 0) {
                local_80 = v11;
                local_78 = this->f0x11c_32;
                sub_140301160((void *)this + 104, shadow_2, &local_80, 0);
                v15 = *(ptr_u *)&g_142508b30;
                if (v15 == NULL) {
                    *(uint64_u *)&g_142508b30 = sub_140adac10(u"Engine");
                    sub_140addaf0();
                    v15 = *(ptr_u *)&g_142508b30;
                    if (v15 == NULL) goto L_b21;
                }
                v16 = (struct s_140ac2130_37 *)v9->f0x50_64;
                if (v16 != NULL) {
                    while (v16 != v15) {
                        v16 = (struct s_140ac2130_37 *)v16->f0x80_64;
                        if (v16 == NULL) goto L_b23;
                    }
                L_b21:
                    if (this->f0x34_32 == 0) {
                        this->f0x34_32 = this->f0x11c_32;
                    }
                }
            L_b23:
                v17 = *(ptr_u *)&g_1425089d8;
                if (v17 == NULL) {
                    v18 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_88 = (uint64_t)v18;
                    if (v18 == NULL) {
                        v19 = NULL;
                    } else {
                        v19 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v18, 0, 160, 0, 0, u"ParticleModuleCameraOffset", u"Engine", u"Engine", 0x408408400004000, class_141d31b20__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1425089d8 = v19;
                    v20 = *(uint64_u *)&g_142471e78;
                    if (v20 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v20 = *(uint64_u *)&g_142471e78;
                        v19 = *(ptr_u *)&g_1425089d8;
                    }
                    sub_14033a060(sub_1406c9880(), v19, v20);
                    v17 = *(ptr_u *)&g_1425089d8;
                    if (v17 == NULL) goto L_b34;
                }
                v21 = (struct s_140ac2130_37 *)v9->f0x50_64;
                if (v21 != NULL) {
                    while (v21 != v17) {
                        v21 = (struct s_140ac2130_37 *)v21->f0x80_64;
                        if (v21 == NULL) goto L_b36;
                    }
                L_b34:
                    if (this->f0x3c_32 == 0) {
                        this->f0x3c_32 = this->f0x11c_32;
                    }
                }
            L_b36:
                this->f0x11c_32 = this->f0x11c_32 + v14;
            }
            v22 = (uint32_t)VCALL(v9, 82)(v9, this) /* likely */;
            if (v22 != 0) {
                local_70 = v11;
                v23 = shadow_0;
                local_68 = v23;
                v24 = (void *)this + 200;
                sub_140301160(v24, shadow_3, &local_70, 0);
                v25 = (struct s_140ac2130_32 *)this->f0x8_64;
                if ((int32_t)v25->f0x80_32 >= 2) {
                    v26 = local_a0;
                    v27 = 8;
                    v28 = 1;
                    do {
                        local_60 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v25->f0x78_64 + v27) + 112) + v26);
                        local_58 = v23;
                        sub_140301160(v24, local_a8, &local_60, 0);
                        v29 = v28 + 1;
                        v25 = (struct s_140ac2130_32 *)this->f0x8_64;
                        v27 = v27 + 8;
                        v28 = v29;
                    } while (v28 < (int32_t)v25->f0x80_32);
                }
                shadow_0 = v23 + v22;
            }
            v8 = local_a0;
            v7 = (struct s_140ac2130_34 *)local_98;
        L_b44:
            v30 = *(ptr_u *)&g_142508ea8;
            if (v30 == NULL) {
                *(uint64_u *)&g_142508ea8 = sub_140b25e10(u"Engine");
                sub_140b2b1b0();
                v30 = *(ptr_u *)&g_142508ea8;
                if (v30 == NULL) goto L_b51;
            }
            v31 = (struct s_140ac2130_37 *)v9->f0x50_64;
            if (v31 == NULL) goto continue_b57;
            while (v31 != v30) {
                v31 = (struct s_140ac2130_37 *)v31->f0x80_64;
                if (v31 == NULL) goto continue_b57;
            }
            if (v30 == NULL) {
            L_b51:
                *(uint64_u *)&g_142508ea8 = sub_140b25e10(u"Engine");
                sub_140b2b1b0();
                v30 = *(ptr_u *)&g_142508ea8;
                if (v30 == NULL) goto L_b56;
            }
            v32 = (struct s_140ac2130_37 *)v9->f0x50_64;
            while (v32 != NULL) {
                if (v32 == v30) goto L_b56;
                v32 = (struct s_140ac2130_37 *)v32->f0x80_64;
            }
            v9 = NULL;
        L_b56:
            this->f0x178_64 = (uint64_t)v9;
        continue_b57:
            v33 = shadow_1 + 1;
            shadow_1 = v33;
            v8 = v8 + 8;
            local_a0 = v8;
            v1 = (struct s_140ac2130_33 *)local_90;
        } while (v33 < (int32_t)v7->f0x78_32);
        v3 = shadow_0;
    }
    v34 = this->f0xb8_64;
    if (v34 != 0) {
        v35 = this->f0xc0_32;
        if ((int32_t)v3 <= v35) {
            v36 = (uint32_t)v35;
            goto L_b62;
        }
    }
    v36 = v3;
    v34 = sub_140324c10(v34, v36, 8) /* likely */;
    this->f0xb8_64 = v34;
    this->f0xc0_32 = v3;
L_b62:
    memset(v34, 0, (int64_t)(int32_t)v36) /* likely */;
    if ((int32_t)v7->f0x78_32 >= 1) {
        v37 = 0;
        v38 = 0;
        do {
            v39 = *(ptr_u *)(v37 + v7->f0x70_64);
            v40 = this->vt->vf19(this, v39) /* likely */;
            if (v40 != 0) {
                VCALL(v39, 83)(v39, this, v40) /* likely */;
            }
            v41 = v38 + 1;
            v37 = v37 + 8;
            v38 = v41;
        } while (v38 < (int32_t)v7->f0x78_32);
    }
    this->f0x118_32 = this->f0x11c_32;
    v42 = this->vt->vf18(this) /* likely */;
    v43 = (this->f0x11c_32 + 15 + (uint32_t)v42) & 0xfffffff0;
    this->f0x11c_32 = v43;
    this->f0x120_32 = (uint32_t)this->vt->vf21(this, v43) /* likely */;
    this->f0x12c_64 = 0;
    v44 = (struct s_140ac2130_39 *)this->f0x10_64;
    v45 = v44->f0x104_32;
    v46 = v44->f0x108_32;
    this->f0x40_32 = v44->f0x100_32;
    this->f0x44_32 = v45;
    this->f0x48_32 = v46;
    this->f0x138_64 = this->f0x40_64;
    this->f0x140_32 = this->f0x48_32;
    this->f0x19c_64 = 0;
    if (this->f0x58_64 == 0) {
        this->f0x124_64 = 0;
    }
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x144_64 = this->f0x150_64;
    this->f0x14c_32 = this->f0x158_32;
    this->f0x15c_8 = 0;
    v47 = (struct s_140ac2130_35 *)v7->f0x68_64;
    v48 = v47->f0xec_32;
    if (v48 != 0) {
        v49 = 0.99f / as_f32((uint32_t)v_sitof32x4((uint128_t)(v48 + 1)));
    } else {
        v49 = 1.0f;
    }
    v47->f0xe8_32 = as_u32(v49);
    if (*(uint32_u *)&g_1423c1728 == 1) {
        v50 = (struct s_140ac2130_32 *)this->f0x8_64;
        if (*(uint32_u *)&g_1422c3e08 != 2) {
            if (!(v50->f0x94_f32 > 0.0f)) goto L_b82;
        }
        v51 = v7->f0xe8_32;
        if (v51 > 0 || (int32_t)v50->f0x90_32 > 0) {
            v52 = v50->f0x90_32;
            v53 = (uint64_t)this->vt->vf6;
            if (v52 < 1) {
                v54 = (uint32_t)(v51 < 101 ? v51 : 100);
            } else {
                v54 = (uint32_t)(v52 < 101 ? v52 : 100);
            }
            ((fn_t)v53)(this, v54, 1) /* likely */;
        } else {
            this->vt->vf6(this, 10, 1) /* likely */;
        }
    }
L_b82:
    this->f0x170_32 = 0;
    this->vt->vf2(this, (*(uint32_u *)(v7->f0x68_64 + 128) >> 3) & 1) /* likely */;
    this->vt->vf3(this, (*(uint32_u *)(v7->f0x68_64 + 128) >> 4) & 1) /* likely */;
    this->f0x50_32 = *(uint8_t *)(v7->f0x68_64 + 121);
    v55 = *(uint32_u *)(this->f0x8_64 + 128);
    v56 = this->f0x168_32;
    if (v56 < v55) {
        sub_1406d75b0((void *)this + 352, (uint32_t)(v55 - v56));
    }
    v57 = (struct s_140ac2130_32 *)this->f0x8_64;
    if ((int32_t)v57->f0x80_32 >= 1) {
        v58 = 0;
        v59 = 0;
        v60 = 0;
        do {
            v61 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v57->f0x78_64 + v58) + 136) + 216);
            v62 = v59 + this->f0x160_64;
            v63 = (void *)(v62 + 8);
            v64 = *(uint32_u *)v63;
            if (v64 >= v61) goto continue_b92;
            *(uint32_u *)v63 = v61;
            v65 = (void *)(v62 + 12);
            v66 = *(uint32_u *)v65;
            if (v61 > v66) {
                v67 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v66, 4);
                *(uint32_u *)v65 = v67;
                v68 = *(uint64_u *)v62;
                if (v68 != 0 || (int32_t)v67 >= 1) {
                    *(uint64_u *)v62 = sub_140324c10(v68, (uint32_t)(v67 << 2), 8) /* likely */;
                }
            }
            memset(*(uint64_u *)v62 + ((int64_t)v64 << 2), 0, (int64_t)(v61 - v64) << 2) /* likely */;
        continue_b92:
            v69 = v60 + 1;
            v57 = (struct s_140ac2130_32 *)this->f0x8_64;
            v58 = v58 + 8;
            v59 = v59 + 16;
            v60 = v69;
        } while (v60 < (int32_t)v57->f0x80_32);
    }
    this->vt->vf22(this) /* likely */;
    this->f0x174_32 = 1;
    return;
}
