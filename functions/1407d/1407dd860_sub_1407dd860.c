/* sub_1407dd860 @ 0x1407dd860
 * 1261 bytes, 57 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dd88a sub_14080b080
 *   0x1407dd8a4 sub_1406c8860
 *   0x1407dd8c9 sub_1403b9410
 *   0x1407dd8d6 sub_1406c8860
 *   0x1407dd911 sub_1407d5330
 *   0x1407dd925 sub_1406c8860
 *   0x1407dd94a sub_1403b9410
 *   0x1407dd957 sub_1406c8860
 *   0x1407dd991 sub_1407d5330
 *   0x1407dd99b sub_14038f5c0
 *   0x1407dd9d4 sub_14038f5c0
 *   0x1407dda1a sub_140324c10
 *   0x1407dda45 (indirect)
 *   0x1407dda6a sub_1402d7bd0
 *   0x1407dda8b sub_140324c10
 *   0x1407ddab3 sub_1405e1590
 *   0x1407ddad6 (indirect)
 *   0x1407ddae6 sub_1407c41f0
 *   0x1407ddb35 sub_14077ed20
 *   0x1407ddb4d sub_1417096b8
 *   0x1407ddb5d (indirect)
 *   0x1407ddc8d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407ddcb3 (indirect)
 *   0x1407ddce1 sub_140324c10
 *   0x1407ddd01 sub_140324820
 *   0x1407ddd11 sub_1417096b8
 * structure: 31 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ca0598 u"Exploring"
 * globals:
 *   0x141c99cd0 g_141c99cd0 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe0f4 g_1424fe0f4 read 4
 *   0x1424fe0f8 g_1424fe0f8 read 4
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 * interface:
 *   signature: i32@rax sub_1407dd860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dd860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dd860_32 * */
    uint64_t f0x3a0_64; /* struct s_1407dd860_34 * */
    uint8_t _pad_0x3a8[8];
    uint64_t f0x3b0_64; /* struct class_1334 * */
    uint64_t f0x3b8_64; /* struct s_1407dd860_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_0) == 960, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1407dd860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407dd860_33 * */
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_32) == 108, "");

struct s_1407dd860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407dd860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_33) == 136, "");

struct s_1407dd860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407dd860_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_34) == 88, "");

struct s_1407dd860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407dd860_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_35) == 136, "");

struct class_141c99cd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_1407dd860_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_36) == 16, "");

