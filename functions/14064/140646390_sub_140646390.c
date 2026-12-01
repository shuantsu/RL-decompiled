/* sub_140646390 @ 0x140646390
 * 1335 bytes, 42 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406463e4 (indirect)
 *   0x1406463ef (indirect)
 *   0x14064647d sub_1403a47b0
 *   0x1406464a2 (indirect)
 *   0x1406464b7 sub_140324820
 *   0x140646518 sub_140300220
 *   0x14064653e sub_1403029c0
 *   0x140646554 sub_140300220
 *   0x14064656d sub_140300650
 *   0x140646585 sub_140300650
 *   0x1406465a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406465b2 (indirect)
 *   0x1406465b8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406465cd sub_1409c7040
 *   0x1406465e1 (indirect)
 *   0x1406465ea sub_1409d30f0
 *   0x14064660a (indirect)
 *   0x140646612 (indirect)
 *   0x14064662d sub_1402d7bd0
 *   0x140646649 sub_140324c10
 *   0x14064667a sub_1406422d0
 *   0x1406466a1 sub_140300220
 *   0x1406466d0 sub_1403029c0
 *   0x1406466e6 sub_140300220
 *   0x140646706 sub_140300650
 *   0x14064672c sub_140300650
 *   0x140646754 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140646764 (indirect)
 *   0x14064676a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406467aa (indirect)
 *   0x1406467c8 (indirect)
 *   0x140646820 sub_140324820
 *   0x14064682e sub_1409c80f0
 *   0x14064686a (indirect)
 *   0x140646892 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c4eeb0 u"BeginDrawingCommand"
 * globals:
 *   0x141a62110 g_141a62110 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4ee98 g_141c4ee98 stored
 *   0x141c4eed8 g_141c4eed8 stored
 *   0x1422b118c g_1422b118c write 4
 *   0x1422dc130 g_1422dc130 read|write 4
 *   0x1422dc134 g_1422dc134 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423b8edc g_1423b8edc read 4
 *   0x1423b8eec g_1423b8eec read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424febb8 g_1424febb8 read|write 4
 *   0x1424fec10 g_1424fec10 write 4
 *   0x1424fec40 g_1424fec40 read|write 4
 *   (3 more)
 * interface:
 *   signature: void sub_140646390(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140646390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_0) == 80, "");

struct s_140646390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_32) == 96, "");

struct s_140646390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_33) == 12, "");

struct s_140646390_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140646390_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_34) == 16, "");

struct s_140646390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1140 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_35) == 16, "");

struct class_141c4ee98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140646390_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140646390_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_36) == 16, "");

struct s_140646390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1141 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646390_37) == 16, "");

struct class_141c4eed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140646390 sub_140646390 (1335 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140646390(struct s_140646390_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v15;
    uint64_t v2, v7, v9, v10, v16, v17, v19, v20, v21, v28;
    uint32_t v3, v4, v13, v23, v25, v32;
    float v5, v6, v27, v29;
    struct s_140646390_33 *v8;
    int32_t v11, v18, v30, v31;
    struct s_140646390_34 *v12;
    struct class_141c4ee98 *v14;
    struct s_140646390_36 *v22;
    struct class_141c4eed8 *v24;
    uint128_t v26;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[24];
    uint128_t local_158;
    uint64_t local_148;
    uint8_t local_138[208];

    v1 = (void *)a1->f0x48_64;
    *(uint32_u *)&g_1422dc130 = a2;
    v2 = VCALL(a1, 2)(a1, a2, a3) /* likely */;
    v3 = (uint32_t)VCALL(a1, 3)(a1) /* likely */;
    v4 = *(uint32_u *)&g_1422dc134 << 1;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v2 * *(uint32_u *)&g_1422dc130))) / as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v2 - v4)));
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v3 * *(uint32_u *)&g_1422dc130))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(v3 - v4)));
    v7 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 88);
    v8 = (struct s_140646390_33 *)sub_1403a47b0(&local_1b8);
    if (v8->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v8->f0x0_64;
    }
    ((fn_t)v7)(*(uint64_u *)&g_1423b8e88, v9, 1) /* likely */;
    *(uint64_u *)local_1b0 = 0;
    v10 = local_1b8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_158 = 0;
    local_148 = 0;
    *(uint32_u *)&g_1424febb8 = 0;
    v11 = 0;
    while (v11 < ((int32_t)f32_to_i32_nearest(-0.5f - (v6 + v6)) >> 1) * ((int32_t)f32_to_i32_nearest(-0.5f - (v5 + v5)) >> 1)) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_190 = (uint64_t)&g_141c4ee98;
            local_188 = (uint64_t)a1;
            local_1d8 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            VCALL(a1, 31)(a1, u"BeginDrawingCommand") /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
            local_190 = (uint64_t)&g_141a62110;
        } else {
            sub_140300220(local_1a8, &g_1424f6f60, 16);
            v12 = (struct s_140646390_34 *)local_1a0;
            v13 = local_198 - (uint32_t)(uint64_t)v12;
            if (v13 > 15) {
                if (v12 != NULL) {
                    v12->f0x0_64 = (uint64_t)&g_141c4ee98;
                    v12->f0x8_64 = (uint64_t)a1;
                }
            } else {
                if (v12 != NULL) {
                    v12->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v12->f0x8_32 = v13;
                }
                sub_1403029c0(local_1a8);
                v14 = *(ptr_u *)(sub_140300220(local_170, &g_1424f6f60, 16) + 8);
                if (v14 != NULL) {
                    v14->vt = (void *)&g_141c4ee98;
                    v14->f0x8_64 = (uint64_t)a1;
                }
                sub_140300650(local_170);
            }
            sub_140300650(local_1a8);
        }
        sub_1409c7040(local_138, a1, 0);
        VCALL(v1, 2)(v1, a1, local_138) /* likely */;
        sub_1409d30f0(local_138, 0);
        local_1d0 = 0;
        *(uint64_u *)local_1c8 = 0;
        v15 = (void *)a1->f0x0_64;
        v16 = *(uint64_u *)(v15 + 16);
        v17 = VTCALL(v15, 3)(a1) /* likely */;
        v18 = (uint32_t)v17 * (uint32_t)((fn_t)v16)(a1) /* likely */;
        *(uint32_u *)local_1c8 = v18;
        if (v18 < 1) {
            v19 = 0;
        } else {
            v20 = sub_1402d7bd0((uint32_t)v18, 0, 4);
            *(uint32_u *)&local_1c8[4] = v20;
            if ((int32_t)v20 < 1) {
                v19 = 0;
            } else {
                v19 = sub_140324c10(0, (uint32_t)(v20 << 2), 8) /* likely */;
                local_1d0 = v19;
            }
        }
        local_1b8 = 6;
        *(uint32_u *)local_1b0 = 1;
        *(uint32_u *)&local_1b0[4] = 0x467a0000;
        v21 = sub_1406422d0(a1, v19, &local_1b8);
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_180 = (uint64_t)&g_141c4eed8;
            local_178 = (uint64_t)a1;
            local_1d8 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            VCALL(a1, 32)(a1, 0, 0) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
            local_180 = (uint64_t)&g_141a62110;
        } else {
            sub_140300220(local_1a8, &g_1424f6f60, 16);
            v22 = (struct s_140646390_36 *)local_1a0;
            v23 = local_198 - (uint32_t)(uint64_t)v22;
            if (v23 > 15) {
                if (v22 != NULL) {
                    v22->f0x0_64 = (uint64_t)&g_141c4eed8;
                    v22->f0x8_64 = (uint64_t)a1;
                }
            } else {
                if (v22 != NULL) {
                    v22->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v22->f0x8_32 = v23;
                }
                sub_1403029c0(local_1a8);
                v24 = *(ptr_u *)(sub_140300220(local_170, &g_1424f6f60, 16) + 8);
                if (v24 != NULL) {
                    v24->vt = (void *)&g_141c4eed8;
                    v24->f0x8_64 = (uint64_t)a1;
                }
                sub_140300650(local_170);
            }
            sub_140300650(local_1a8);
        }
        if ((uint32_t)v21 != 0) {
            v25 = *(uint32_u *)&g_1424fec4c - *(uint32_u *)&g_1424fec44;
            v26 = v_sitof32x4((uint128_t)(*(uint32_u *)&g_1424fec48 - *(uint32_u *)&g_1424fec40));
            v27 = as_f32((uint32_t)v26) / (float)(int64_t)(uint64_t)(uint32_t)VCALL(a1, 2)(a1) /* likely */;
            v28 = VCALL(a1, 3)(a1) /* likely */;
            v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)&g_1422dc134));
            v30 = f32_to_i32_trunc(v27 * v29);
            v31 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v25)) / (float)(int64_t)(uint64_t)(uint32_t)v28 * v29);
            *(uint32_u *)&g_1424fec40 = *(uint32_u *)&g_1424fec40 + v30;
            *(uint32_u *)&g_1424fec44 = *(uint32_u *)&g_1424fec44 + v31;
            *(uint32_u *)&g_1424fec48 = *(uint32_u *)&g_1424fec48 - v30;
            *(uint32_u *)&g_1424fec4c = *(uint32_u *)&g_1424fec4c - v31;
        }
        *(uint64_u *)local_1c8 = 0;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_1d0 = 0;
        }
        sub_1409c80f0(local_138);
        v32 = *(uint32_u *)&g_1424febb8 + 1;
        *(uint32_u *)&g_1424febb8 = v32;
        if ((uint32_t)v21 == 0) break;
        v11 = v32;
    }
    if (*(uint32_u *)&g_1423b8eec == 0) {
        *(uint32_u *)&g_1424fec10 = 0;
        *(uint32_u *)&g_1422b118c = *(uint32_u *)&g_1423b8edc;
    }
    return;
}
