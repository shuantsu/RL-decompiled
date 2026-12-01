/* sub_1406b4790 @ 0x1406b4790
 * 2418 bytes, 68 blocks, 539 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b4821 sub_140300220
 *   0x1406b4844 sub_1403029c0
 *   0x1406b485b sub_140300220
 *   0x1406b4878 sub_140300650
 *   0x1406b4892 sub_140300650
 *   0x1406b48b4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406b48c3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406b48e9 (indirect)
 *   0x1406b48fa (indirect)
 *   0x1406b4926 (indirect)
 *   0x1406b4963 sub_1402d2e70
 *   0x1406b49a6 sub_1409cd7d0
 *   0x1406b49fd sub_1406e4020
 *   0x1406b4a15 sub_1402d2e70
 *   0x1406b4a36 sub_140398300
 *   0x1406b4a77 sub_1409cd7d0
 *   0x1406b4a8e sub_140324820
 *   0x1406b4aa0 sub_1402d2e70
 *   0x1406b4ac1 sub_140398300
 *   0x1406b4b02 sub_1409cd7d0
 *   0x1406b4b19 sub_140324820
 *   0x1406b4b9c (indirect)
 *   0x1406b4bf2 sub_1402d2e70
 *   0x1406b4c0b sub_140398300
 *   0x1406b4c4c sub_1409cd7d0
 *   0x1406b4c65 sub_140324820
 *   0x1406b4c6e sub_1406e4020
 *   0x1406b4c8a sub_1406b5110
 *   0x1406b4ca7 QueryPerformanceCounter (import)
 *   0x1406b4d64 sub_1403963c0
 *   0x1406b4d6f (indirect)
 *   0x1406b4e61 sub_140398300
 *   0x1406b4e70 sub_1402d2e70
 *   0x1406b4ebd sub_1409cd7d0
 *   0x1406b4ed4 sub_140324820
 *   0x1406b4f23 sub_1406b22b0
 *   0x1406b4f3a sub_1406b2530
 *   0x1406b4f4e sub_1406b3540
 *   0x1406b4f99 sub_1406b4050
 *   0x1406b4fb0 sub_140924750
 *   0x1406b4fd3 (indirect)
 *   0x1406b4fde sub_1409d30f0
 *   0x1406b5001 sub_140300220
 *   0x1406b502f sub_1403029c0
 *   0x1406b5046 sub_140300220
 *   0x1406b5063 sub_140300650
 *   0x1406b507d sub_140300650
 *   0x1406b50a6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406b50b1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 31 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * strings:
 *   0x141c57598 u"NAMED EVENTS ENABLED"
 *   0x141c575d0 u"HITCH %d              running cnt = %5d"
 *   0x141c57620 u"%5d"
 *   0x141c67880 u"%5.2f FPS"
 *   0x141c678c8 u"%5.2f ms"
 *   0x141c68248 u"%5.2f MByte"
 *   0x141c75320 u"BeginDrawingStats"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c75308 g_141c75308 stored
 *   0x141c75348 g_141c75348 addr|stored
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423b8ee0 g_1423b8ee0 write 4
 *   0x1423c17ac g_1423c17ac read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb71c g_1424fb71c read 4
 *   0x1424fb724 g_1424fb724 read 4
 *   0x1424fb728 g_1424fb728 read 4
 *   0x1424fb748 g_1424fb748 read 4
 *   (9 more)
 * interface:
 *   signature: void sub_1406b4790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b4790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_32) == 12, "");

struct s_1406b4790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1183 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_33) == 16, "");

struct class_141c75308; /* likely: a class, its layout is in types.h */

struct s_1406b4790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_34) == 200, "");

struct s_1406b4790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1406e4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_35) == 200, "");

struct s_1406e4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b4790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1406e4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_36) == 200, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b4790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_37) == 200, "");

struct s_140924750_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b4790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_38) == 152, "");

