/* sub_1407dd3a0 @ 0x1407dd3a0
 * 1105 bytes, 45 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dd3d1 sub_14094d1d0
 *   0x1407dd401 (indirect)
 *   0x1407dd431 sub_14080b080
 *   0x1407dd443 sub_1407cc870
 *   0x1407dd472 (indirect)
 *   0x1407dd493 sub_14038f5c0
 *   0x1407dd4ff memmove (import)
 *   0x1407dd51c sub_1402d7bd0
 *   0x1407dd54b sub_140324c10
 *   0x1407dd55f sub_14080a340
 *   0x1407dd57d sub_140788670
 *   0x1407dd5a4 (indirect)
 *   0x1407dd5a7 sub_14080b080
 *   0x1407dd5b6 sub_1407c41f0
 *   0x1407dd5df (indirect)
 *   0x1407dd625 sub_14077ed20
 *   0x1407dd63d sub_1417096b8
 *   0x1407dd64d (indirect)
 *   0x1407dd76e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407dd791 (indirect)
 *   0x1407dd7a6 sub_140324820
 *   0x1407dd7e7 sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ca05b0 u"Exploring seeds"
 * globals:
 *   0x141c99cd0 g_141c99cd0 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe0f4 g_1424fe0f4 read 4
 *   0x1424fe0f8 g_1424fe0f8 read 4
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407dd3a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dd3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dd3a0_35 * */
    uint8_t _pad_0x3a0[16];
    uint64_t f0x3b0_64; /* struct class_1334 * */
    uint8_t _pad_0x3b8[8];
    uint64_t f0x3c0_64; /* struct s_1407dd3a0_33 * */
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3a0_0) == 976, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407dd3a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3a0_32) == 12, "");

struct class_141c99cd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_1407dd3a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3a0_33) == 12, "");

struct s_1407dd3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3a0_34) == 652, "");

struct s_1407dd3a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3a0_35) == 108, "");

struct s_1407dd3a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407dd3a0_37 * */
    uint64_t f0x8_64; /* struct s_1407dd3a0_36 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd3a0_36) == 24, "");

struct s_1407dd3a0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407dd3a0_38 * */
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
_Static_assert(sizeof(struct s_1407dd3a0_37) == 64, "");

struct s_1407dd3a0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407dd3a0_38) == 860, "");

