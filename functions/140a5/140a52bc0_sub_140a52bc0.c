/* sub_140a52bc0 @ 0x140a52bc0
 * 1480 bytes, 48 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a52c7c sub_1402d7bd0
 *   0x140a52ca4 sub_140324c10
 *   0x140a52cd7 (indirect)
 *   0x140a52ce5 (indirect)
 *   0x140a52d0d sub_140324c10
 *   0x140a52d91 sub_1402d7bd0
 *   0x140a52db9 sub_140324c10
 *   0x140a52dd4 sub_1402d58b0
 *   0x140a52e3b sub_140a70850
 *   0x140a52e6e sub_140a5b4e0
 *   0x140a52e8f sub_140a50260
 *   0x140a52eb4 sub_140a5a8f0
 *   0x140a52eeb sub_140a5b3e0
 *   0x140a52ef8 sub_140a537e0
 *   0x140a52f07 sub_140a73bc0
 *   0x140a53073 sub_140a5dd70
 *   0x140a5307d sub_140a53340
 *   0x140a530bd sub_140a537e0
 *   0x140a530cc sub_140a73bc0
 *   0x140a530db sub_140a53340
 *   0x140a5310e sub_1403933c0
 *   0x140a53147 (indirect)
 *   0x140a53153 __security_check_cookie
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d278f0 g_141d278f0 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f6920 g_1424f6920 stored
 *   0x1424f6930 g_1424f6930 read 8
 *   0x1424f6948 g_1424f6948 read 8
 *   0x1424f6950 g_1424f6950 read|write 8
 *   0x1424f6960 g_1424f6960 read|write 4
 * interface:
 *   signature: void sub_140a52bc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rsi, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a52bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* struct s_140a52bc0_32 * */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[120];
    uint64_t f0x128_64; /* struct s_140a52bc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_0) == 304, "");

struct s_140a52bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_32) == 12, "");

struct s_140a52bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_33) == 152, "");

struct s_140a52bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_34) == 344, "");

struct s_140a52bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24048];
    uint64_t f0x5df0_64; /* pointer */
    uint32_t f0x5df8_32;
    uint32_t f0x5dfc_32;
    uint8_t _pad_0x5e00[16];
    uint64_t f0x5e10_64;
    uint8_t _pad_0x5e18[8];
    uint32_t f0x5e20_32;
    uint32_t f0x5e24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_35) == 24104, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a52bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_36) == 52, "");

struct s_140a5b3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a52bc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_37) == 1288, "");

struct s_140a73bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a52bc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_38) == 68, "");

struct s_140a52bc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_39) == 48, "");

struct s_140a52bc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_40) == 56, "");

struct s_140a52bc0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a52bc0_41) == 12, "");