struct s_1406b4790_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_39) == 12, "");

struct s_1406b4790_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1184 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4790_40) == 16, "");

struct class_141c75348; /* likely: a class, its layout is in types.h */

// 0x1406b4790 sub_1406b4790 (2418 bytes)
// likely: that there is no result (heuristic)
void sub_1406b4790(void *a1, struct s_1402d97d0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1406b4790_32 *v1;
    uint32_t v2, v4, v6, v8, v14, v23, v24, v25, v30, v42;
    struct class_141c75308 *v3;
    uint64_t v5, v13, v15, v18, v21, v31, v34, v37;
    uint128_t v7, v11, v20, v22;
    struct s_1406e4020_0 *v9;
    float v10, v19, v28, v36;
    int32_t v12, v29;
    struct s_1406e4020_0 *v16;
    void *v17, *v32, *v33, *v40;
    double v26, v27, v35;
    struct s_140924750_0 *v38;
    struct s_1406b4790_38 *v39;
    struct s_1406b4790_39 *v41;
    struct class_141c75348 *v43;
    uint8_t local_1c8[4];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1a8[4];
    uint8_t local_1a0[8];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    *(ptr_u *)shadow_0 = a1;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        *(ptr_u *)local_188 = (void *)&g_141c75308;
        *(uint32_u *)local_1a0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)&g_1423b8ee0 = 1;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_180, &g_1424f6f60, 8);
        v1 = (struct s_1406b4790_32 *)local_178;
        v2 = local_170 - (uint32_t)(uint64_t)v1;
        if (v2 > 7) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141c75308;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(local_180);
            v3 = *(ptr_u *)(sub_140300220(&local_1c0, &g_1424f6f60, 8) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141c75308;
            }
            sub_140300650(&local_1c0);
        }
        sub_140300650(local_180);
    }
    v4 = (uint32_t)(VCALL(a1, 2)(a1) /* likely */ - 110);
    *(uint32_u *)local_188 = v4;
    v5 = VCALL(a1, 3)(a1) /* likely */;
    v6 = (uint32_t)VCALL(a1, 43)(a1, a2, v4, f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v5 * 0.2f)) /* likely */;
    v7 = v_sitof32x4((uint128_t)v4);
    if (*(uint32_u *)&g_1423c17ac == 0) {
        v8 = v6;
    } else {
        *(uint16_u *)&local_1c8[1] = 0;
        *(uint8_t *)local_1c8 = 255;
        *(uint8_t *)&local_1c8[3] = 255;
        sub_1402d2e70(&local_1c0, local_1c8);
        v8 = (uint32_t)sub_1409cd7d0(a2, v7, v_sitof32x4((uint128_t)v6), u"NAMED EVENTS ENABLED", *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), &local_1c0, 0x3f800000, 0x3f800000);
    }
    if (*(uint32_u *)&g_1424fb71c != 0) {
        v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
        *(uint8_t *)local_1c8 = 0;
        *(uint8_t *)&local_1c8[3] = 255;
        v10 = *(float_u *)&g_1424fb75c;
        *(uint16_u *)&local_1c8[1] = 0xff00;
        if (!(59.9f > v10)) {
            *(uint16_u *)&local_1c8[1] = 255;
        }
        sub_1406e4020(v9, /*out xmm0*/ &v11);
        v12 = f32_to_i32_trunc(as_f32((uint32_t)v11) * 1.1f);
        sub_1402d2e70(local_1a0, local_1c8);
        sub_140398300(&local_1c0, u"%5.2f FPS", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb75c)) /* likely */;
        sub_1409cd7d0(a2, v7, v_sitof32x4((uint128_t)v8), *(uint32_u *)local_1b8 != 0 ? local_1c0 : (uint64_t)&g_141a682c0, v9, local_1a0, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_1b8 = 0;
        v13 = local_1c0;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = v8 + v12;
        sub_1402d2e70(local_1a0, local_1c8);
        sub_140398300(&local_1c0, u"%5.2f ms", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb760)) /* likely */;
        sub_1409cd7d0(a2, v7, v_sitof32x4((uint128_t)v14), *(uint32_u *)local_1b8 != 0 ? local_1c0 : (uint64_t)&g_141a682c0, v9, local_1a0, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_1b8 = 0;
        v15 = local_1c0;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        v8 = v14 + v12;
    }
    if (*(uint32_u *)&g_1424fb728 != 0) {
        v16 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 192);
        local_168 = 0;
        local_160 = 0;
        local_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_138 = 0;
        local_130 = 0;
        local_128 = 0;
        local_120 = 0;
        local_f8 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_118 = 0;
        local_110 = 0;
        local_108 = 0;
        local_100 = 0;
        local_d8 = 0;
        local_d0 = 0;
        v17 = *(ptr_u *)&g_1423b8e90;
        VCALL(v17, 13)(v17, &local_168) /* likely */;
        v18 = local_168;
        if ((int64_t)v18 < 0) {
            v19 = (float)(int64_t)((v18 >> 1) | ((uint32_t)v18 & 1));
            v20 = (uint128_t)as_u32(v19 + v19);
        } else {
            v20 = (uint128_t)as_u32((float)(int64_t)v18);
        }
        *(uint16_u *)&local_1c8[1] = 7824;
        *(uint8_t *)local_1c8 = 255;
        *(uint8_t *)&local_1c8[3] = 255;
        sub_1402d2e70(local_1a0, local_1c8);
        sub_140398300(&local_1c0, u"%5.2f MByte", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v20, as_u32(as_f32((uint32_t)v20) * 0.0009765625f * 0.0009765625f), 0, 32))) /* likely */;
        sub_1409cd7d0(a2, v7, v_sitof32x4((uint128_t)v8), *(uint32_u *)local_1b8 != 0 ? local_1c0 : (uint64_t)&g_141a682c0, v16, local_1a0, 0x3f800000, 0x3f800000);
        *(uint64_u *)local_1b8 = 0;
        v21 = local_1c0;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        sub_1406e4020(v16, /*out xmm0*/ &v22);
        v8 = v8 + f32_to_i32_trunc(as_f32((uint32_t)v22) * 1.1f);
    }
    v23 = (uint32_t)sub_1406b5110(a1, a2, v4, v8);
    *(uint32_u *)local_1a0 = v23;
    if (*(uint32_u *)&g_1424fb724 == 0) {
        v24 = v23;
        v25 = v4;
    } else {
        QueryPerformanceCounter(local_190) /* likely */;
        v26 = (double)*(int64_u *)local_190 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v27 = *(double_u *)&g_1424fd528;
        if (!(v27 > 0.0)) {
            v24 = v23;
            v25 = v4;
        } else {
            v28 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v26 - v27)));
            if (v28 > 0.15f) {
                v29 = *(uint32_u *)&g_1424fd620;
                *(float_u *)(g_1424fd530 + ((int64_t)v29 << 2)) = v28;
                *(double_u *)(g_1424fd580 + ((int64_t)v29 << 3)) = v26;
                *(uint32_u *)&g_1424fd620 = (v29 + 1) % 20;
                v30 = *(uint32_u *)&g_1424fd624;
                *(uint32_u *)&g_1424fd624 = v30 + 1;
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"HITCH %d              running cnt = %5d", f32_to_i32_trunc(v28 * 1000.0f), v30) /* likely */;
            }
            v31 = VCALL(a1, 3)(a1) /* likely */;
            v32 = (void *)g_1424fd580;
            v33 = (void *)g_1424fd530;
            v34 = 20;
            do {
                v35 = *(double_u *)v32;
                if (!(v35 > 0.0) || !(v26 >= v35)) goto continue_b42;
                if (!(v35 >= v26 - 1.2)) goto continue_b42;
                *(uint16_u *)&local_1c8[1] = 255;
                *(uint8_t *)local_1c8 = 0;
                *(uint8_t *)&local_1c8[3] = 255;
                v36 = *(float_u *)v33;
                if (v36 > 0.2f) {
                    *(uint16_u *)&local_1a8[1] = 0xffff;
                    *(uint8_t *)local_1a8 = 0;
                    *(uint8_t *)&local_1a8[3] = 255;
                    *(uint32_u *)local_1c8 = *(uint32_u *)local_1a8;
                }
                if (v36 > 0.3f) {
                    *(uint16_u *)&local_190[1] = 0xff00;
                    *(uint8_t *)local_190 = 0;
                    *(uint8_t *)&local_190[3] = 255;
                    *(uint32_u *)local_1c8 = *(uint32_u *)local_190;
                }
                sub_140398300(&local_1c0, u"%5d", f32_to_i32_trunc(v36 * 1000.0f)) /* likely */;
                sub_1402d2e70(local_180, local_1c8);
                sub_1409cd7d0(a2, v7, v_sitof32x4((uint128_t)(v23 - f32_to_i32_trunc((float)((v26 - v35) / -1.2) * as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v31 - v23)))))), *(uint32_u *)local_1b8 != 0 ? local_1c0 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_180, 0x3f800000, 0x3f800000);
                *(uint64_u *)local_1b8 = 0;
                v37 = local_1c0;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                    local_1c0 = 0;
                }
            continue_b42:
                v32 = v32 + 8;
                v33 = v33 + 4;
                v34 = v34 - 1;
            } while (v34 != 0);
            v24 = *(uint32_u *)local_1a0;
            v25 = *(uint32_u *)local_188;
            a1 = *(ptr_u *)shadow_0;
            a3 = (void *)shadow_2;
        }
        *(double_u *)&g_1424fd528 = v26;
    }
    if (*(uint32_u *)&g_1424fb748 != 0) {
        sub_1406b22b0(__noarg, a2, v25, v24);
    }
    sub_1406b3540(a1, a2, 4, (uint32_t)sub_1406b2530(__noarg, a2, 4, 20));
    *(uint32_u *)shadow_0 = 0x44000000;
    *(uint32_u *)&shadow_0[4] = 0x44000000;
    *(uint32_u *)local_1a0 = 0x44000000;
    *(uint32_u *)&local_1a0[4] = 0x43000000;
    sub_1406b4050(a2, local_1a0, shadow_0, a5, a6);
    v38 = *(ptr_u *)&g_1424ffaf8;
    if (v38 != NULL) {
        sub_140924750(v38, __noarg, a2);
    }
    v39 = *(ptr_u *)&g_1424fb810;
    if (v39 != NULL) {
        v40 = (void *)v39->f0x90_64;
        if (v40 != NULL) {
            VCALL(v40, 90)(v40, a3) /* likely */;
        }
    }
    sub_1409d30f0(a2, 0);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        *(ptr_u *)local_1a0 = (void *)&g_141c75348;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)&g_1423b8ee0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_180, &g_1424f6f60, 8);
        v41 = (struct s_1406b4790_39 *)local_178;
        v42 = local_170 - (uint32_t)(uint64_t)v41;
        if (v42 > 7) {
            if (v41 != NULL) {
                v41->f0x0_64 = (uint64_t)&g_141c75348;
            }
        } else {
            if (v41 != NULL) {
                v41->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v41->f0x8_32 = v42;
            }
            sub_1403029c0(local_180);
            v43 = *(ptr_u *)(sub_140300220(&local_1c0, &g_1424f6f60, 8) + 8);
            if (v43 != NULL) {
                v43->vt = (void *)&g_141c75348;
            }
            sub_140300650(&local_1c0);
        }
        sub_140300650(local_180);
    }
    return;
}