// 0x1407dd3a0 sub_1407dd3a0 (1105 bytes)
// likely: the result (heuristic)
int32_t sub_1407dd3a0(struct s_1407dd3a0_0 *a1)
{
    uint64_t v1, v5, v9, v15, v16, v24;
    int32_t v2, v4, v7;
    void *v3, *v10, *v17, *v18;
    struct s_1407dd3a0_32 *v6, *v8;
    struct class_141c99cd0 *v11, *v19;
    uint32_t v12, v14, v28;
    struct s_1407dd3a0_33 *v13;
    struct s_1407dd3a0_36 *v20, *v22;
    struct s_1407dd3a0_37 *v21;
    struct s_1407dd3a0_38 *v23;
    float v25, v26, v27;
    uint32_t local_c8;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (*(int32_u *)&g_1424fe178 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + *(uint64_u *)&g_1424fe170);
            VCALL(v3, 13)(v3, a1) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < *(int32_u *)&g_1424fe178);
    }
    for (;;) {
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        v5 = sub_14080b080();
        sub_1407cc870(a1, __noarg, &local_68);
        v6 = (struct s_1407dd3a0_32 *)local_68;
        v7 = *(uint32_u *)local_60;
        if (v7 >= 1) {
            v8 = v6;
            v9 = (uint32_t)v7;
            do {
                v10 = (void *)v8->f0x0_64;
                VCALL(v10, 224)(v10, v8->f0x8_32, 1, v5) /* likely */;
                v8 = (void *)v8 + 16;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v11 = (struct class_141c99cd0 *)sub_14038f5c0(32) /* likely */;
        shadow_3 = (uint64_t)v11;
        if (v11 != NULL) {
            v11->vt = (void *)&g_141c99cd0;
            v11->f0x8_64 = 0;
            v11->f0x10_64 = 0;
            v11->f0x18_32 = 0;
        }
        a1->f0x3b0_64 = (uint64_t)v11;
        v12 = 0;
        while (a1->f0x3c8_32 != 0) {
            v13 = (struct s_1407dd3a0_33 *)a1->f0x3c0_64;
            local_a8 = v13->f0x0_64;
            local_a0 = v13->f0x8_32;
            v14 = a1->f0x3c8_32;
            if (v14 != 1) {
                memmove(v13, (void *)v13 + 12, (int64_t)(int32_t)(v14 - 1) * 12) /* likely */;
            }
            a1->f0x3c8_32 = a1->f0x3c8_32 - 1;
            v15 = sub_1402d7bd0(a1->f0x3c8_32, a1->f0x3cc_32, 12);
            if ((uint32_t)v15 != a1->f0x3cc_32) {
                a1->f0x3cc_32 = v15;
                v16 = a1->f0x3c0_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    a1->f0x3c0_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 2, 8) /* likely */;
                }
            }
            shadow_2 = 0;
            shadow_1 = 0;
            if ((uint32_t)sub_140788670(&local_a8, *(uint32_u *)(sub_14080a340() + 648), &shadow_2, &shadow_1, 0) != 0) continue;
            v17 = *(ptr_u *)&g_1423b8e70;
            VCALL(v17, 8)(v17, *(uint32_u *)&g_1424fe0f8, *(uint32_u *)&g_1424fe0f4, u"Exploring seeds") /* likely */;
            v12 = (uint32_t)sub_1407c41f0(a1, sub_14080b080(), &local_a8) != 0 ? 1 : v12;
            if (*(int32_u *)(a1->f0x398_64 + 104) <= 65535) {
                v18 = *(ptr_u *)&g_1424fb810;
                if ((uint32_t)VCALL(v18, 90)(v18) /* likely */ == 0) continue;
            }
            if (v6 != NULL) {
                sub_140324820(v6) /* likely */;
            }
            return 0;
        }
        v19 = (struct class_141c99cd0 *)a1->f0x3b0_64;
        if ((int32_t)v19->f0x18_32 >= 1) {
            do {
                v20 = (struct s_1407dd3a0_36 *)v19->f0x8_64;
                v21 = (struct s_1407dd3a0_37 *)v20->f0x0_64;
                if (v20 != NULL) {
                    if (v19->f0x18_32 != 1) {
                        v22 = (struct s_1407dd3a0_36 *)v20->f0x8_64;
                        v19->f0x8_64 = (uint64_t)v22;
                        v22->f0x10_64 = 0;
                        sub_14038f780();
                        v19->vt->vf1_SetCount(v19, v19->f0x18_32 - 1) /* likely */;
                    } else {
                        sub_14077ed20(v19);
                    }
                }
                v23 = (struct s_1407dd3a0_38 *)v21->f0x0_64;
                if (v23 == NULL) {
                    local_88 = v21->f0x34_64;
                    local_80 = v21->f0x3c_32;
                    v24 = (uint64_t)&local_88;
                } else if (v23->f0x2bc_32 != 0) {
                    v25 = v21->f0x3c_f32;
                    v26 = v21->f0x38_f32;
                    v27 = v21->f0x34_f32;
                    *(float_u *)local_b8 = v26 * v23->f0x330_f32 + v27 * v23->f0x320_f32 + v25 * v23->f0x340_f32 + v23->f0x350_f32;
                    *(float_u *)&local_b8[4] = v27 * v23->f0x324_f32 + v26 * v23->f0x334_f32 + v25 * v23->f0x344_f32 + v23->f0x354_f32;
                    local_b0 = as_u32(v27 * v23->f0x328_f32 + v26 * v23->f0x338_f32 + v25 * v23->f0x348_f32 + v23->f0x358_f32);
                    v24 = (uint64_t)local_b8;
                } else {
                    *(uint64_u *)local_b8 = v21->f0x34_64;
                    local_b0 = v21->f0x3c_32;
                    v24 = (uint64_t)local_b8;
                }
                local_98 = 0;
                local_90 = 0;
                local_78 = *(uint64_u *)v24;
                local_70 = *(uint32_u *)(v24 + 8);
                local_c8 = 1;
                AK__TempAlloc__DumpTempAllocsToFile();
                v19 = (struct class_141c99cd0 *)a1->f0x3b0_64;
            } while ((int32_t)v19->f0x18_32 > 0);
        }
        if (v19 != NULL) {
            v19->vt->vf0_deleting_dtor(v19, 1) /* likely */;
        }
        a1->f0x3b0_64 = 0;
        *(uint64_u *)local_60 = 0;
        if (v6 != NULL) {
            sub_140324820(v6) /* likely */;
            local_68 = 0;
        }
        if (v12 == 0) {
            v28 = 1;
            break;
        }
    }
    return v28;
}
