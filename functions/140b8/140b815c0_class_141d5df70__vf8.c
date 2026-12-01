/* class_141d5df70::vf8 @ 0x140b815c0
 * name: class_141d5df70::vf8 (vtable); C name class_141d5df70__vf8
 * 1993 bytes, 109 blocks, 467 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b815da sub_1405c1700
 *   0x140b815f7 sub_140b7d870
 *   0x140b81652 sub_14038f5c0
 *   0x140b816b9 class_141b5e8a8::class_141b5e8a8
 *   0x140b816e0 sub_1403ad9a0
 *   0x140b816ec sub_1403ae6f0
 *   0x140b81712 sub_14053af80
 *   0x140b8171e sub_14053e2c0
 *   0x140b81730 sub_14033a060
 *   0x140b817a1 memmove (import)
 *   0x140b817b5 sub_1402d7bd0
 *   0x140b817dc sub_140324c10
 *   0x140b81918 (indirect)
 *   0x140b8193c sub_140b74d60
 *   0x140b81950 (indirect)
 *   0x140b81984 (indirect)
 *   0x140b819e1 sub_140b94610
 *   0x140b81a3a sub_140b8c740
 *   0x140b81a77 sub_140b9a340
 *   0x140b81a9e (indirect)
 *   0x140b81ac5 sub_1403963c0
 *   0x140b81ada sub_140324820
 *   0x140b81afd sub_1403ab8b0
 *   0x140b81b18 (indirect)
 *   0x140b81b3f sub_1403963c0
 *   0x140b81b54 sub_140324820
 *   0x140b81b76 (indirect)
 *   0x140b81bab memmove (import)
 *   0x140b81bc8 sub_1402d7bd0
 *   0x140b81bf8 sub_140324c10
 * structure: 59 ifs, 0 switches, 10 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d5c310 u"Terrain::PostLoad> CachedMaterial failed to compile? Ditchin..."
 *   0x141d5c3a0 u"Terrain::PostLoad> CachedMaterial failed to compile? Forcing..."
 *   0x141d5d5b2 u"TerrainComponent"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c2a44 g_1422c2a44 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f72b8 g_1424f72b8 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425098d0 g_1425098d0 read|write 8
 * class: class_141d5df70 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i64@rax class_141d5df70__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64, f0x78_32, f0x7c_32, f0x278_64, f0x288_64, f0x290_32, f0x2c0_64, f0x2c8_32, f0x2f8_32, f0x2fc_32, f0x308_32, f0x310_64, f0x318_32, f0x31c_32, f0x330_32, … (20 in all) */

struct s_140b815c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_32) == 508, "");

struct s_140b815c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b815c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b815c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b815c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_34) == 136, "");

struct s_140b815c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[12];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_35) == 472, "");

struct s_140b815c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_36) == 1108, "");

struct s_140b815c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_37) == 700, "");

struct s_140b815c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[432];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_38) == 588, "");

struct s_140b815c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_39) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b815c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_40) == 12, "");

struct s_140b815c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b815c0_41) == 656, "");

