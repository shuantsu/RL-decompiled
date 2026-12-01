/* sub_140f386c0 @ 0x140f386c0
 * 1467 bytes, 64 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f38724 sub_140f366a0
 *   0x140f38841 sub_1405b7680
 *   0x140f3884d sub_1405bb390
 *   0x140f3887d sub_140f0cb10
 *   0x140f38894 (indirect)
 *   0x140f388b3 sub_14047d910
 *   0x140f38961 sub_14082b610
 *   0x140f389cc sub_1406e4020
 *   0x140f38a59 sub_1409e0970
 *   0x140f38aef sub_1409cf9b0
 *   0x140f38b39 sub_1409e0970
 *   0x140f38bef sub_1409ce440
 * structure: 33 ifs, 0 switches, 5 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7cc0 g_1424f7cc0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140f386c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f386c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f386c0_35 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_0) == 44, "");

struct s_140f386c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_1409ce960_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_1) == 160, "");

struct s_140f386c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_140f386c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_32) == 296, "");

struct s_140f386c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_33) == 436, "");

struct s_140f386c0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_34) == 12, "");

struct s_140f386c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f386c0_36 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_35) == 28, "");

struct s_140f386c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f386c0_37 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_36) == 10, "");

struct s_140f386c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f386c0_38 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_37) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f386c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f386c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_38) == 136, "");

struct s_140f386c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_39) == 1896, "");

struct s_14082b610_0; /* likely: accessed elsewhere (types.h) */

struct s_140f386c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f386c0_40) == 12, "");

struct s_1409ce960_0; /* likely: accessed elsewhere (types.h) */