// 0x140a52bc0 sub_140a52bc0 (1480 bytes)
// likely: that there is no result (heuristic)
void sub_140a52bc0(struct s_140a52bc0_0 *a1)
{
    struct s_140a52bc0_32 *v1;
    struct s_140a52bc0_33 *v2;
    int32_t v3, v4, v5, v10, v13, v16, v18, v19, v25, v27, v33, v36, v56;
    uint64_t v6, v7, v11, v12, v20, v21, v23, v24, v26, v30, v32, v34, v55, v59;
    uint32_t v8, v17, v62;
    void *v9, *v29, *v47, *v57;
    struct s_140a52bc0_34 *v14;
    struct s_140a52bc0_35 *v15, *v28, *v46;
    struct s_1402d58b0_0 *v22;
    struct s_140a52bc0_36 *v31;
    struct s_140a5b3e0_1 *v35;
    float v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint128_t v48, v49, v50, v51, v52, v53;
    struct s_140a52bc0_37 *v54;
    struct s_140a52bc0_38 *v58;
    struct s_140a52bc0_39 *v60;
    struct s_140a52bc0_41 *v61;
    uint64_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;

    local_1b8 = (uint64_t)&g_141d278f0;
    local_1b0 = (uint64_t)a1;
    local_1a8 = 0;
    v1 = (struct s_140a52bc0_32 *)a1->f0x98_64;
    if (v1 != NULL) {
        local_1a8 = (uint64_t)v1;
        v1->f0x8_32 = v1->f0x8_32 + 1;
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v2 = (struct s_140a52bc0_33 *)local_1b0;
            local_1e8 = (uint64_t)v1;
            v1->f0x8_32 = v1->f0x8_32 + 1;
            v3 = v2->f0x90_32;
            v4 = v3 + 1;
            v2->f0x90_32 = v4;
            v5 = v2->f0x94_32;
            if (v4 > v5) {
                v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
                v2->f0x94_32 = v6;
                v7 = v2->f0x88_64;
                if (v7 != 0 || (int32_t)v6 >= 1) {
                    v2->f0x88_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v2->f0x88_64 + ((int64_t)v3 << 3)) = v1;
            v1->f0x8_32 = v1->f0x8_32 + 1;
            v8 = v1->f0x8_32;
            v1->f0x8_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v1, 0)(v1, 1) /* likely */;
            }
        }
    }
    v9 = (void *)a1->f0x8_64;
    VCALL(v9, 2)(v9, &local_1b8) /* likely */;
    v10 = a1->f0x28_32;
    if (a1->f0x2c_32 != (uint32_t)v10) {
        a1->f0x2c_32 = v10;
        v11 = a1->f0x20_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x20_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x28_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a1->f0x20_64 + v12);
            v15 = (struct s_140a52bc0_35 *)a1->f0x128_64;
            v16 = v15->f0x5e24_32;
            if (v16 < 1) {
                v17 = v15->f0x5df8_32;
                v18 = v17 + 1;
                v15->f0x5df8_32 = v18;
                v19 = v15->f0x5dfc_32;
                if (v18 > v19) {
                    v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    v15->f0x5dfc_32 = v20;
                    v21 = v15->f0x5df0_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        v15->f0x5df0_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                }
                v22 = (void *)v15 + 0x5e00;
                sub_1402d58b0(v22, 1);
                v23 = v17;
            } else {
                v23 = (int32_t)v15->f0x5e20_32;
                v15->f0x5e20_32 = *(uint32_u *)(v15->f0x5df0_64 + (v23 << 3));
                v15->f0x5e24_32 = v16 - 1;
                v22 = (void *)v15 + 0x5e00;
            }
            v24 = v15->f0x5e10_64;
            if ((int32_t)v23 > -1) {
                v25 = v23;
            } else {
                v25 = v23 + 31;
            }
            v26 = ((v24 == 0 ? (uint64_t)v22 : 0) | v24) + ((int64_t)(v25 >> 5) << 2);
            *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
            *(ptr_u *)(*(uint64_u *)(a1->f0x128_64 + 0x5df0) + ((int64_t)(int32_t)v23 << 3)) = v14;
            v14->f0x154_32 = v23;
            if ((a1->f0x54_32 & 0x10000000) != 0) {
                a1->f0x50_32 = v23;
            }
            sub_140a70850(v14, a1->f0x128_64);
            v27 = v13 + 1;
            v12 = v12 + 8;
            v13 = v27;
        } while (v13 < (int32_t)a1->f0x28_32);
    }
    local_118 = 0;
    local_108 = 0;
    sub_140a5b4e0(&local_118, a1);
    v28 = (struct s_140a52bc0_35 *)a1->f0x128_64;
    v29 = (void *)v28 + 0x6870;
    sub_140a50260(v29, &local_118, v29, (void *)v28 + 0x6ed0);
    if ((a1->f0x54_32 & 0x200) != 0) {
        v30 = a1->f0xa8_64;
        if (v30 != 0) {
            v31 = (struct s_140a52bc0_36 *)sub_140a5a8f0(a1->f0x128_64, v30);
            if ((int32_t)v31->f0x30_32 >= 1) {
                v32 = 0;
                v33 = 0;
                do {
                    v34 = v31->f0x28_64;
                    v35 = *(ptr_u *)(((v34 == 0 ? (uint64_t)v31 + 16 : 0) | v34) + v32);
                    sub_140a5b3e0(&local_b8, v35);
                    if ((uint32_t)sub_140a537e0(&local_b8, &local_118) != 0) {
                        sub_140a73bc0(v35, a1);
                    }
                    v36 = v33 + 1;
                    v32 = v32 + 8;
                    v33 = v36;
                } while (v33 < (int32_t)v31->f0x30_32);
            }
        }
        local_b8 = (uint64_t)&g_1424f6920;
        local_b0 = *(uint64_u *)&g_1424f6930;
        local_a8 = *(uint64_u *)&g_1424f6948;
        local_a0 = 0;
        local_98 = *(uint64_u *)&g_1424f6950;
        *(ptr_u *)&g_1424f6950 = &local_b8;
        *(uint32_u *)&g_1424f6960 = *(uint32_u *)&g_1424f6960 + 1;
        v37 = a1->f0x64_f32;
        v38 = a1->f0x60_f32;
        v39 = a1->f0x5c_f32;
        v40 = v39 - a1->f0x68_f32;
        v41 = v38 - a1->f0x6c_f32;
        v42 = v37 - a1->f0x70_f32;
        v43 = (v37 + a1->f0x70_f32 - v42) * 0.5f;
        v44 = (v38 + a1->f0x6c_f32 - v41) * 0.5f;
        v45 = (v39 + a1->f0x68_f32 - v40) * 0.5f;
        *(uint32_u *)&local_1c8[12] = 0;
        *(uint32_u *)&local_1d8[12] = 0;
        v46 = (struct s_140a52bc0_35 *)a1->f0x128_64;
        v47 = (void *)v46 + 0x62c0;
        v48 = insert128(*(uint128_u *)local_1d8, as_u32(v45 + v40), 0, 32);
        v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), as_u32(v44 + v41), 0, 32);
        v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32(v43 + v42), 0, 32);
        local_198 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v51 = insert128(*(uint128_u *)local_1c8, as_u32(v45), 0, 32);
        v52 = insert128(v_shuffle32x4(v51, v51, 1, 0, 6, 7), as_u32(v44), 0, 32);
        v53 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), as_u32(v43), 0, 32);
        local_188 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        local_178 = (uint64_t)v47;
        local_168 = *(uint128_u *)((void *)v46 + 0x6830);
        local_158 = *(uint128_u *)((void *)v46 + 0x6840);
        local_148 = *(uint128_u *)((void *)v46 + 0x6850);
        local_138 = 0;
        local_130 = 0;
        local_128 = (uint64_t)v47;
        local_120 = 0;
        sub_140a5dd70(&local_198);
        sub_140a53340(&local_198);
        while (local_178 != 0) {
            v54 = (struct s_140a52bc0_37 *)local_128;
            v55 = v54->f0x500_64;
            v56 = local_120;
            v57 = (void *)((int64_t)v56 * 80 + ((v55 == 0 ? (uint64_t)v54 : 0) | v55));
            if ((uint32_t)sub_140a537e0(v57, &local_118) != 0) {
                sub_140a73bc0(*(uint64_u *)v57, a1);
            }
            local_120 = v56 + 1;
            sub_140a53340(&local_198);
        }
        v58 = (struct s_140a52bc0_38 *)local_b8;
        if (v58 != NULL && local_a0 == 0) {
            local_a0 = 1;
            v58->f0x40_32 = v58->f0x40_32 - 1;
            v59 = local_a8;
            v60 = (struct s_140a52bc0_39 *)local_b8;
            if (v59 != v60->f0x28_64) {
                sub_1403933c0(v60, v59);
                v60 = (struct s_140a52bc0_39 *)local_b8;
            }
            v60->f0x10_64 = local_b0;
            *(uint64_u *)(local_b8 + 48) = local_98;
        }
    }
    v61 = (struct s_140a52bc0_41 *)local_1a8;
    if (v61 != NULL) {
        v62 = v61->f0x8_32;
        v61->f0x8_32 = v62 - 1;
        if (v62 == 1) {
            VCALL(v61, 0)(v61, v62) /* likely */;
        }
    }
    return;
}
