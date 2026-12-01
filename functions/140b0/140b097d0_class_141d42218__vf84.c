/* class_141d42218::vf84 @ 0x140b097d0
 * name: class_141d42218::vf84 (vtable); C name class_141d42218__vf84
 * 2891 bytes, 153 blocks, 623 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b09875 sub_14094c290
 *   0x140b098ca sub_140af8870
 *   0x140b098d9 sub_140aa30d0
 *   0x140b098e3 sub_140b02fa0
 *   0x140b09902 sub_140af3ff0
 *   0x140b09961 sub_14094ce20
 *   0x140b099ac sub_140324c10
 *   0x140b099e3 sub_140324c10
 *   0x140b09a1a sub_140324c10
 *   0x140b09a51 sub_140324c10
 *   0x140b09a90 sub_140324c10
 *   0x140b09b45 sub_140af8b10
 *   0x140b09b4f sub_140b05bb0
 *   0x140b09b68 (indirect)
 *   0x140b09bfd sub_1405d8590
 *   0x140b09c33 sub_140324c10
 *   0x140b09c56 memcpy (import)
 *   0x140b09c65 sub_1403ad960
 *   0x140b09ca8 sub_140324c10
 *   0x140b09ccb memcpy (import)
 *   0x140b09cdb sub_1403c4d50
 *   0x140b09d07 sub_140396550
 *   0x140b09d1c sub_140324820
 *   0x140b09d35 sub_140324820
 *   0x140b09d4e sub_140afef90
 *   0x140b09da2 sub_140324c10
 *   0x140b09dd9 sub_140324c10
 *   0x140b09e10 sub_140324c10
 *   0x140b09e47 sub_140324c10
 *   0x140b09ebe (indirect)
 *   0x140b09f2e (indirect)
 *   0x140b09f6f sub_140324c10
 *   0x140b09f85 sub_140afce80
 *   0x140b09fbe (indirect)
 *   0x140b09fee (indirect)
 *   0x140b0a003 sub_1405dc920
 *   0x140b0a00c sub_140b02fa0
 *   0x140b0a014 sub_140af8870
 *   0x140b0a0ba (indirect)
 *   0x140b0a204 sub_1405d8640
 *   0x140b0a2ae sub_140af5a00
 *   0x140b0a2c9 sub_140aa30d0
 * structure: 75 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d3fef0 u"%s (template: %s) needs update but can't be because it's in ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1422fc0a4 g_1422fc0a4 read 4
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f69cc g_1424f69cc read 4
 *   0x1424fc2a0 g_1424fc2a0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d42218 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141d42218 vtable_141d42218 [code]
 *   slot 84 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 84 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0x98_8, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x100_32, f0x104_32, f0x108_32, f0x186_8, f0x250_32, f0x260_64, f0x280_64, … (50 in all) */

struct s_140b097d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[6];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[32];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[11];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[72];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_32) == 256, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140b097d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_33) == 216, "");

struct s_140b097d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_34) == 492, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b097d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b097d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_35) == 40, "");

struct s_140b097d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_36) == 101, "");

struct s_140b097d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b097d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_37) == 40, "");

struct s_140b097d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_38) == 101, "");

struct s_140b097d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b097d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_39) == 40, "");

struct s_140b097d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_40) == 101, "");

struct s_140b097d0_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b097d0_41) == 28, "");

