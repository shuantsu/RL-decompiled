/* class_141d395d8::vf4 @ 0x140add040
 * name: class_141d395d8::vf4 (vtable); C name class_141d395d8__vf4
 * 1750 bytes, 83 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140add064 class_141d30380::vf4
 *   0x140add06e sub_140afae90
 *   0x140add102 sub_140324c10
 *   0x140add123 memcpy (import)
 *   0x140add134 sub_1403ad960
 *   0x140add158 sub_1403963c0
 *   0x140add16b sub_140324820
 *   0x140add1c0 sub_140324c10
 *   0x140add1d1 sub_14037bae0
 *   0x140add207 sub_140324c10
 *   0x140add218 sub_14037bae0
 *   0x140add250 sub_140324c10
 *   0x140add261 sub_140702670
 *   0x140add299 sub_140324c10
 *   0x140add2aa sub_140702670
 *   0x140add2e2 sub_140324c10
 *   0x140add2f3 sub_140702670
 *   0x140add32b sub_140324c10
 *   0x140add33c sub_140702670
 *   0x140add374 sub_140324c10
 *   0x140add385 sub_140702670
 *   0x140add3b4 sub_140324c10
 *   0x140add3c5 sub_14037bae0
 *   0x140add433 sub_140324c10
 *   0x140add467 sub_1402d7bd0
 *   0x140add48f sub_140324c10
 *   0x140add5c2 sub_1403c4d50
 *   0x140add5df wcsstr (import)
 *   0x140add5f0 _wtoi (import)
 *   0x140add615 sub_1407140b0
 *   0x140add64c sub_1407140b0
 *   0x140add689 sub_140324820
 * structure: 45 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141d37fd0 u"TrailEmitter %s --> MaxParticleInTrailCount == 0!"
 *   0x141d382e0 u"TrailSourceOffset"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141d395d8 (slot 4, overrides class_141d30380::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d395d8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 * virtual caller (likely): class_141d53830::vf107 at 0x140b47d33, through class_141d395d8::vf4
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1b0_64, f0x1b8_64, f0x1c0_32, f0x1c8_64, f0x1d0_32, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x208_64, f0x210_32, f0x214_32, f0x21c_32, … (40 in all) */

struct s_140add040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140add040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add040_32) == 136, "");

struct s_140add040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add040_33) == 144, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140add040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[48];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add040_34) == 176, "");

struct s_140add040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[76];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add040_35) == 740, "");

struct s_140add040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140add040_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add040_36) == 16, "");

struct s_140add040_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140add040_37) == 104, "");

