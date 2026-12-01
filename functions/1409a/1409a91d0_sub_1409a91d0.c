/* sub_1409a91d0 @ 0x1409a91d0
 * 1520 bytes, 64 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a927b (indirect)
 *   0x1409a92c9 (indirect)
 *   0x1409a92e2 (indirect)
 *   0x1409a930d (indirect)
 *   0x1409a9322 sub_1409aaf30
 *   0x1409a9374 (indirect)
 *   0x1409a9389 sub_1409aaeb0
 *   0x1409a941a (indirect)
 *   0x1409a9429 (indirect)
 *   0x1409a942d sub_140506bf0
 *   0x1409a9470 (indirect)
 *   0x1409a9485 sub_1409aaf30
 *   0x1409a9549 (indirect)
 *   0x1409a955e sub_1409aaf30
 *   0x1409a957f (indirect)
 *   0x1409a959e (indirect)
 *   0x1409a95b3 sub_1409aaeb0
 *   0x1409a95e5 (indirect)
 *   0x1409a9601 (indirect)
 *   0x1409a9654 (indirect)
 *   0x1409a966d (indirect)
 *   0x1409a968a (indirect)
 *   0x1409a96dc (indirect)
 *   0x1409a96f5 (indirect)
 *   0x1409a9723 (indirect)
 *   0x1409a9738 sub_1409aaf30
 *   0x1409a9753 (indirect)
 *   0x1409a9766 sub_1409aae30
 *   0x1409a9781 (indirect)
 *   0x1409a9796 sub_1409aae30
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409a91d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a91d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409a91d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a91d0_3) == 200, "");

struct s_1409a91d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1409a91d0_32 * */
    uint8_t _pad_0x20[52];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[176];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a91d0_2) == 304, "");

struct s_1409a91d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[46];
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[4];
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[4];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a91d0_0) == 84, "");

struct s_1409a91d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a91d0_32) == 156, "");

struct s_1409a91d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[684];
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[16];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    uint8_t _pad_0x2cc[12];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint8_t _pad_0x2dc[12];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    uint8_t _pad_0x2ec[12];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    uint8_t _pad_0x2fc[616];
    uint32_t f0x564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a91d0_33) == 1384, "");

struct s_1409a91d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a91d0_34) == 296, "");