struct s_1407dd860_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407dd860_38 * */
    uint64_t f0x8_64; /* struct s_1407dd860_37 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_37) == 24, "");

struct s_1407dd860_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407dd860_39 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_38) == 64, "");

struct s_1407dd860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd860_39) == 860, "");

// 0x1407dd860 sub_1407dd860 (1261 bytes)
// likely: the result (heuristic)
int32_t sub_1407dd860(struct s_1407dd860_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8, v12, v13, v20, v21, v29, v34, v36;
    struct s_1407dd860_32 *v3;
    struct s_1407dd860_33 *v5;
    struct s_1407dd860_34 *v7;
    struct s_1407dd860_35 *v9;
    struct class_141c99cd0 *v10, *v24;
    struct s_1407dd860_36 *v11, *v16, *v33, *v35;
    int32_t v14, v17, v18, v19, v22;
    void *v15, *v23;
    struct s_1407dd860_37 *v25, *v27;
    struct s_1407dd860_38 *v26;
    struct s_1407dd860_39 *v28;
    float v30, v31, v32;
    uint32_t v37;
    uint32_t local_a8;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_14080b080();
    v2 = *(uint64_u *)&g_1423b8e68;
    shadow_0 = 0;
    v3 = (struct s_1407dd860_32 *)sub_1403b9410(sub_1406c8860(), a1, 0, 0, 0, v2, 0, 0);
    if (v3 != NULL) {
        v4 = sub_1406c8860();
        if (v4 != 0) {
            v5 = (struct s_1407dd860_33 *)v3->f0x50_64;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_1407dd860_33 *)v5->f0x80_64;
                    if (v5 == NULL) {
                        v3 = NULL;
                        break;
                    }
                }
            }
        }
    }
    a1->f0x398_64 = (uint64_t)v3;
    sub_1407d5330(v3, a1);
    v6 = *(uint64_u *)&g_1423b8e68;
    shadow_0 = 0;
    v7 = (struct s_1407dd860_34 *)sub_1403b9410(sub_1406c8860(), a1, 0, 0, 0, v6, 0, 0);
    if (v7 != NULL) {
        v8 = sub_1406c8860();
        if (v8 != 0) {
            v9 = (struct s_1407dd860_35 *)v7->f0x50_64;
            if (v9 == NULL) {
                v7 = NULL;
            } else {
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_1407dd860_35 *)v9->f0x80_64;
                    if (v9 == NULL) {
                        v7 = NULL;
                        break;
                    }
                }
            }
        }
    }
    a1->f0x3a0_64 = (uint64_t)v7;
    sub_1407d5330(v7, a1);
    v10 = (struct class_141c99cd0 *)sub_14038f5c0(32) /* likely */;
    shadow_0 = (uint64_t)v10;
    if (v10 != NULL) {
        v10->vt = (void *)&g_141c99cd0;
        v10->f0x8_64 = 0;
        v10->f0x10_64 = 0;
        v10->f0x18_32 = 0;
    }
    a1->f0x3b0_64 = (uint64_t)v10;
    v11 = (struct s_1407dd860_36 *)sub_14038f5c0(16) /* likely */;
    shadow_0 = (uint64_t)v11;
    if (v11 != NULL) {
        v11->f0x0_64 = 0;
        v11->f0x8_64 = 0;
    }
    a1->f0x3b8_64 = (uint64_t)v11;
    v11->f0x8_32 = 0;
    if (v11->f0xc_32 != 0) {
        v11->f0xc_32 = 0;
        v12 = v11->f0x0_64;
        if (v12 != 0) {
            v11->f0x0_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_1424fe178 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + *(uint64_u *)&g_1424fe170);
            if ((uint32_t)VCALL(v15, 11)(v15, a1) /* likely */ == 0) goto continue_b31;
            v16 = (struct s_1407dd860_36 *)a1->f0x3b8_64;
            v17 = v16->f0x8_32;
            v18 = v17 + 1;
            v16->f0x8_32 = v18;
            v19 = v16->f0xc_32;
            if (v18 > v19) {
                v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                v16->f0xc_32 = v20;
                v21 = v16->f0x0_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    v16->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v16->f0x0_64 + ((int64_t)v17 << 3)) = v15;
        continue_b31:
            v22 = v14 + 1;
            v13 = v13 + 8;
            v14 = v22;
        } while (v14 < *(int32_u *)&g_1424fe178);
    }
    sub_1405e1590(a1, 0, 1);
    v23 = *(ptr_u *)&g_1423b8e70;
    VCALL(v23, 8)(v23, *(uint32_u *)&g_1424fe0f8, *(uint32_u *)&g_1424fe0f4, u"Exploring") /* likely */;
    sub_1407c41f0(a1, v1, (void *)a1 + 144);
    if (*(int32_u *)(a1->f0x398_64 + 104) < 65536) {
        v24 = (struct class_141c99cd0 *)a1->f0x3b0_64;
        if ((int32_t)v24->f0x18_32 >= 1) {
            do {
                v25 = (struct s_1407dd860_37 *)v24->f0x8_64;
                v26 = (struct s_1407dd860_38 *)v25->f0x0_64;
                if (v25 != NULL) {
                    if (v24->f0x18_32 != 1) {
                        v27 = (struct s_1407dd860_37 *)v25->f0x8_64;
                        v24->f0x8_64 = (uint64_t)v27;
                        v27->f0x10_64 = 0;
                        sub_14038f780();
                        v24->vt->vf1_SetCount(v24, v24->f0x18_32 - 1) /* likely */;
                    } else {
                        sub_14077ed20(v24);
                    }
                }
                v28 = (struct s_1407dd860_39 *)v26->f0x0_64;
                if (v28 == NULL) {
                    local_68 = v26->f0x34_64;
                    local_60 = v26->f0x3c_32;
                    v29 = (uint64_t)&local_68;
                } else if (v28->f0x2bc_32 != 0) {
                    v30 = v26->f0x3c_f32;
                    v31 = v26->f0x38_f32;
                    v32 = v26->f0x34_f32;
                    *(float_u *)local_88 = v31 * v28->f0x330_f32 + v32 * v28->f0x320_f32 + v30 * v28->f0x340_f32 + v28->f0x350_f32;
                    *(float_u *)&local_88[4] = v32 * v28->f0x324_f32 + v31 * v28->f0x334_f32 + v30 * v28->f0x344_f32 + v28->f0x354_f32;
                    local_80 = as_u32(v32 * v28->f0x328_f32 + v31 * v28->f0x338_f32 + v30 * v28->f0x348_f32 + v28->f0x358_f32);
                    v29 = (uint64_t)local_88;
                } else {
                    *(uint64_u *)local_88 = v26->f0x34_64;
                    local_80 = v26->f0x3c_32;
                    v29 = (uint64_t)local_88;
                }
                local_78 = 0;
                local_70 = 0;
                local_58 = *(uint64_u *)v29;
                local_50 = *(uint32_u *)(v29 + 8);
                local_a8 = 1;
                AK__TempAlloc__DumpTempAllocsToFile();
                v24 = (struct class_141c99cd0 *)a1->f0x3b0_64;
            } while ((int32_t)v24->f0x18_32 > 0);
        }
        if (v24 != NULL) {
            v24->vt->vf0_deleting_dtor(v24, 1) /* likely */;
        }
        a1->f0x3b0_64 = 0;
        v33 = (struct s_1407dd860_36 *)a1->f0x3b8_64;
        v33->f0x8_32 = 0;
        if (v33->f0xc_32 != 0) {
            v33->f0xc_32 = 0;
            v34 = v33->f0x0_64;
            if (v34 != 0) {
                v33->f0x0_64 = sub_140324c10(v34, 0, 8) /* likely */;
            }
        }
        v35 = (struct s_1407dd860_36 *)a1->f0x3b8_64;
        if (v35 != NULL) {
            v35->f0x8_64 = 0;
            v36 = v35->f0x0_64;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                v35->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        a1->f0x3b8_64 = 0;
        v37 = 1;
    } else {
        v37 = 0;
    }
    return v37;
}