// 0x140add040 class_141d395d8__vf4 (1750 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__vf4(struct class_141d395d8 *this, struct s_1403ad810_0 *a2, uint64_t a3)
{
    struct s_140add040_33 *v1, *v24;
    uint32_t v2, v22, v40;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v28, v29, v31, v39, v41, v45, v47, v48,
        v49, v50, v52, v53, v54, v55, v56;
    int32_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v25, v26, v27, v35, v37, v44, v46, v57;
    struct s_140add040_34 *v30;
    uint8_t v32, v51;
    struct s_140add040_35 *v33, *v38;
    void *v34;
    struct s_140add040_36 *v36;
    uint128_t v42, v43;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    class_141d30380__vf4((struct class_141d30380 *)this, a2, a3);
    v1 = *(ptr_u *)(sub_140afae90(a2, 0) + 128);
    this->f0x1b0_64 = (uint64_t)v1;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    if ((int32_t)v1->f0x84_32 <= 0) {
        v1->f0x84_32 = 1;
    }
    *(uint32_u *)(this->f0x1b0_64 + 132) = 1;
    if (*(uint32_u *)(this->f0x1b0_64 + 136) == 0) {
        if (a2 != NULL) {
            sub_1403ad960(a2, &local_88, 0);
            v2 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v3 = sub_140324c10(0, 10, 8) /* likely */;
            local_88 = v3;
            v4 = *(uint32_u *)local_80;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"TrailEmitter %s --> MaxParticleInTrailCount == 0!", v2 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_80 = 0;
        v5 = local_88;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        *(uint32_u *)(this->f0x1b0_64 + 136) = 1;
    }
    v6 = *(uint32_u *)(this->f0x1b0_64 + 132);
    this->f0x21c_32 = v6;
    this->f0x228_32 = 0;
    if (this->f0x22c_32 != (uint32_t)v6) {
        this->f0x22c_32 = v6;
        v7 = this->f0x220_64;
        if (v7 != 0 || v6 >= 1) {
            this->f0x220_64 = sub_140324c10(v7, (uint32_t)(v6 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 544, this->f0x21c_32);
    v8 = this->f0x21c_32;
    this->f0x288_32 = 0;
    if (this->f0x28c_32 != (uint32_t)v8) {
        this->f0x28c_32 = v8;
        v9 = this->f0x280_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0x280_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 640, this->f0x21c_32);
    v10 = this->f0x21c_32;
    this->f0x238_32 = 0;
    if (this->f0x23c_32 != (uint32_t)v10) {
        this->f0x23c_32 = v10;
        v11 = this->f0x230_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x230_64 = sub_140324c10(v11, (uint32_t)(v10 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 560, this->f0x21c_32);
    v12 = this->f0x21c_32;
    this->f0x248_32 = 0;
    if (this->f0x24c_32 != (uint32_t)v12) {
        this->f0x24c_32 = v12;
        v13 = this->f0x240_64;
        if (v13 != 0 || v12 >= 1) {
            this->f0x240_64 = sub_140324c10(v13, (uint32_t)(v12 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 576, this->f0x21c_32);
    v14 = this->f0x21c_32;
    this->f0x258_32 = 0;
    if (this->f0x25c_32 != (uint32_t)v14) {
        this->f0x25c_32 = v14;
        v15 = this->f0x250_64;
        if (v15 != 0 || v14 >= 1) {
            this->f0x250_64 = sub_140324c10(v15, (uint32_t)(v14 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 592, this->f0x21c_32);
    v16 = this->f0x21c_32;
    this->f0x268_32 = 0;
    if (this->f0x26c_32 != (uint32_t)v16) {
        this->f0x26c_32 = v16;
        v17 = this->f0x260_64;
        if (v17 != 0 || v16 >= 1) {
            this->f0x260_64 = sub_140324c10(v17, (uint32_t)(v16 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 608, this->f0x21c_32);
    v18 = this->f0x21c_32;
    this->f0x278_32 = 0;
    if (this->f0x27c_32 != (uint32_t)v18) {
        this->f0x27c_32 = v18;
        v19 = this->f0x270_64;
        if (v19 != 0 || v18 >= 1) {
            this->f0x270_64 = sub_140324c10(v19, (uint32_t)(v18 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 624, this->f0x21c_32);
    v20 = this->f0x21c_32;
    this->f0x288_32 = 0;
    if (this->f0x28c_32 != (uint32_t)v20) {
        this->f0x28c_32 = v20;
        v21 = this->f0x280_64;
        if (v21 != 0 || v20 >= 1) {
            this->f0x280_64 = sub_140324c10(v21, (uint32_t)(v20 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 640, this->f0x21c_32);
    this->f0x1e4_32 = this->f0x1e4_32 | 1;
    v22 = this->f0x1e4_32;
    this->f0x1e4_32 = ((v22 ^ *(uint32_u *)(this->f0x1b0_64 + 140)) & 2) ^ v22;
    this->f0x1e8_64 = 0xffffffffffffffff;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x210_32 = 0;
    if (this->f0x214_32 != 0) {
        this->f0x214_32 = 0;
        v23 = this->f0x208_64;
        if (v23 != 0) {
            this->f0x208_64 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    }
    v24 = (struct s_140add040_33 *)this->f0x1b0_64;
    v25 = this->f0x210_32;
    v26 = v25 + 1;
    this->f0x210_32 = v26;
    v27 = this->f0x214_32;
    if (v26 > v27) {
        v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 4);
        this->f0x214_32 = v28;
        v29 = this->f0x208_64;
        if (v29 != 0 || (int32_t)v28 >= 1) {
            this->f0x208_64 = sub_140324c10(v29, (uint32_t)(v28 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(this->f0x208_64 + ((int64_t)v25 << 2)) = v24->f0x7c_32;
    v30 = (struct s_140add040_34 *)this->f0x1b8_64;
    if (v30 == NULL) {
        return;
    }
    v31 = v30->f0x74_64;
    if (v31 == 0) {
        return;
    }
    v32 = v30->f0x70_8;
    if (v32 == 1) {
        if (this->f0x2a8_64 != 0) {
            return;
        }
        v33 = (struct s_140add040_35 *)this->f0x10_64;
        if ((int32_t)v33->f0x288_32 < 1) {
            return;
        }
        v34 = (void *)v33->f0x280_64;
        v35 = 0;
        do {
            v36 = *(ptr_u *)v34;
            if (v36 == NULL) goto continue_b79;
            if (*(uint64_u *)(v36->f0x8_64 + 96) == v31) {
                this->f0x2a8_64 = (uint64_t)v36;
                return;
            }
        continue_b79:
            v37 = v35 + 1;
            v34 = v34 + 8;
            v35 = v37;
        } while (v35 < (int32_t)v33->f0x288_32);
    } else {
        if (v32 != 2) {
            return;
        }
        if (this->f0x290_64 != 0) {
            return;
        }
        v38 = (struct s_140add040_35 *)this->f0x10_64;
        if ((int32_t)v38->f0x2e0_32 >= 1) {
            v39 = 0;
            v40 = 0;
            for (;;) {
                v41 = v38->f0x2d8_64 + v39;
                v42 = *(uint128_u *)v41;
                *(uint128_u *)local_78 = v42;
                *(uint128_u *)local_68 = *(uint128_u *)(v41 + 16);
                local_58 = *(uint128_u *)(v41 + 32);
                v43 = *(uint128_u *)(v41 + 48);
                local_48 = v43;
                local_38 = *(uint64_u *)(v41 + 64);
                if ((uint64_t)v42 == v31) break;
                v44 = v40 + 1;
                if (v44 >= (int32_t)v38->f0x2e0_32) goto L_b61;
                v39 = v39 + 72;
                v40 = v44;
            }
            this->f0x290_64 = v43;
        }
    L_b61:
        if ((int32_t)v30->f0xac_32 < 1 || (int32_t)v38->f0x2e0_32 < 1) {
            return;
        }
        v45 = 0;
        v46 = 0;
        do {
            v47 = v38->f0x2d8_64 + v45;
            *(uint128_u *)local_78 = *(uint128_u *)v47;
            *(uint128_u *)local_68 = *(uint128_u *)(v47 + 16);
            local_58 = *(uint128_u *)(v47 + 32);
            local_48 = *(uint128_u *)(v47 + 48);
            local_38 = *(uint64_u *)(v47 + 64);
            sub_1403c4d50(local_78, &local_88);
            v48 = wcsstr(*(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, u"TrailSourceOffset") /* likely */;
            if (v48 != 0) {
                v49 = _wtoi(v48) /* likely */;
                v50 = (int32_t)v49;
                if ((int32_t)v49 >= 0) {
                    v51 = *(uint8_t *)&local_78[8];
                    if (v51 != 3) {
                        if (v51 == 1) {
                            sub_1407140b0((void *)this + 664, (uint32_t)v49, 1);
                            v52 = v50 * 12;
                            v53 = this->f0x298_64 + v52;
                            *(uint64_u *)v53 = 0;
                            *(uint32_u *)(v53 + 8) = 0;
                            v54 = this->f0x298_64 + v52;
                            *(uint32_u *)v54 = *(uint32_u *)&local_78[12];
                            *(uint64_u *)(v54 + 4) = 0;
                        }
                    } else {
                        sub_1407140b0((void *)this + 664, (uint32_t)v49, 1);
                        v55 = this->f0x298_64 + v50 * 12;
                        *(uint64_u *)v55 = *(uint64_u *)&local_68[4];
                        *(uint32_u *)(v55 + 8) = *(uint32_u *)&local_68[12];
                    }
                }
            }
            *(uint64_u *)local_80 = 0;
            v56 = local_88;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
                local_88 = 0;
            }
            v57 = v46 + 1;
            v38 = (struct s_140add040_35 *)this->f0x10_64;
            v45 = v45 + 72;
            v46 = v57;
        } while (v46 < (int32_t)v38->f0x2e0_32);
    }
    return;
}
