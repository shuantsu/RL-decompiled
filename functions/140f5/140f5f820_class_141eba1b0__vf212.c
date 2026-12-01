/* class_141eba1b0::vf212 @ 0x140f5f820
 * name: class_141eba1b0::vf212 (vtable); C name class_141eba1b0__vf212
 * 2325 bytes, 86 blocks, 533 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f98b0
 * calls:
 *   0x140f5f876 (indirect)
 *   0x140f5f8a7 sub_140efef80
 *   0x140f5f8fc sub_140e69f80
 *   0x140f5f988 sub_1403a9c70
 *   0x140f5f99e (indirect)
 *   0x140f5f9aa (indirect)
 *   0x140f5f9e7 sub_140e69f80
 *   0x140f5fa31 sub_140e55090
 *   0x140f5fa40 sub_140e1a850
 *   0x140f5fa76 sub_140da1120
 *   0x140f5faac sub_140da1120
 *   0x140f5faba sub_140e55090
 *   0x140f5fac9 sub_140e1a850
 *   0x140f5fae3 sub_140da7b20
 *   0x140f5fb0e sub_14080cfa0
 *   0x140f5fb95 (indirect)
 *   0x140f5fbdf (indirect)
 *   0x140f5fc29 (indirect)
 *   0x140f5fc9e sub_140e1a850
 *   0x140f5fcac sub_140e1a3f0
 *   0x140f5fcbb sub_140e55090
 *   0x140f5fcca (indirect)
 *   0x140f5fd02 sub_140e1a850
 *   0x140f5fd09 sub_140e55090
 *   0x140f5fd5d sub_140e1a850
 *   0x140f5fd64 sub_140e55090
 *   0x140f5fd93 sub_1403a6150
 *   0x140f5fda0 sub_140f487f0
 *   0x140f5fdab sub_1403078b0
 *   0x140f5fdc0 sub_140371760
 *   0x140f5fddb sub_140e46e20
 *   0x140f5fdee sub_140e1a850
 *   0x140f5fe19 sub_140536080
 *   0x140f5fe5e (indirect)
 *   0x140f5fe7d sub_140536080
 *   0x140f5fea3 (indirect)
 *   0x140f5feb2 sub_140efef80
 *   0x140f5feda (indirect)
 *   0x140f5fef9 sub_140536080
 *   0x140f5ff1a (indirect)
 *   0x140f5ff29 (indirect)
 *   0x140f5ff8f sqrt (import)
 *   0x140f5ffaa (indirect)
 *   0x140f5ffd1 (indirect)
 *   0x140f5fffc sub_140f6b270
 *   0x140f600bf sub_140f434f0
 *   0x140f600cf sub_140f434f0
 *   0x140f600dd sub_140f434f0
 *   0x140f600ed sub_140f434f0
 *   0x140f600f5 sub_140f73430
 * structure: 46 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141e93dc0 u"ReplayPlayback"
 * globals:
 *   0x1423c175c g_1423c175c read 4
 *   0x1423db628 g_1423db628 read 8
 *   0x1425164f8 g_1425164f8 read 8
 *   0x142516618 g_142516618 read 8
 *   0x1425166a0 g_1425166a0 read 8
 *   0x1425166a8 g_1425166a8 read 8
 *   0x142516cf8 g_142516cf8 read 8
 *   0x142517008 g_142517008 read 8
 *   0x142517038 g_142517038 read 8
 *   0x142517058 g_142517058 read 8
 *   0x1425170d8 g_1425170d8 read 8
 *   0x142517188 g_142517188 read 8
 *   0x142517750 g_142517750 read|arg 8
 *   0x142517758 g_142517758 read|write 4
 * class: class_141eba1b0 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: void class_141eba1b0__vf212(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5f708::vf111 at 0x140e69e1a, through class_141e5f708::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141eba1b0; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x350_64, f0x358_64, f0x3a0_64, f0x3a8_64, f0x3f8_32, f0x408_64, f0x410_8, f0x410_32, f0x418_64, f0x420_64, f0x428_64, f0x430_64, f0x440_64, f0x448_64, f0x450_64, … (18 in all) */

