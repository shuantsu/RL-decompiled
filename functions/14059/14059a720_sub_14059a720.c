/* sub_14059a720 @ 0x14059a720
 * 1117 bytes, 45 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059a761 sub_14059c070
 *   0x14059a784 sub_140396550
 *   0x14059a795 sub_14058f0d0
 *   0x14059a82a (indirect)
 *   0x14059a877 sub_140300220
 *   0x14059a8a9 sub_1403029c0
 *   0x14059a8bf sub_140300220
 *   0x14059a90d sub_140324c10
 *   0x14059a947 sub_140300650
 *   0x14059a9b9 sub_140324c10
 *   0x14059a9f7 sub_140300650
 *   0x14059aa36 sub_140324c10
 *   0x14059aa83 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059aa90 sub_140597c40
 *   0x14059aa95 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059aaa8 sub_140324820
 *   0x14059ab5f sub_140324820
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03240 u"UTexture2DComposite: no regions to process"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c09900 g_141c09900 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14059a720(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058f0d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14059a720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[94];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[5];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* struct s_14059a720_35 * */
    uint8_t _pad_0x120[68];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_0) == 364, "");

struct s_14059a720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14059a720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_32) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14059a720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[94];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[5];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[100];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[168];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_33) == 513, "");

struct s_14059a720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_34) == 96, "");

struct s_14059a720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_35) == 128, "");

struct s_14059a720_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14059a720_0 * */
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_36) == 32, "");

struct s_14059a720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_898 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059a720_37) == 16, "");

struct class_141c09900; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32 */

struct s_140597c40_0; /* likely: accessed elsewhere (types.h) */