// 0x140b815c0 class_141d5df70__vf8 (1993 bytes)
// likely: the result (heuristic)
uint64_t class_141d5df70__vf8(struct class_141d5df70 *this)
{
    struct s_140b815c0_32 *v1;
    int32_t v2, v12, v16, v18, v25, v27, v29, v31, v33, v34, v35, v41, v42, v51, v55, v58, v61, v63, v64,
        v65, v66, v67, v70, v71, v72, v77, v78, v79;
    uint64_t v3, v8, v13, v14, v15, v17, v26, v30, v37, v38, v39, v40, v45, v46, v48, v49, v52, v53, v54,
        v57, v59, v75;
    void *v4, *v9, *v28, *v50, *v69;
    struct s_140b815c0_33 *v5;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    struct s_140b815c0_34 *v10;
    uint32_t v11, v20, v21, v22, v23, v24, v36, v56, v62, v68, v73, v74, v76;
    struct s_140b815c0_35 *v19;
    struct s_140b815c0_37 *v32;
    struct s_140b815c0_38 *v43;
    struct s_140b815c0_40 *v44;
    struct s_140b815c0_39 *v47;
    struct s_140b815c0_41 *v60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1405c1700((struct class_141b7eaa0 *)this);
    v1 = (struct s_140b815c0_32 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 655) {
        sub_140b7d870(this);
    }
    if ((int32_t)this->f0x78_32 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = *(ptr_u *)&g_1425098d0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x70_64);
            if (v5 == NULL) goto continue_b27;
            if (v4 == NULL) {
                v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                *(ptr_u *)shadow_0 = v6;
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 768, 0, 0, u"TerrainComponent", u"Engine", u"Engine", 0x408408400004000, class_141d5e630__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1425098d0 = v7;
                v8 = *(uint64_u *)&g_142471e78;
                if (v8 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v8 = *(uint64_u *)&g_142471e78;
                    v7 = *(ptr_u *)&g_1425098d0;
                }
                v9 = *(ptr_u *)&g_1424f66d0;
                if (v9 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v9 = *(ptr_u *)&g_1424f66d0;
                }
                sub_14033a060(v9, v7, v8);
                v4 = *(ptr_u *)&g_1425098d0;
                if (v4 == NULL) goto L_b20;
            }
            v10 = (struct s_140b815c0_34 *)v5->f0x50_64;
            if (v10 == NULL) goto continue_b27;
            while (v10 != v4) {
                v10 = (struct s_140b815c0_34 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b27;
            }
        L_b20:
            v11 = v2 - 1;
            v3 = v3 - 8;
            v12 = this->f0x78_32 + ~v2;
            if (v12 != 0) {
                v13 = this->f0x70_64;
                memmove(v13 + ((int64_t)v2 << 3), v13 + ((int64_t)(v2 + 1) << 3), (int64_t)v12 << 3, v13) /* likely */;
            }
            this->f0x78_32 = this->f0x78_32 - 1;
            v14 = sub_1402d7bd0(this->f0x78_32, this->f0x7c_32, 8);
            if ((uint32_t)v14 == this->f0x7c_32) {
                v2 = v11;
                v4 = *(ptr_u *)&g_1425098d0;
            } else {
                this->f0x7c_32 = v14;
                v15 = this->f0x70_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    this->f0x70_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                    v2 = v11;
                    v4 = *(ptr_u *)&g_1425098d0;
                } else {
                    v2 = v11;
                    v4 = *(ptr_u *)&g_1425098d0;
                }
            }
        continue_b27:
            v16 = v2 + 1;
            v2 = v16;
            v3 = v3 + 8;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    if ((int32_t)this->f0x2c8_32 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + this->f0x2c0_64);
            if (v19 != NULL) {
                v20 = v19->f0x18c_32;
                v21 = (((this->f0x348_32 << 17) ^ v20) & 0x80000) ^ v20;
                v19->f0x18c_32 = v21;
                v22 = (((this->f0x348_32 << 17) ^ v21) & 0x200000) ^ v21;
                v19->f0x18c_32 = v22;
                v23 = (((this->f0x348_32 << 17) ^ v22) & 0x100000) ^ v22;
                v19->f0x18c_32 = v23;
                v24 = v19->f0x190_32;
                v19->f0x190_32 = (((this->f0x348_32 << 2) ^ v24) & 0x100) ^ v24;
                v19->f0x18c_32 = (((this->f0x348_32 << 21) ^ v23) & 0x20000000) ^ v23;
                v19->f0x1c0_32 = this->f0x358_32;
                v19->f0x1d0_64 = this->f0x350_64;
            }
            v25 = v18 + 1;
            v17 = v17 + 8;
            v18 = v25;
        } while (v18 < (int32_t)this->f0x2c8_32);
    }
    if ((*(uint32_u *)&g_1423c1728 == 1 || *(uint32_u *)&g_1423c1724 == 1) && (*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x1000) != 0) {
        this->f0x2fc_32 = this->f0x2f8_32;
    }
    this->vt->vf211(this) /* likely */;
    sub_140b74d60(this, 0, 0, this->f0x330_32 - 1, this->f0x334_32 - 1);
    if (*(uint32_u *)&g_1423c1728 == 0) {
        this->vt->vf212(this) /* likely */;
    }
    if ((int32_t)this->f0x290_32 >= 1) {
        v26 = 0;
        v27 = 0;
        do {
            v28 = *(ptr_u *)(v26 + this->f0x288_64 + 16);
            if (v28 != NULL) {
                VCALL(v28, 41)(v28) /* likely */;
            }
            v29 = v27 + 1;
            v26 = v26 + 56;
            v27 = v29;
        } while (v27 < (int32_t)this->f0x290_32);
    }
    if ((int32_t)this->f0x2c8_32 >= 1) {
        v30 = 0;
        v31 = 0;
        do {
            v32 = *(ptr_u *)(v30 + this->f0x2c0_64);
            if (v32 == NULL) goto continue_b50;
            if ((int32_t)v32->f0x2b8_32 < 1) goto continue_b50;
            v33 = 0;
            do {
                sub_140b94610(this, ((int64_t)v33 << 4) + v32->f0x2b0_64);
                v34 = v33 + 1;
                v33 = v34;
            } while (v33 < (int32_t)v32->f0x2b8_32);
        continue_b50:
            v35 = v31 + 1;
            v30 = v30 + 8;
            v31 = v35;
        } while (v31 < (int32_t)this->f0x2c8_32);
    }
    if (*(uint32_u *)&g_1424f72b8 == 0) {
        v36 = *(uint32_u *)&g_1423b0ce0;
        if (((uint8_t)v36 & 0x41) == 0) {
            if ((v36 & 0x2002) == 0) {
                if (*(uint32_u *)&g_1423b8e04 != 0) {
                    v37 = *(uint32_u *)&g_1422c2a44;
                    sub_140b8c740(this, v37, 0);
                } else {
                    v38 = *(uint32_u *)&g_1422c2a40;
                    sub_140b8c740(this, v38, 0);
                }
            }
        } else {
            v39 = 4;
            sub_140b8c740(this, v39, 0);
        }
    }
    if ((int32_t)this->f0x318_32 >= 1) {
        v40 = 0;
        v41 = 0;
        v42 = 1;
        do {
            v43 = *(ptr_u *)(v40 + this->f0x310_64);
            if (v43 == NULL) goto continue_b86;
            sub_140b9a340(v43);
            if (*(uint32_u *)&g_1423b8e04 == 0) {
                if (v43->f0x90_64 != 0 && v43->f0x248_32 != 0) {
                    if ((int32_t)sub_1403ab8b0(this) > 660) goto continue_b86;
                }
                v44 = (struct s_140b815c0_40 *)VCALL(v43, 63)(v43, &local_48) /* likely */;
                if (v44->f0x8_32 == 0) {
                    v45 = (uint64_t)&g_141a682c0;
                } else {
                    v45 = v44->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Terrain::PostLoad> CachedMaterial failed to compile\? Forcing re-compilation of materal %s", v45) /* likely */;
                local_40 = 0;
                v46 = local_48;
                if (v46 != 0) {
                    sub_140324820(v46) /* likely */;
                    local_48 = 0;
                }
            } else {
                if (v43->f0x90_64 != 0) goto continue_b86;
                v47 = (struct s_140b815c0_39 *)VCALL(v43, 63)(v43, &local_58) /* likely */;
                if (v47->f0x8_32 == 0) {
                    v48 = (uint64_t)&g_141a682c0;
                } else {
                    v48 = v47->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Terrain::PostLoad> CachedMaterial failed to compile\? Ditching %s", v48) /* likely */;
                local_50 = 0;
                v49 = local_58;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    local_58 = 0;
                }
            }
            v50 = *(ptr_u *)(v40 + this->f0x310_64);
            if (v50 != NULL) {
                VCALL(v50, 0)(v50, 1) /* likely */;
            }
            *(uint64_u *)(v40 + this->f0x310_64) = 0;
            v51 = ~v41 + this->f0x318_32;
            if (v51 != 0) {
                v52 = this->f0x310_64;
                memmove(v52 + ((int64_t)v41 << 3), v52 + ((int64_t)v42 << 3), (int64_t)v51 << 3) /* likely */;
            }
            this->f0x318_32 = this->f0x318_32 - 1;
            v53 = sub_1402d7bd0(this->f0x318_32, this->f0x31c_32, 8);
            if ((uint32_t)v53 != this->f0x31c_32) {
                this->f0x31c_32 = v53;
                v54 = this->f0x310_64;
                if (v54 != 0 || (int32_t)v53 >= 1) {
                    this->f0x310_64 = sub_140324c10(v54, (uint32_t)(v53 << 3), 8) /* likely */;
                }
            }
            v41 = v41 - 1;
            v42 = v42 - 1;
            v40 = v40 - 8;
        continue_b86:
            v55 = v41 + 1;
            v40 = v40 + 8;
            v41 = v55;
            v42 = v42 + 1;
        } while (v41 < (int32_t)this->f0x318_32);
    }
    v56 = this->f0x2f8_32;
    this->f0x308_32 = v56;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return v56;
    }
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)this->f0x2c8_32 < 1) {
        return v56;
    }
    v57 = 0;
    v58 = 0;
    do {
        v59 = this->f0x2c0_64;
        v60 = *(ptr_u *)(v59 + v57);
        if (v60 == NULL) goto continue_b107;
        v61 = v60->f0x284_32;
        v62 = this->f0x2f8_32;
        v63 = v60->f0x28c_32 * v62 + v61;
        if (v61 >= v63) {
            v59 = this->f0x2c0_64;
            *(uint64_u *)(v59 + v57) = 0;
        } else {
            v64 = v60->f0x280_32;
            v65 = v60->f0x288_32 * v62 + v64;
            shadow_1 = v65;
            v66 = v65;
            v67 = v61;
            do {
                if (v64 >= v66) goto continue_140b81d19;
                v68 = this->f0x330_32;
                v69 = (void *)this->f0x278_64;
                v70 = v68 - 1;
                v71 = this->f0x334_32 - 1;
                v72 = v64;
                do {
                    if (v72 > -1) {
                        v73 = v72 < v70 ? v72 : v70;
                    } else {
                        v73 = 0;
                    }
                    if (v67 > -1) {
                        v74 = v67 < v71 ? v67 : v71;
                    } else {
                        v74 = 0;
                    }
                    v75 = (int32_t)(v74 * v68 + v73) + (uint64_t)v69;
                    if (v75 == 0) goto continue_140b81d0a;
                    v76 = ~(uint32_t)*(uint8_t *)v75;
                    if (((uint8_t)v76 & 1) != 0) {
                        v58 = *(uint32_u *)shadow_0;
                        v59 = v76;
                        goto continue_b107;
                    }
                continue_140b81d0a:
                    v77 = v72 + 1;
                    v72 = v77;
                } while (v72 < v65);
            continue_140b81d19:
                v78 = v67 + 1;
                v66 = shadow_1;
                v67 = v78;
            } while (v67 < v63);
            v58 = *(uint32_u *)shadow_0;
            v59 = this->f0x2c0_64;
            *(uint64_u *)(v59 + v57) = 0;
        }
    continue_b107:
        v79 = v58 + 1;
        *(uint32_u *)shadow_0 = v79;
        v57 = v57 + 8;
        v58 = v79;
    } while (v58 < (int32_t)this->f0x2c8_32);
    return v59;
}