// 0x140b097d0 class_141d42218__vf84 (2891 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf84(struct class_141d42218 *this, uint128_t a2)
{
    uint8_t v1, v63;
    struct s_140b097d0_32 *v2, *v13, *v21, *v31;
    uint32_t v3, v4, v16, v22, v26, v51, v54, v55, v92, v93;
    float v5, v12, v19, v20, v32, v56, v57, v58, v59, v60, v61, v65, v66, v67, v68, v69, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint128_t v6, v64;
    uint64_t v7, v8, v9, v10, v11, v15, v23, v25, v27, v29, v30, v33, v34, v35, v36, v39, v45, v50, v62,
        v74;
    bool v14, v18;
    struct s_140b097d0_33 *v17;
    int32_t v24, v28, v37, v38, v40, v43, v44, v46, v49, v70, v75;
    struct s_140b097d0_35 *v41;
    struct s_140b097d0_36 *v42;
    struct s_140b097d0_37 *v47;
    struct s_140b097d0_38 *v48;
    struct class_141d42218 *v52;
    void *v53;
    struct s_140b097d0_39 *v71;
    struct s_140b097d0_40 *v72;
    struct s_140b097d0_41 *v73;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x2d0_32;
    if ((v1 & 0x81) == 0) {
        return;
    }
    v2 = (struct s_140b097d0_32 *)this->f0x260_64;
    if (v2 == NULL) {
        return;
    }
    if (this->f0x288_32 == 0) {
        return;
    }
    if (v2->f0x80_32 == 0) {
        return;
    }
    if ((v1 & 0x20) == 0) {
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 1) {
            return;
        }
    }
    if (*(uint32_u *)&g_1424f69cc != 0) {
        return;
    }
    v3 = this->f0x2d4_8;
    v4 = *(uint32_u *)&g_1422c3e08;
    this->f0x2d4_8 = v4;
    if (this->f0x186_8 <= *(int32_u *)&g_1422c3e08) {
        if (v3 != v4 && ((uint8_t)this->f0x2d0_32 & 0x81) == 1) {
            sub_140af3ff0(this, 0);
        }
        if ((this->f0x2d0_32 & 0x200) == 0) {
            v5 = f32_max_x86(this->f0x30c_f32, *(float_u *)(this->f0x260_64 + 252));
            if (v5 > 0.0f && this->f0x320_f32 > v5 && *(uint32_u *)&g_1423c1728 != 0) {
                v6 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                if (as_f32((uint32_t)v6) > v5 + this->f0x250_f32) {
                    this->f0x2d0_32 = this->f0x2d0_32 | 0x10000;
                    this->f0x360_32 = 0;
                    if (this->f0x364_32 != 0) {
                        this->f0x364_32 = 0;
                        v7 = this->f0x358_64;
                        if (v7 != 0) {
                            this->f0x358_64 = sub_140324c10(v7, 0, 8) /* likely */;
                        }
                    }
                    this->f0x370_32 = 0;
                    if (this->f0x374_32 != 0) {
                        this->f0x374_32 = 0;
                        v8 = this->f0x368_64;
                        if (v8 != 0) {
                            this->f0x368_64 = sub_140324c10(v8, 0, 8) /* likely */;
                        }
                    }
                    this->f0x380_32 = 0;
                    if (this->f0x384_32 != 0) {
                        this->f0x384_32 = 0;
                        v9 = this->f0x378_64;
                        if (v9 != 0) {
                            this->f0x378_64 = sub_140324c10(v9, 0, 8) /* likely */;
                        }
                    }
                    this->f0x390_32 = 0;
                    if (this->f0x394_32 != 0) {
                        this->f0x394_32 = 0;
                        v10 = this->f0x388_64;
                        if (v10 != 0) {
                            this->f0x388_64 = sub_140324c10(v10, 0, 8) /* likely */;
                        }
                    }
                    this->f0x3a0_32 = 0;
                    if (this->f0x3a4_32 == 0) {
                        return;
                    }
                    this->f0x3a4_32 = 0;
                    v11 = this->f0x398_64;
                    if (v11 == 0) {
                        return;
                    }
                    this->f0x398_64 = sub_140324c10(v11, 0, 8) /* likely */;
                    return;
                }
            }
            v12 = as_f32((uint32_t)a2) + this->f0x350_f32;
            this->f0x350_f32 = v12;
            if (*(uint32_u *)&g_1423c1728 != 1 || *(uint32_u *)&g_1422fc0a4 != 1) {
                if ((this->f0x2d0_32 & 0x200000) != 0) {
                    this->vt->vf169(this) /* likely */;
                    this->f0x2d0_32 = this->f0x2d0_32 & 0xffdfffff;
                }
            } else {
                v13 = (struct s_140b097d0_32 *)this->f0x260_64;
                if (v12 > v13->f0xb0_f32) {
                    this->f0x350_32 = 0;
                    if ((this->f0x2d0_32 & 0x800) == 0) {
                        if (v13 == NULL) goto L_b44;
                        v14 = v13->f0x61_8 == 0;
                    } else {
                        v14 = this->f0x2d5_8 == 0;
                    }
                    if (v14) {
                        *(uint32_u *)local_108 = this->f0x100_32;
                        *(uint32_u *)&local_108[4] = this->f0x104_32;
                        *(uint32_u *)local_100 = this->f0x108_32;
                        v15 = sub_140af8b10(this, local_108);
                        sub_140b05bb0(this, (uint32_t)v15);
                    }
                }
            }
        }
    L_b44:
        v16 = this->f0x2d0_32;
        this->f0x2d0_32 = v16 & 0xfffeffff;
        v17 = (struct s_140b097d0_33 *)this->f0x90_64;
        v18 = v17 == NULL;
        if (v18) {
            v19 = 1.0f;
        } else {
            v19 = v17->f0xd4_f32;
        }
        v20 = as_f32((uint32_t)a2) * (v19 * this->f0x3b0_f32);
        this->f0x320_f32 = v20 + this->f0x320_f32;
        if ((v16 & 0x104000) != 0 && !v18 && (this->f0x98_8 & 0xc) != 0) {
            if (*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 488) == 1) {
                v21 = (struct s_140b097d0_32 *)this->f0x260_64;
                if (v21 != NULL) {
                    sub_1403ad960(v21, &local_e8, 0);
                    v22 = *(uint32_u *)local_e0;
                } else {
                    local_e8 = 0;
                    *(uint32_u *)local_e0 = 5;
                    *(uint32_u *)&local_e0[4] = 5;
                    v23 = sub_140324c10(v21, 10, 8) /* likely */;
                    local_e8 = v23;
                    v24 = *(uint32_u *)local_e0;
                    if (v24 == 0) {
                        v22 = v24;
                    } else {
                        memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                        v22 = *(uint32_u *)local_e0;
                    }
                }
                v25 = v22 != 0 ? local_e8 : (uint64_t)&g_141a682c0;
                if (this->f0x38_32 != -1) {
                    sub_1403c4d50((void *)this + 72, local_108);
                    v26 = *(uint32_u *)local_100;
                } else {
                    *(uint64_u *)local_108 = 0;
                    *(uint32_u *)local_100 = 16;
                    *(uint32_u *)&local_100[4] = 16;
                    v27 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_108 = v27;
                    v28 = *(uint32_u *)local_100;
                    if (v28 == 0) {
                        v26 = v28;
                    } else {
                        memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                        v26 = *(uint32_u *)local_100;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s (template: %s) needs update but can't be because it's in TG_DuringAsnycWork and indirectly attached!", v26 != 0 ? *(uint64_u *)local_108 : (uint64_t)&g_141a682c0, v25) /* likely */;
                *(uint64_u *)local_100 = 0;
                v29 = *(uint64_u *)local_108;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    *(uint64_u *)local_108 = 0;
                }
                *(uint64_u *)local_e0 = 0;
                v30 = local_e8;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                }
            } else {
                sub_1405d8590(v17, 0);
            }
        }
        if ((*(uint8_t *)(this->f0x260_64 + 164) & 2) != 0) {
            sub_140afef90(this);
        }
        v31 = (struct s_140b097d0_32 *)this->f0x260_64;
        if (v31->f0x60_8 != 1) {
            v32 = f32_min_x86(v20, 0.033333335f);
        } else {
            v32 = as_f32(v31->f0x68_32);
        }
        shadow_1 = as_u32(v32);
        this->f0x360_32 = 0;
        if (this->f0x364_32 != 0) {
            this->f0x364_32 = 0;
            v33 = this->f0x358_64;
            if (v33 != 0) {
                this->f0x358_64 = sub_140324c10(v33, 0, 8) /* likely */;
            }
        }
        this->f0x370_32 = 0;
        if (this->f0x374_32 != 0) {
            this->f0x374_32 = 0;
            v34 = this->f0x368_64;
            if (v34 != 0) {
                this->f0x368_64 = sub_140324c10(v34, 0, 8) /* likely */;
            }
        }
        this->f0x380_32 = 0;
        if (this->f0x384_32 != 0) {
            this->f0x384_32 = 0;
            v35 = this->f0x378_64;
            if (v35 != 0) {
                this->f0x378_64 = sub_140324c10(v35, 0, 8) /* likely */;
            }
        }
        this->f0x3a0_32 = 0;
        if (this->f0x3a4_32 != 0) {
            this->f0x3a4_32 = 0;
            v36 = this->f0x398_64;
            if (v36 != 0) {
                this->f0x398_64 = sub_140324c10(v36, 0, 8) /* likely */;
            }
        }
        v37 = this->f0x288_32;
        if (v37 < 1) {
            v38 = v37;
        } else {
            v39 = 0;
            v40 = 0;
            do {
                v41 = *(ptr_u *)(v39 + this->f0x280_64);
                if (v41 == NULL || v41->f0x8_64 == 0) goto continue_b90;
                v42 = (struct s_140b097d0_36 *)v41->f0x20_64;
                if (v42 != NULL && (v42->f0x64_8 & 1) != 0) {
                    VCALL(v41, 7)(v41, v41, (this->f0x2d0_32 >> 2) & 1) /* likely */;
                }
            continue_b90:
                v43 = v40 + 1;
                v44 = this->f0x288_32;
                v39 = v39 + 8;
                v40 = v43;
            } while (v40 < v44);
            v38 = v44;
        }
        if (v38 >= 1) {
            v45 = 0;
            v46 = 0;
            do {
                v47 = *(ptr_u *)(v45 + this->f0x280_64);
                if (v47 == NULL || v47->f0x8_64 == 0) goto continue_b98;
                v48 = (struct s_140b097d0_38 *)v47->f0x20_64;
                if (v48 != NULL && (v48->f0x64_8 & 1) != 0) {
                    VCALL(v47, 49)(v47, v47, (this->f0x2d0_32 >> 2) & 1) /* likely */;
                }
            continue_b98:
                v49 = v46 + 1;
                v45 = v45 + 8;
                v46 = v49;
            } while (v46 < (int32_t)this->f0x288_32);
        }
        this->f0x390_32 = 0;
        if (this->f0x394_32 != 0) {
            this->f0x394_32 = 0;
            v50 = this->f0x388_64;
            if (v50 != 0) {
                this->f0x388_64 = sub_140324c10(v50, 0, 8) /* likely */;
            }
        }
        this->f0x2d0_32 = this->f0x2d0_32 & 0xffffffbf;
        v51 = (uint32_t)sub_140afce80(this);
        if (v51 != 0 && (this->f0x2d0_8 & 2) == 0) {
            if (this->f0x3d0_64 != 0) {
                v52 = (struct class_141d42218 *)this->f0x3c8_64;
                if (v52 == NULL) {
                    v53 = (void *)(uint64_t)this->vt;
                    v52 = this;
                } else {
                    v53 = (void *)(uint64_t)v52->vt;
                }
                if ((uint32_t)((fn_t)*(uint64_u *)(v53 + 112))(v52) /* likely */ == 0) {
                    shadow_0 = (uint64_t)this;
                    this->vt->vf69(this, *(uint64_u *)&g_1424fc2a0, (void *)this + 968, &shadow_0, 0) /* likely */;
                }
            }
            if ((this->f0x2d0_32 & 0x400) == 0) {
                sub_140b02fa0(this, 0);
            } else {
                sub_1405dc920(this);
            }
            sub_140af8870(this);
        }
        v54 = this->f0x2d0_32;
        v55 = (((v51 << 1) ^ v54) & 2) ^ v54;
        this->f0x2d0_32 = v55;
        if (!((v55 >> 9) & 1) && v51 == 0 && (*(uint8_t *)(this->f0x260_64 + 164) & 8) == 0) {
            if ((int32_t)this->f0x288_32 < 1) {
                v56 = 0.0f;
                v57 = 0.0f;
                v58 = 0.0f;
                v59 = 0.0f;
                v60 = 0.0f;
                v61 = 0.0f;
            } else {
                v62 = 0;
                v63 = 0;
                v64 = 0;
                v65 = 0.0f;
                v66 = 0.0f;
                v67 = 0.0f;
                v68 = 0.0f;
                v69 = 0.0f;
                v70 = 0;
                do {
                    v71 = *(ptr_u *)(v62 + this->f0x280_64);
                    if (v71 == NULL) goto continue_b128;
                    if (v71->f0x8_64 == 0) goto continue_b128;
                    v72 = (struct s_140b097d0_40 *)v71->f0x20_64;
                    if (v72 == NULL || (v72->f0x64_8 & 1) == 0) goto continue_b128;
                    v73 = (struct s_140b097d0_41 *)VCALL(v71, 16)(v71, local_108) /* likely */;
                    if (v63 == 0) {
                        if (v73->f0x18_8 != 0) {
                            v64 = *(uint128_u *)v73;
                            v74 = v73->f0x10_64;
                            v63 = v73->f0x18_32;
                            *(uint64_u *)local_d8 = v74;
                            v65 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 5, 5));
                            v66 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 2, 2, 6, 6));
                            v67 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 3, 3, 7, 7));
                            v68 = *(float_u *)local_d8;
                            v69 = as_f32((uint32_t)(v74 >> 32));
                        }
                    } else if (v73->f0x18_8 != 0) {
                        v64 = insert128(v64, as_u32(f32_min_x86(as_f32((uint32_t)v64), v73->f0x0_f32)), 0, 32);
                        v65 = f32_min_x86(v65, v73->f0x4_f32);
                        v66 = f32_min_x86(v66, v73->f0x8_f32);
                        v67 = f32_max_x86(v67, v73->f0xc_f32);
                        v68 = f32_max_x86(v68, v73->f0x10_f32);
                        v69 = f32_max_x86(v69, v73->f0x14_f32);
                    }
                continue_b128:
                    v75 = v70 + 1;
                    v62 = v62 + 8;
                    v70 = v75;
                } while (v70 < (int32_t)this->f0x288_32);
                v56 = as_f32((uint32_t)v64);
                v57 = v65;
                v58 = v66;
                v59 = v67;
                v60 = v68;
                v61 = v69;
            }
            v76 = v32 + this->f0x310_f32;
            this->f0x310_f32 = v76;
            v77 = this->f0xb0_f32;
            v78 = this->f0xa4_f32;
            v79 = v78 + v77;
            v80 = this->f0xb4_f32;
            v81 = this->f0xa8_f32;
            v82 = v81 + v80;
            v83 = this->f0xb8_f32;
            v84 = this->f0xac_f32;
            v85 = v84 + v83;
            v86 = v78 - v77;
            v87 = v81 - v80;
            v88 = v84 - v83;
            if (!(v56 > v86) || !(v79 > v56) || !(v57 > v87) || !(v82 > v57) || !(v58 > v88) || !(v85 > v58) || !(v59 > v86) || !(v79 > v59) || !(v60 > v87) || !(v82 > v60) || !(v61 > v88) || !(v85 > v61) || v76 > this->f0x314_f32) {
                sub_1405d8640(this);
                this->f0x310_32 = 0;
            }
        }
        v89 = 1.0f / as_f32(shadow_1);
        v90 = (this->f0x104_f32 - this->f0x2ec_f32) * v89;
        v91 = (this->f0x108_f32 - this->f0x2f0_f32) * v89;
        this->f0x2f4_f32 = (this->f0x100_f32 - this->f0x2e8_f32) * v89;
        this->f0x2f8_f32 = v90;
        this->f0x2fc_f32 = v91;
        v92 = this->f0x104_32;
        v93 = this->f0x108_32;
        this->f0x2e8_32 = this->f0x100_32;
        this->f0x2ec_32 = v92;
        this->f0x2f0_32 = v93;
        if ((this->f0x2d0_32 & 0x40000) != 0) {
            sub_140af5a00(this, 0);
        }
        if ((this->f0x2d0_32 & 0x1000) == 0) {
            sub_140aa30d0(&g_1422fc140, this);
        }
    } else if ((int8_t)this->f0x2d0_8 <= -1) {
        sub_140af8870(this);
        sub_140aa30d0(&g_1422fc140, this);
        sub_140b02fa0(this, 0);
    }
    return;
}