// 0x140f386c0 sub_140f386c0 (1467 bytes)
// likely: that there is no result (heuristic)
void sub_140f386c0(struct s_140f386c0_0 *a1, struct s_140f386c0_1 *a2)
{
    struct s_140f386c0_33 *v1;
    float v2, v17, v18, v19, v22, v23, v27, v29, v32, v40, v48;
    void *v3, *v15, *v30, *v37, *v44, *v46;
    uint64_t v4, v13, v35, v43, v49, v50;
    struct s_140f386c0_34 *v5;
    uint128_t v6, v7, v8, v9, v20, v21, v24, v25, v28, v41, v45;
    uint16_t v10;
    struct s_140f386c0_35 *v11;
    struct s_140f386c0_36 *v12;
    struct s_140f386c0_37 *v14;
    struct s_140f386c0_38 *v16;
    uint32_t v26, v36;
    int32_t v31, v38;
    uint8_t v33, v39, v47;
    struct s_140f386c0_40 *v34, *v42;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    sub_140f366a0(a1);
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 288);
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x94_32)) / 900.0f;
    v3 = (void *)a1->f0x20_64;
    local_160 = (uint64_t)v3;
    v4 = (int64_t)(int32_t)a1->f0x28_32 * 104 + (uint64_t)v3;
    local_168 = v4;
    if ((uint64_t)v3 == v4) {
        return;
    }
    v5 = v3 + 92;
    do {
        v6 = v_sitof32x4((uint128_t)a2->f0x90_32);
        v7 = v_sitof32x4((uint128_t)a2->f0x94_32);
        if (v5->f0x8_32 == 0) {
            v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * *(float_u *)((void *)v5 - 24)), 0, 32);
            v9 = insert128(v6, as_u32(as_f32((uint32_t)v6) * *(float_u *)((void *)v5 - 28)), 0, 32);
        } else {
            v10 = v5->f0x4_16;
            if (v10 != 0) {
                v11 = (struct s_140f386c0_35 *)a1->f0x0_64;
                if (v11 == NULL) goto continue_b62;
                v12 = (struct s_140f386c0_36 *)v11->f0x10_64;
                v13 = ((int64_t)(int32_t)v11->f0x18_32 << 4) + (uint64_t)v12;
                if ((uint64_t)v12 == v13) goto L_b61;
                while (v12->f0x8_16 != v10) {
                    v12 = (void *)v12 + 16;
                    if ((uint64_t)v12 == v13) goto L_b61;
                }
                v14 = (struct s_140f386c0_37 *)v12->f0x0_64;
                if (v14 == NULL) goto L_b60;
                if (*(uint64_u *)&g_1424f7cc0 == 0) {
                    *(uint64_u *)&g_1424f7cc0 = sub_1405b7680(u"Engine");
                    sub_1405bb390();
                }
                v15 = *(ptr_u *)&g_1424f7cc0;
                if (v15 != NULL) {
                    v16 = (struct s_140f386c0_38 *)v14->f0x50_64;
                    if (v16 == NULL) goto L_b21;
                    while (v16 != v15) {
                        v16 = (struct s_140f386c0_38 *)v16->f0x80_64;
                        if (v16 == NULL) goto L_b20;
                    }
                }
                v14 = (struct s_140f386c0_37 *)sub_140f0cb10(v14);
            L_b20:
                if (v14 == NULL) goto L_b60;
            L_b21:
                if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ != 0 || (v14->f0xf8_8 & 2) != 0) goto L_b60;
                sub_14047d910(v14, local_148);
                v17 = v5->f0x0_f32;
                v18 = *(float_u *)((void *)v5 - 4);
                v19 = *(float_u *)((void *)v5 - 8);
                v20 = (uint128_t)as_u32(v19 * *(float_u *)local_148 + v18 * *(float_u *)local_138 + v17 * *(float_u *)local_128 + as_f32(local_118) + *(float_u *)((void *)v5 - 20));
                v21 = (uint128_t)as_u32(v19 * *(float_u *)&local_148[4] + v18 * *(float_u *)&local_138[4] + v17 * *(float_u *)&local_128[4] + as_f32(local_114) + *(float_u *)((void *)v5 - 16));
                v22 = v19 * *(float_u *)&local_148[8] + v18 * *(float_u *)&local_138[8] + v17 * as_f32(local_120) + as_f32(local_110) + *(float_u *)((void *)v5 - 12);
            } else {
                v20 = (uint128_t)as_u32(*(float_u *)((void *)v5 - 20) + *(float_u *)((void *)v5 - 8));
                v21 = (uint128_t)as_u32(*(float_u *)((void *)v5 - 16) + *(float_u *)((void *)v5 - 4));
                v22 = *(float_u *)((void *)v5 - 12) + v5->f0x0_f32;
            }
            local_f8 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
            local_f0 = as_u32(v22);
            sub_14082b610(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888), &local_158, &local_f8);
            v23 = as_f32(local_150);
            if (0.0f >= v23 || v23 >= 1.0f) goto L_b60;
            v24 = v_sitof32x4((uint128_t)a2->f0x90_32);
            v25 = v_sitof32x4((uint128_t)a2->f0x94_32);
            v8 = insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32(local_154)), 0, 32);
            v9 = insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32(local_158)), 0, 32);
        }
        local_e8 = (uint64_t)&v1->f0x1b0_32;
        v26 = v1->f0x1b0_32;
        local_e0 = v26;
        v27 = v2 * *(float_u *)((void *)v5 - 36);
        v1->f0x1b0_f32 = v27;
        sub_1406e4020(v1, /*out xmm0*/ &v28);
        v29 = as_f32((uint32_t)v28) * v27;
        v30 = (void *)v5 - 76;
        v31 = *(uint32_u *)v30;
        v32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31)) * v29;
        v33 = *(uint8_t *)((void *)v5 - 31);
        if (v33 != 0) {
            if (v33 == 1) {
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v32 * 0.5f), 0, 32);
            } else if (v33 == 2) {
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v32), 0, 32);
            }
        }
        if (*(float_u *)((void *)v5 - 40) > 0.0f) {
            v34 = *(ptr_u *)((void *)v5 - 84);
            v35 = ((int64_t)v31 << 4) + (uint64_t)v34;
            v36 = 0;
            while ((uint64_t)v34 != v35) {
                if (v34->f0x8_32 == 0) {
                    v37 = (void *)&g_141a682c0;
                } else {
                    v37 = (void *)v34->f0x0_64;
                }
                sub_1409e0970(v1, &shadow_2, shadow_3, v37);
                v38 = shadow_2;
                v36 = (int32_t)v36 >= v38 ? v36 : (uint32_t)v38;
                v34 = (void *)v34 + 16;
            }
            v39 = *(uint8_t *)((void *)v5 - 32);
            if (v39 == 1) {
                v40 = as_f32((uint32_t)v_sitof32x4((uint128_t)v36)) * 0.5f;
            } else {
                if (v39 != 2) {
                    v41 = v9;
                    goto L_b43;
                }
                v40 = as_f32((uint32_t)v_sitof32x4((uint128_t)v36));
            }
            v41 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v40), 0, 32);
        L_b43:
            sub_1409cf9b0(a2->f0x98_64, v41, v8, v_sitof32x4((uint128_t)v36), v32, 0, 0, 0, 0, (void *)v5 - 52, 0, 1);
        }
        v42 = *(ptr_u *)((void *)v5 - 84);
        v43 = ((int64_t)*(int32_u *)v30 << 4) + (uint64_t)v42;
        while ((uint64_t)v42 != v43) {
            v44 = (void *)v5 - 32;
            if (*(uint8_t *)v44 == 0) {
                v45 = v9;
            } else {
                if (v42->f0x8_32 == 0) {
                    v46 = (void *)&g_141a682c0;
                } else {
                    v46 = (void *)v42->f0x0_64;
                }
                sub_1409e0970(v1, &shadow_1, local_108, v46);
                v47 = *(uint8_t *)v44;
                if (v47 == 1) {
                    v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1)) * 0.5f;
                } else {
                    if (v47 != 2) {
                        v45 = v9;
                        goto L_b55;
                    }
                    v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1));
                }
                v45 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v48), 0, 32);
            }
        L_b55:
            *(uint128_u *)local_148 = 0;
            *(uint128_u *)local_138 = 0;
            *(uint64_u *)local_128 = 0;
            if (v42->f0x8_32 == 0) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = v42->f0x0_64;
            }
            sub_1409ce440(a2->f0x98_64, v45, v8, v49, v1, (void *)v5 - 68, 0x3f800000, 0x3f800000, 0, 0, 2, 1, 0, 0x3f800000, local_148);
            v42 = (void *)v42 + 16;
            v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v29), 0, 32);
        }
        v1->f0x1b0_32 = v26;
    L_b60:
        a1 = (struct s_140f386c0_0 *)shadow_0;
    L_b61:
        v4 = local_168;
    continue_b62:
        v50 = local_160 + 104;
        local_160 = v50;
        v5 = (void *)v5 + 104;
    } while (v50 != v4);
    return;
}