// 0x1409a91d0 sub_1409a91d0 (1520 bytes)
// likely: that there is no result (heuristic)
void sub_1409a91d0(struct s_1409a91d0_0 *a1, void *a2, struct s_1409a91d0_2 *a3, struct s_1409a91d0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v7, v14, v22, v23, v32, v35, v36, v39, v45, v51, v53;
    void *v3, *v5, *v8, *v9, *v12, *v13, *v15, *v20, *v21, *v24, *v33, *v34, *v37, *v38, *v40, *v43, *v44,
        *v46, *v49, *v50, *v52, *v54;
    struct s_1409a91d0_32 *v6;
    uint16_t v10, v41, v47;
    uint32_t v11, v17, v42, v48;
    struct s_1409a91d0_33 *v16;
    float v18, v19, v25, v26, v27, v28, v29, v30;
    uint128_t v31;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a4->f0xc0_64;
    v2 = (int64_t)(int32_t)a5 * 192;
    v3 = (void *)(((v1 == 0 ? (uint64_t)a4 : 0) | v1) + v2);
    if (a3 == NULL) {
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
        v4 = *(uint64_u *)a2;
        shadow_3 = v4;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 208)(v5, v4, a3, v2) /* likely */;
        }
        sub_1409aaf30(&shadow_3, (void *)a1 + 42, local_78, 0);
    } else {
        if (a1->f0x3a_16 != 0) {
            v6 = (struct s_1409a91d0_32 *)a3->f0x18_64;
            v7 = *(uint64_u *)a2;
            if (v6 == NULL) {
                *(uint64_u *)local_78 = 0;
                local_70 = 0;
                shadow_0 = v7;
                if (v7 != 0) {
                    v8 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v8, 208)(v8, v7, a3, v2) /* likely */;
                }
                sub_1409aaf30(&shadow_0, (void *)a1 + 54, local_78, 0);
            } else {
                *(uint64_u *)local_78 = v6->f0x90_64;
                local_70 = v6->f0x98_32;
                shadow_0 = v7;
                if (v7 != 0) {
                    v9 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v9, 208)(v9, v7, a3, v2) /* likely */;
                    v7 = shadow_0;
                }
                shadow_1 = (uint64_t)&shadow_0;
                v10 = a1->f0x3a_16;
                v11 = v10 > 11 ? 12 : (uint32_t)v10;
                if (v11 != 0) {
                    v12 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v12, 138)(v12, v7, a1->f0x36_16, a1->f0x38_16, v11, local_78, 0xffffffff) /* likely */;
                    v7 = shadow_0;
                }
                if (v7 != 0) {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 234)(v13, v7) /* likely */;
                }
            }
        }
        if (a1->f0x34_16 != 0) {
            *(uint32_u *)local_78 = a3->f0x5c_32;
            *(uint32_u *)&local_78[4] = a3->f0x60_32;
            local_70 = a3->f0x64_32;
            local_6c = a3->f0x74_32;
            v14 = *(uint64_u *)a2;
            shadow_0 = v14;
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_1424f43b0;
                VCALL(v15, 208)(v15, v14) /* likely */;
            }
            sub_1409aaeb0(&shadow_0, (void *)a1 + 48, local_78, 0);
        }
        if (a1->f0x2e_16 != 0) {
            v16 = (struct s_1409a91d0_33 *)a6;
            if (v16->f0x564_32 == 0) {
                v17 = 0;
            } else {
                v18 = a3->f0x64_f32 * v16->f0x2e8_f32;
                v19 = a3->f0x60_f32 * v16->f0x2d8_f32 + v16->f0x2c8_f32 * a3->f0x5c_f32 + v18 + v16->f0x2f8_f32 - a3->f0x74_f32;
                if (!(v19 > v16->f0x2b4_f32) || (a3->f0x54_32 & 0x20000) != 0) {
                    v17 = 0;
                } else {
                    v20 = *(ptr_u *)(shadow_3 + 288);
                    if (v20 == NULL) {
                        v17 = 0x3f800000;
                    } else {
                        v21 = (void *)VCALL(v20, 0)(v20, v18, v19) /* likely */;
                        v22 = VCALL(v21, 60)(v21) /* likely */;
                        if ((uint32_t)sub_140506bf0((uint32_t)v22) != 0) {
                            v17 = 0;
                        } else {
                            v17 = 0x3f800000;
                        }
                    }
                }
            }
            *(uint32_u *)local_78 = v16->f0x2ac_32;
            *(uint32_u *)&local_78[4] = v16->f0x2b0_32;
            local_70 = v17;
            v23 = *(uint64_u *)a2;
            shadow_3 = v23;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 208)(v24, v23) /* likely */;
            }
            sub_1409aaf30(&shadow_3, (void *)a1 + 42, local_78, 0);
        }
        if (a1->f0x40_16 != 0) {
            v25 = *(float_u *)(v3 + 40);
            v26 = *(float_u *)(v3 + 36);
            v27 = *(float_u *)(v3 + 32);
            v28 = v27 * v27 + v26 * v26 + v25 * v25;
            if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                if (!(1e-8f > v28)) {
                    v29 = 1.0f / f32_sqrt(v28);
                    *(float_u *)local_78 = v29 * v27;
                    *(float_u *)&local_78[4] = v29 * v26;
                    v30 = v29 * v25;
                    local_70 = as_u32(v30);
                    v31 = insert128(0x3f800000, as_u32(v30), 0, 32);
                } else {
                    *(uint64_u *)local_78 = 0;
                    local_70 = 0;
                    v31 = (uint128_t)as_u32(v28);
                }
            } else {
                *(float_u *)local_78 = v27;
                *(float_u *)&local_78[4] = v26;
                local_70 = as_u32(v25);
                v31 = (uint128_t)as_u32(v28);
            }
            v32 = *(uint64_u *)a2;
            shadow_3 = v32;
            if (v32 != 0) {
                v33 = *(ptr_u *)&g_1424f43b0;
                VCALL(v33, 208)(v33, v32, v31, v27) /* likely */;
            }
            sub_1409aaf30(&shadow_3, (void *)a1 + 60, local_78, 0);
        }
        if (a1->f0x46_16 != 0) {
            v34 = (void *)a3->f0x128_64;
            v35 = VCALL(v34, 36)(v34, &local_68, (void *)a3 + 92) /* likely */;
            v36 = *(uint64_u *)a2;
            shadow_3 = v36;
            if (v36 != 0) {
                v37 = *(ptr_u *)&g_1424f43b0;
                VCALL(v37, 208)(v37, v36) /* likely */;
            }
            sub_1409aaeb0(&shadow_3, (void *)a1 + 66, v35, 0);
        }
        if (a1->f0x4c_16 != 0 || a1->f0x52_16 != 0) {
            local_68 = u128(0x3f80000000000000, 0x0);
            v38 = (void *)a3->f0x8_64;
            VCALL(v38, 20)(v38, local_78, &local_68) /* likely */;
            v39 = *(uint64_u *)a2;
            shadow_3 = v39;
            if (v39 != 0) {
                v40 = *(ptr_u *)&g_1424f43b0;
                VCALL(v40, 208)(v40, v39) /* likely */;
                v39 = shadow_3;
            }
            shadow_0 = (uint64_t)&shadow_3;
            v41 = a1->f0x4c_16;
            v42 = v41 > 11 ? 12 : (uint32_t)v41;
            if (v42 != 0) {
                v43 = *(ptr_u *)&g_1424f43b0;
                VCALL(v43, 138)(v43, v39, a1->f0x48_16, a1->f0x4a_16, v42, local_78, 0xffffffff) /* likely */;
                v39 = shadow_3;
            }
            if (v39 != 0) {
                v44 = *(ptr_u *)&g_1424f43b0;
                VCALL(v44, 234)(v44, v39) /* likely */;
            }
            v45 = *(uint64_u *)a2;
            shadow_3 = v45;
            if (v45 != 0) {
                v46 = *(ptr_u *)&g_1424f43b0;
                VCALL(v46, 208)(v46, v45) /* likely */;
                v45 = shadow_3;
            }
            shadow_0 = (uint64_t)&shadow_3;
            v47 = a1->f0x52_16;
            v48 = v47 > 15 ? 16 : (uint32_t)v47;
            if (v48 != 0) {
                v49 = *(ptr_u *)&g_1424f43b0;
                VCALL(v49, 138)(v49, v45, a1->f0x4e_16, a1->f0x50_16, v48, &local_68, 0xffffffff) /* likely */;
                v45 = shadow_3;
            }
            if (v45 != 0) {
                v50 = *(ptr_u *)&g_1424f43b0;
                VCALL(v50, 234)(v50, v45) /* likely */;
            }
        }
    }
    v51 = *(uint64_u *)a2;
    shadow_3 = v51;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 208)(v52, v51) /* likely */;
    }
    sub_1409aae30(&shadow_3, a1, v3, 0);
    v53 = *(uint64_u *)a2;
    shadow_3 = v53;
    if (v53 != 0) {
        v54 = *(ptr_u *)&g_1424f43b0;
        VCALL(v54, 208)(v54, v53) /* likely */;
    }
    sub_1409aae30(&shadow_3, (void *)a1 + 6, v3 + 64, 0);
    return;
}