// 0x14059a720 sub_14059a720 (1117 bytes)
// likely: that there is no result (heuristic)
void sub_14059a720(struct s_14059a720_0 *a1, uint32_t a2)
{
    struct s_14059a720_32 *v1;
    int32_t v2, v4, v5, v7, v8, v11, v19, v20;
    uint64_t v3, v15, v16, v18, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v39, v40, v41, v42;
    uint8_t v6, v10;
    struct s_14059a720_34 *v9;
    uint32_t v12, v13, v14, v17, v21, v31, v43;
    struct s_14059a720_35 *v22;
    bool v23, v32, v38;
    struct s_14059a720_36 *v30;
    struct class_141c09900 *v37;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    sub_14059c070((void *)a1 + 336, &local_88, a1->f0x164_32, a1->f0x168_32);
    v1 = (struct s_14059a720_32 *)local_88;
    v2 = *(uint32_u *)local_80;
    if (v2 != 0) {
        v3 = sub_14058f0d0(a1, &local_88);
        v4 = a1->f0x164_32;
        if (v4 != 0) {
            v5 = a1->f0x168_32;
            if (v5 != 0) {
                v6 = (uint8_t)v3 & 0x1f;
                v7 = ashr32((uint32_t)v5, v6);
                v8 = ashr32((uint32_t)v4, v6);
                goto L_b6;
            }
        }
        v9 = *(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 336) + ((int64_t)(int32_t)v3 << 3));
        v7 = v9->f0x5c_32;
        v8 = v9->f0x58_32;
    L_b6:
        v10 = *(uint8_t *)(v1->f0x18_64 + 512);
        *(uint32_u *)shadow_0 = v10;
        v11 = v8 >= v7 ? v8 : v7;
        if (v11 != 0) {
            v12 = (uint32_t)(v11 == 0 ? (uint64_t)v10 : (uint64_t)(31 - clz32((uint32_t)v11))) << 26;
            v13 = (int32_t)(0x7c000000 - v12) >> 31;
            if (v11 != 1) {
                v14 = v11 - 1;
                v15 = v12;
                v16 = 31 - (uint32_t)(v14 == 0 ? v15 : (uint64_t)(31 - clz32(v14)));
            } else {
                v16 = 32;
            }
        } else {
            v17 = v11 - 1;
            v18 = v10;
            v13 = 0xffffffff;
            v16 = 31 - (uint32_t)(v17 == 0 ? v18 : (uint64_t)(31 - clz32(v17)));
        }
        v19 = ((32 - (uint32_t)v16) & ~v13) + 1;
        v20 = shadow_1;
        if (v20 < 1) {
            v21 = v19;
        } else {
            v21 = v20 <= v19 ? v20 : v19;
        }
        VCALL(a1, 82)(a1, v16) /* likely */;
        v22 = (struct s_14059a720_35 *)a1->f0x118_64;
        v22->f0x68_32 = v8;
        v22->f0x6c_32 = v7;
        v22->f0x70_32 = *(uint32_u *)shadow_0;
        v22->f0x74_32 = *(uint32_u *)(v1->f0x18_64 + 96) & 1;
        v22->f0x78_32 = 0;
        v22->f0x7c_32 = v21;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_60 = (uint64_t)&g_141c09900;
            local_58 = (uint64_t)a1;
            *(ptr_u *)shadow_0 = &local_50;
            local_50 = 0;
            *(uint32_u *)&local_48[4] = 0;
            *(uint32_u *)local_48 = 0;
            v23 = v2 < 1;
            if (!v23) {
                *(uint32_u *)&local_48[4] = v2;
                v24 = sub_140324c10(0, (uint32_t)(v2 << 5), 8) /* likely */;
                local_50 = v24;
                if (!v23) {
                    v25 = 0;
                    v26 = (uint32_t)v2;
                    for (;;) {
                        v27 = v25 + (uint64_t)v1;
                        v28 = v25 + v24;
                        *(uint128_u *)v28 = *(uint128_u *)v27;
                        *(uint128_u *)(v28 + 16) = *(uint128_u *)(v27 + 16);
                        if (v26 == 1) break;
                        v25 = v25 + 32;
                        v24 = local_50;
                        v26 = v26 - 1;
                    }
                }
                *(uint32_u *)local_48 = v2;
            }
            *(uint32_u *)shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140597c40(local_58, &local_50);
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint64_u *)local_48 = 0;
            v29 = local_50;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        } else {
            sub_140300220(local_78, &g_1424f6f60, 32);
            v30 = (struct s_14059a720_36 *)local_70;
            v31 = local_68 - (uint32_t)(uint64_t)v30;
            if (v31 > 31) {
                *(ptr_u *)shadow_0 = v30;
                if (v30 != NULL) {
                    v30->f0x0_64 = (uint64_t)&g_141c09900;
                    v30->f0x8_64 = (uint64_t)a1;
                    shadow_2 = (uint64_t)&v30->f0x10_64;
                    v30->f0x10_64 = 0;
                    v30->f0x18_64 = 0;
                    if ((void *)&v30->f0x10_64 != &local_88) {
                        v32 = v2 < 1;
                        if (!v32) {
                            v30->f0x1c_32 = v2;
                            v30->f0x10_64 = sub_140324c10(0, (uint32_t)(v2 << 5), 8) /* likely */;
                            if (!v32) {
                                v33 = 0;
                                v34 = (uint32_t)v2;
                                do {
                                    v35 = v33 + (uint64_t)v1;
                                    v36 = v33 + v30->f0x10_64;
                                    *(uint128_u *)v36 = *(uint128_u *)v35;
                                    *(uint128_u *)(v36 + 16) = *(uint128_u *)(v35 + 16);
                                    v33 = v33 + 32;
                                    v34 = v34 - 1;
                                } while (v34 != 0);
                            }
                            v30->f0x18_32 = v2;
                        }
                    }
                }
            } else {
                if (v30 != NULL) {
                    v30->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v30->f0x8_32 = v31;
                }
                sub_1403029c0(local_78);
                v37 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 32) + 8);
                *(ptr_u *)shadow_0 = v37;
                if (v37 != NULL) {
                    v37->vt = (void *)&g_141c09900;
                    v37->f0x8_64 = (uint64_t)a1;
                    shadow_2 = (uint64_t)&v37->f0x10_64;
                    v37->f0x10_64 = 0;
                    v37->f0x18_64 = 0;
                    if ((void *)&v37->f0x10_64 != &local_88) {
                        v38 = v2 < 1;
                        if (!v38) {
                            v37->f0x1c_32 = v2;
                            v37->f0x10_64 = sub_140324c10(0, (uint32_t)(v2 << 5), 8) /* likely */;
                            if (!v38) {
                                v39 = 0;
                                v40 = (uint32_t)v2;
                                do {
                                    v41 = v39 + (uint64_t)v1;
                                    v42 = v39 + v37->f0x10_64;
                                    *(uint128_u *)v42 = *(uint128_u *)v41;
                                    *(uint128_u *)(v42 + 16) = *(uint128_u *)(v41 + 16);
                                    v39 = v39 + 32;
                                    v40 = v40 - 1;
                                } while (v40 != 0);
                            }
                            v37->f0x18_32 = v2;
                        }
                    }
                }
                sub_140300650(&local_60);
            }
            sub_140300650(local_78);
        }
        v43 = ((a1->f0x60_32 ^ *(uint32_u *)(v1->f0x18_64 + 96)) & 1) ^ a1->f0x60_32;
        a1->f0x60_32 = v43;
        a1->f0x60_32 = ((v43 ^ *(uint32_u *)(v1->f0x18_64 + 96)) & 2) ^ v43;
        a1->f0x64_32 = *(uint32_u *)(v1->f0x18_64 + 100);
        a1->f0x74_32 = *(uint32_u *)(v1->f0x18_64 + 116);
        a1->f0x68_32 = *(uint32_u *)(v1->f0x18_64 + 104);
        a1->f0x78_32 = *(uint32_u *)(v1->f0x18_64 + 120);
        a1->f0x6c_32 = *(uint32_u *)(v1->f0x18_64 + 108);
        a1->f0x7c_32 = *(uint32_u *)(v1->f0x18_64 + 124);
        a1->f0x70_32 = *(uint32_u *)(v1->f0x18_64 + 112);
        a1->f0x80_32 = *(uint32_u *)(v1->f0x18_64 + 128);
        a1->f0xe2_8 = *(uint8_t *)(v1->f0x18_64 + 226);
        a1->f0xe8_32 = *(uint32_u *)(v1->f0x18_64 + 232);
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"UTexture2DComposite: no regions to process") /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