struct s_140f5f820_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[144];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[256];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[236];
            uint64_t f0x2a0_64; /* struct s_140f5f820_35 * */
            uint8_t _pad_0x2a8[400];
            uint64_t f0x438_64; /* struct s_140f5f820_38 * */
            uint8_t _pad_0x440[304];
            union { uint32_t f0x570_32; float f0x570_f32; };
            uint8_t _pad_0x574[372];
            uint64_t f0x6e8_64; /* struct s_140da1120_0 * */
            uint8_t _pad_0x6f0[272];
            uint64_t f0x800_64; /* struct s_140f5f820_34 * */
            uint8_t _pad_0x808[16];
            uint8_t f0x818_8;
            uint8_t _pad_0x819[3];
            union { uint32_t f0x81c_32; float f0x81c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2072];
            uint32_t f0x818_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_32) == 2080, "");

struct s_140f5f820_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1968];
    uint64_t f0x7b8_64; /* struct s_140f5f820_37 * */
    uint8_t _pad_0x7c0[72];
    uint8_t f0x808_8;
    uint8_t _pad_0x809[319];
    uint8_t f0x948_8;
    uint8_t _pad_0x949[3];
    uint32_t f0x94c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_33) == 2384, "");

struct s_140f5f820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[4];
    union { uint32_t f0x128_32; float f0x128_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_34) == 300, "");

struct s_140da1120_1; /* likely: accessed elsewhere (types.h) */

struct s_140da1120_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5f820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_35) == 168, "");

struct s_140f5f820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_36) == 120, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140371760_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5f820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_37) == 608, "");

struct s_140f5f820_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5f820_38) == 236, "");

// 0x140f5f820 class_141eba1b0__vf212 (2325 bytes)
// likely: that there is no result (heuristic)
void class_141eba1b0__vf212(struct class_141eba1b0 *this, uint128_t a2)
{
    struct s_140f5f820_32 *v1, *v10, *v15, *v21, *v31, *v35, *v62, *v73;
    float v2, v11, v13, v50, v51, v63, v64, v65, v67, v68, v75, v76, v77, v78, v79, v80;
    uint64_t v3, v12, v14, v19, v33, v36, v38, v42, v46, v55, v59;
    struct s_140f5f820_33 *v4, *v30, *v32, *v39, *v47, *v52, *v56, *v61;
    uint32_t v5, v7, v8, v9, v16, v17, v18, v20, v34, v37, v40, v41, v43, v53, v57, v72, v81, v82, v83,
        v84;
    uint128_t v6, v27, v29, v69, v70;
    struct s_140f5f820_35 *v22;
    uint16_t v23, v24;
    void *v25, *v26, *v28, *v49, *v54, *v58, *v71;
    struct s_1403078b0_0 *v44;
    struct s_140371760_0 *v45;
    struct s_140f5f820_37 *v48;
    int32_t v60;
    struct s_140f5f820_36 *v66;
    struct s_140f5f820_38 *v74;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f5f820_32 *)this->f0x408_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = VCALL(v1, 263)(v1) /* likely */;
        v4 = (struct s_140f5f820_33 *)this->f0x498_64;
        if (v4 == NULL) {
            v5 = 0;
        } else if ((v4->f0x808_8 & 2) != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        if ((uint32_t)v3 != 0 || v5 != 0) {
            v6 = sub_140efef80(this->f0x408_64);
        } else {
            v6 = 0;
        }
        v1 = (struct s_140f5f820_32 *)this->f0x408_64;
        v2 = as_f32((uint32_t)v6) / v1->f0x570_f32;
    }
    v7 = this->f0x410_32;
    v8 = *(float_u *)(v1->f0x800_64 + 288) > 0.0f;
    if (v8 == (v7 & 1)) {
        v9 = v7;
    } else {
        this->f0x410_32 = (v7 & 0xfffffffe) | v8;
        sub_140e69f80(this, this->f0x418_64);
        v9 = this->f0x410_32;
    }
    v10 = (struct s_140f5f820_32 *)this->f0x408_64;
    if ((v10->f0x818_8 & 1) == 0) {
        v11 = v10->f0x81c_f32;
        if (f32_unordered(v11, 0.0f)) {
            v12 = 0;
        } else if (!f32_lessgreater(v11, 0.0f)) {
            v12 = 1;
        } else {
            v12 = 0;
        }
    } else {
        v13 = *(float_u *)(v10->f0x800_64 + 296);
        if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
            v12 = 1;
        } else {
            v12 = 0;
        }
    }
    if ((uint32_t)v12 != ((v9 >> 2) & 1)) {
        this->f0x410_32 = (v9 & 0xfffffffb) | (uint32_t)(v12 << 2);
        shadow_0 = v12;
        v14 = (uint64_t)this->vt->vf67;
        ((fn_t)v14)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517058, 0), &shadow_0, 0) /* likely */;
    }
    v15 = (struct s_140f5f820_32 *)this->f0x408_64;
    v16 = (uint32_t)VCALL(v15, 263)(v15) /* likely */;
    v17 = this->f0x410_32;
    if (v16 == ((v17 >> 1) & 1)) {
        this->f0x410_32 = (v16 == 0 ? (uint32_t)2 : 0) | (v17 & 0xfffffffd);
        sub_140e69f80(this, this->f0x428_64);
    }
    v18 = this->f0x410_32;
    v19 = this->f0x408_64 + 2072;
    v20 = *(uint32_u *)v19 ^ v18;
    if (((uint8_t)v20 & 0x20) != 0) {
        this->f0x410_32 = (v20 & 0x20) ^ v18;
        if ((*(uint8_t *)v19 & 0x20) == 0) {
            sub_140e55090(this, this->f0x420_64);
            sub_140e1a850(this, this->f0x450_64);
            sub_140da7b20(*(uint64_u *)(this->f0x408_64 + 1768), this->f0x3a8_64);
        } else {
            sub_140e55090(this, this->f0x450_64);
            sub_140e1a850(this, this->f0x420_64);
            local_98 = 0;
            local_90 = 0;
            local_88 = 0;
            local_80 = 0;
            sub_140da1120(*(uint64_u *)(this->f0x408_64 + 1768), this->f0x3a0_64, &local_88, &local_98);
            local_88 = 0;
            local_80 = 0;
            local_98 = 0;
            local_90 = 0;
            sub_140da1120(*(uint64_u *)(this->f0x408_64 + 1768), this->f0x3a8_64, &local_98, &local_88);
        }
    }
    if ((this->f0x410_8 & 2) != 0) {
        if ((uint32_t)sub_14080cfa0(this->f0x408_64) != 0) {
            v21 = (struct s_140f5f820_32 *)this->f0x408_64;
            v22 = (struct s_140f5f820_35 *)v21->f0x2a0_64;
            v23 = v21->f0xa4_32 - v22->f0xa4_32;
            v24 = v21->f0xa0_32 - v22->f0xa0_32;
            v25 = (void *)(this->f0x2d0_64 + 112);
            VCALL(v25, 3)(v25, *(uint64_u *)&g_142517008, (uint16_t)(v21->f0x9c_32 - v22->f0x9c_32)) /* likely */;
            v26 = (void *)(this->f0x2d0_64 + 112);
            v27 = v_sitof32x4((uint128_t)(v24 < 0x8000 ? (uint32_t)v24 : (uint32_t)((uint64_t)v24 - 0x10000)));
            VCALL(v26, 3)(v26, *(uint64_u *)&g_142516618, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)(insert128(v27, as_u32(as_f32((uint32_t)v27) * 6.1035156e-5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32)) /* likely */;
            v28 = (void *)(this->f0x2d0_64 + 112);
            v29 = v_sitof32x4((uint128_t)(v23 < 0x8000 ? (uint32_t)v23 : (uint32_t)((uint64_t)v23 - 0x10000)));
            VCALL(v28, 3)(v28, *(uint64_u *)&g_142517038, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)(insert128(v29, as_u32(as_f32((uint32_t)v29) * 6.1035156e-5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32)) /* likely */;
        }
    }
    v30 = (struct s_140f5f820_33 *)this->f0x498_64;
    if (v30 != NULL) {
        v31 = (struct s_140f5f820_32 *)this->f0x408_64;
        if (v31 != NULL) {
            v30->f0x94c_32 = v31->f0x81c_32;
        }
    }
    v32 = (struct s_140f5f820_33 *)this->f0x498_64;
    if (v32 == NULL) {
        v33 = 0;
    } else if ((v32->f0x808_8 & 2) != 0) {
        v33 = 1;
    } else {
        v33 = 0;
    }
    v34 = this->f0x410_32;
    if ((uint32_t)v33 != ((v34 >> 3) & 1)) {
        this->f0x410_32 = (v34 & 0xfffffff7) | (uint32_t)(v33 << 3);
        if ((uint32_t)v33 == 0) {
            sub_140e1a3f0(this, this->f0x350_64);
            sub_140e55090(this, this->f0x430_64);
        } else {
            sub_140e1a850(this, this->f0x430_64);
        }
    }
    v35 = (struct s_140f5f820_32 *)this->f0x408_64;
    v36 = VCALL(v35, 264)(v35) /* likely */;
    v37 = this->f0x410_32;
    if ((uint32_t)v36 != ((v37 >> 6) & 1)) {
        this->f0x410_32 = ((((uint32_t)v36 << 6) ^ v37) & 0x40) ^ v37;
        v38 = this->f0x448_64;
        if ((uint32_t)v36 == 0) {
            sub_140e55090(this, v38);
        } else {
            sub_140e1a850(this, v38);
        }
    }
    v39 = (struct s_140f5f820_33 *)this->f0x498_64;
    if (v39 == NULL) {
        v40 = 0;
    } else if ((v39->f0x948_8 & 2) != 0) {
        v40 = 1;
    } else {
        v40 = 0;
    }
    v41 = this->f0x410_32;
    if (v40 != ((v41 >> 4) & 1)) {
        this->f0x410_32 = (v41 & 0xffffffef) | (v40 << 4);
        v42 = this->f0x440_64;
        if (v40 == 0) {
            sub_140e55090(this, v42);
        } else {
            sub_140e1a850(this, v42);
        }
    }
    v43 = *(uint32_u *)&g_142517758;
    if (((uint8_t)v43 & 1) == 0) {
        *(uint32_u *)&g_142517758 = v43 | 1;
        sub_1403a6150(&g_142517750, u"ReplayPlayback", 1);
    }
    v44 = *(ptr_u *)&g_1423db628;
    v45 = (struct s_140371760_0 *)sub_1403078b0(v44, sub_140f487f0());
    if (v45 != NULL) {
        v46 = sub_140371760(v45, &shadow_0);
        if (*(uint64_u *)v46 == *(uint64_u *)&g_142517750) {
            if ((uint32_t)sub_140e46e20(this, this->f0x358_64) == 0) {
                sub_140e1a850(this, this->f0x358_64);
            }
        }
    }
    v47 = (struct s_140f5f820_33 *)this->f0x498_64;
    if (v47 != NULL) {
        v48 = (struct s_140f5f820_37 *)v47->f0x7b8_64;
        if (v48 != NULL) {
            v49 = (void *)sub_140536080(v47, v48->f0x258_32) /* likely */;
            if (v49 != NULL) {
                v50 = this->f0x4a8_f32;
                v51 = f32_min_x86(as_f32((uint32_t)a2) * this->f0x3f8_f32, 1.0f) * (v2 - v50) + v50;
                this->f0x4a8_f32 = v51;
                VCALL(v49, 129)(v49, *(uint64_u *)&g_1425170d8, insert128(a2, as_u32(v51), 0, 32)) /* likely */;
            }
            v52 = (struct s_140f5f820_33 *)this->f0x498_64;
            v53 = *(uint32_u *)(v52->f0x7b8_64 + 604);
            if (v53 != -1) {
                v54 = (void *)sub_140536080(v52, v53) /* likely */;
                if (v54 != NULL) {
                    v55 = *(uint64_u *)(*(uint64_u *)v54 + 1032);
                    ((fn_t)v55)(v54, *(uint64_u *)&g_1425170d8, v55) /* likely */;
                }
            }
            if (v16 != 0) {
                sub_140efef80(this->f0x408_64);
            }
            v56 = (struct s_140f5f820_33 *)this->f0x498_64;
            if ((int32_t)VCALL(v56, 137)(v56) /* likely */ >= 1) {
                v57 = 0;
                for (;;) {
                    v58 = (void *)sub_140536080(this->f0x498_64, v57) /* likely */;
                    if (v58 != NULL) {
                        v59 = *(uint64_u *)(*(uint64_u *)v58 + 1032);
                        ((fn_t)v59)(v58, *(uint64_u *)&g_142517188, v59) /* likely */;
                    }
                    v60 = v57 + 1;
                    v61 = (struct s_140f5f820_33 *)this->f0x498_64;
                    if (v60 < (int32_t)VCALL(v61, 137)(v61) /* likely */) {
                        v57 = v60;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if ((int8_t)this->f0x410_8 > -1) {
        return;
    }
    v62 = (struct s_140f5f820_32 *)this->f0x408_64;
    v63 = v62->f0x1b0_f32;
    v64 = v62->f0x1a8_f32;
    v65 = v62->f0x1ac_f32;
    v66 = (struct s_140f5f820_36 *)this->f0x2d0_64;
    v67 = v63 * v63;
    v68 = v65 * v65 + v64 * v64 + v67;
    v69 = v_fconvert32to64x2((uint64_t)as_u32(v68));
    if (0.0 > as_f64((uint64_t)v69)) {
        sqrt(v69, v68, v67, /*out xmm0*/ &v70) /* likely */;
    } else {
        v70 = v_fsqrt64x2(v69);
    }
    VCALL(&v66->f0x70_64, 3)((void *)v66 + 112, *(uint64_u *)&g_1425164f8, (float)as_f64((uint64_t)v70)) /* likely */;
    v71 = (void *)(this->f0x2d0_64 + 112);
    VCALL(v71, 3)(v71, *(uint64_u *)&g_142516cf8, *(uint32_u *)(this->f0x408_64 + 152)) /* likely */;
    v72 = *(uint64_u *)&g_1425166a8;
    if ((int32_t)v72 >= 1) {
        if (*(uint64_u *)(*(uint64_u *)&g_1425166a0 + ((int64_t)(int32_t)(*(uint32_u *)&g_1423c175c % v72) << 3)) == (uint64_t)this) {
            sub_140f6b270(this);
        }
    }
    v73 = (struct s_140f5f820_32 *)this->f0x408_64;
    v74 = (struct s_140f5f820_38 *)v73->f0x438_64;
    v75 = v73->f0x1b0_f32;
    v76 = v73->f0x1a8_f32;
    v77 = v73->f0x1ac_f32;
    v78 = v77 * v74->f0xd4_f32 + v76 * v74->f0xd0_f32 + v75 * v74->f0xd8_f32;
    v79 = v77 * v74->f0xe4_f32 + v76 * v74->f0xe0_f32 + v75 * v74->f0xe8_f32;
    v80 = as_f32((uint32_t)((uint128_t)as_u32(v79) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v80 > 500.0f) || !(v80 > v78)) {
        if (!(v78 > -50.0f)) {
            v81 = 1;
            v82 = 0;
            v83 = 0;
        } else {
            v81 = 0;
            v82 = 1;
            v83 = 1;
        }
        v84 = v81;
    } else {
        v84 = !(v79 > 0.0f);
        v81 = v79 > 0.0f;
        v82 = v81;
        v83 = v84;
    }
    sub_140f434f0(this, 0, v81);
    sub_140f434f0(this, 1, v84);
    sub_140f434f0(this, 2, v82);
    sub_140f434f0(this, 3, v83);
    sub_140f73430(this);
    return;
}
