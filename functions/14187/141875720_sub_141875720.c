/* sub_141875720 @ 0x141875720
 * 1482 bytes, 27 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187578a (indirect)
 *   0x141875793 (indirect)
 *   0x1418757a6 sub_141874d50
 *   0x1418757b3 sub_141874dd0
 *   0x141875903 sub_1417ea3d0
 *   0x14187590c sub_141860bb0
 *   0x1418759ce sub_1409618e0
 *   0x141875a2f sub_1409618e0
 *   0x141875ad9 sub_141860c00
 *   0x141875b3a sub_1409618e0
 *   0x141875b6f sub_141861300
 *   0x141875bc4 sub_1409618e0
 *   0x141875bfd sub_141861300
 *   0x141875c1f sub_141861140
 *   0x141875c30 sub_141861010
 *   0x141875c5a sub_141873cf0
 *   0x141875cdb __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141875720(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141875720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_0) == 128, "");

struct s_141875720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141875720_33 * */
    uint8_t _pad_0x50[344];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_32) == 428, "");

struct s_141875720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_33) == 137, "");

struct s_141875720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141875720_35 * */
    uint8_t _pad_0x50[344];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_34) == 428, "");

struct s_141875720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_35) == 137, "");

struct s_141875720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_36) == 156, "");

struct s_141875720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_37) == 156, "");

struct s_141875720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_38) == 344, "");

struct s_141875720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_39) == 344, "");

struct s_141875720_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_141875720_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_40) == 1496, "");

struct s_141875720_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_41) == 340, "");

struct s_141875720_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_42) == 232, "");

struct s_141875720_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875720_43) == 232, "");

// 0x141875720 sub_141875720 (1482 bytes)
// likely: the result (heuristic)
uint64_t sub_141875720(struct s_141875720_0 *a1)
{
    uint32_t v1, v12, v15, v16, v17, v18, v21, v22, v23, v24, v26, v28, v29, v36, v39, v41, v42, v43,
        v44, v45, v46, v47, v49, v50, v54;
    void *v2, *v3, *v4, *v9, *v11, *v14, *v30, *v31, *v33, *v37, *v40, *v52;
    int64_t v5, v53;
    uint64_t v6, v7, v20, v27, v35, v38;
    struct s_141875720_32 *v8;
    struct s_141875720_34 *v10;
    bool v13, v32, v34;
    uint128_t v19, v25, v48, v51;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[28];
    uint8_t local_1e8[12];
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1c8[12];
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint32_t local_160;
    uint128_t local_158;
    uint64_t local_148;
    uint32_t local_140;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint128_t local_c4;
    uint64_t local_b4;
    uint32_t local_ac;
    uint128_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = a1->f0x50_32;
    if (((uint8_t)(v1 >> 18) & 1) != 0) {
        return v1 >> 18;
    }
    local_210 = 0;
    if (((uint8_t)(v1 >> 11) & 1) != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = *(ptr_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376);
        v4 = (void *)VCALL(v3, 1)(v3, 384) /* likely */;
        local_210 = VCALL(v4, 100)(v4) /* likely */;
    }
    sub_141874d50(a1, local_1e8);
    sub_141874dd0(a1, local_1c8);
    v5 = a1->f0x78_64 - a1->f0x70_64;
    if ((uint32_t)(v5 / 144) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v5, 0xe38e38e38e38e39) >> 3) >> 63;
    }
    v6 = 0;
    do {
        v7 = v6 * 144 + a1->f0x70_64;
        if (*(uint8_t *)(v7 + 136) == 0) goto continue_b22;
        v8 = *(ptr_u *)v7;
        if ((v8->f0x1a8_32 & 0x1000) != 0) goto continue_b22;
        if ((*(uint8_t *)(v8->f0x48_64 + 136) & 2) != 0) goto continue_b22;
        v9 = (void *)(v7 + 8);
        v10 = *(ptr_u *)v9;
        if ((v10->f0x1a8_32 & 0x1000) != 0 || (*(uint8_t *)(v10->f0x48_64 + 136) & 2) != 0) goto continue_b22;
        v11 = (void *)(v7 + 132);
        v12 = *(uint32_u *)v11;
        v13 = (a1->f0x50_32 & 0x280) != 0;
        if (v12 != 0) {
            v14 = (void *)(v7 + 88);
            v15 = local_1d8;
            v16 = *(uint32_u *)(v7 + 36);
            *(uint64_u *)local_208 = *(uint64_u *)(v7 + 28);
            v17 = local_1dc;
            local_184 = v15 ^ 0x80000000;
            local_188 = v17 ^ 0x80000000;
            v18 = local_1d4;
            *(uint32_u *)&local_208[8] = v16;
            local_180 = v18 ^ 0x80000000;
            local_17c = local_1d0;
            sub_1409618e0(&local_188, &local_f8, v14);
            v19 = local_f8;
            *(uint128_u *)&local_208[12] = v19;
            v20 = *(uint64_u *)&local_208[16];
            local_158 = *(uint128_u *)local_208;
            local_148 = v20;
            local_140 = v_shuffle8x16(v19, v19, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
            sub_141861300(v12, 0, &local_158);
            v21 = local_1b8;
            v22 = *(uint32_u *)(v7 + 48);
            *(uint64_u *)local_208 = *(uint64_u *)(v7 + 40);
            v23 = local_1bc;
            local_174 = v21 ^ 0x80000000;
            local_178 = v23 ^ 0x80000000;
            v24 = local_1b4;
            *(uint32_u *)&local_208[8] = v22;
            local_170 = v24 ^ 0x80000000;
            local_16c = local_1b0;
            sub_1409618e0(&local_178, &local_e8, v14);
            v25 = local_e8;
            v26 = *(uint32_u *)v11;
            *(uint128_u *)&local_208[12] = v25;
            v27 = *(uint64_u *)&local_208[16];
            local_138 = *(uint128_u *)local_208;
            local_128 = v27;
            local_120 = v_shuffle8x16(v25, v25, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
            sub_141861300(v26, 1, &local_138);
            v28 = *(uint32_u *)(v7 + 84);
            v29 = *(uint32_u *)v11;
            local_168 = *(uint64_u *)(v7 + 76);
            local_160 = v28;
            sub_141861140(v29, 2, &local_168);
            sub_141861010(*(uint32_u *)v11, 13, v13) /* likely */;
        } else {
            v30 = (void *)a1->f0x38_64;
            v31 = (void *)a1->f0x40_64;
            v32 = v30 == NULL;
            sub_1417ea3d0(*(uint64_u *)(v32 ? 384 : (uint64_t)v30 + 376), &local_218, *(uint16_u *)(*(uint64_u *)(v32 ? 72 : (uint64_t)v30 + 64) + 154), (uint8_t)*(uint16_u *)(*(uint64_u *)(v31 == NULL ? 72 : (uint64_t)v31 + 64) + 154));
            sub_141860bb0(&local_d8);
            v33 = (void *)a1->f0x38_64;
            v34 = v33 == NULL;
            v35 = v34 ? 376 : (uint64_t)v33 + 368;
            if (*(uint64_u *)v35 == 0) {
                v36 = 0;
            } else {
                v36 = *(uint32_u *)(*(uint64_u *)v35 + 340);
            }
            local_d8 = v36;
            v37 = (void *)a1->f0x40_64;
            v38 = v37 == NULL ? 376 : (uint64_t)v37 + 368;
            if (*(uint64_u *)v38 == 0) {
                v39 = 0;
            } else {
                v39 = *(uint32_u *)(*(uint64_u *)v38 + 340);
            }
            v40 = (void *)(v7 + 88);
            v41 = local_1d8;
            v42 = *(uint32_u *)(v7 + 36);
            local_d0 = *(uint64_u *)(v7 + 28);
            v43 = local_1dc;
            local_d4 = v39;
            local_1a8 = v43 ^ 0x80000000;
            v44 = local_1d4;
            local_1a4 = v41 ^ 0x80000000;
            local_1a0 = v44 ^ 0x80000000;
            local_19c = local_1d0;
            local_c8 = v42;
            sub_1409618e0(&local_1a8, &local_118, v40);
            v45 = *(uint32_u *)(v7 + 48);
            v46 = local_1b8;
            local_c4 = local_118;
            local_ac = v45;
            local_b4 = *(uint64_u *)(v7 + 40);
            v47 = local_1bc;
            local_194 = v46 ^ 0x80000000;
            local_198 = v47 ^ 0x80000000;
            local_190 = local_1b4 ^ 0x80000000;
            local_18c = local_1b0;
            sub_1409618e0(&local_198, &local_108, v40);
            v48 = local_108;
            local_90 = *(uint32_u *)(v7 + 84);
            v49 = local_214;
            v50 = *(uint8_t *)(v7 + 137);
            local_a8 = v48;
            local_98 = *(uint64_u *)(v7 + 76);
            v51 = *(uint128_u *)(v7 + 104);
            local_64 = v50;
            local_58 = v49;
            local_78 = v51;
            local_68 = *(uint32_u *)(v7 + 120);
            local_5c = local_218;
            local_80 = 0;
            local_7c = 0x7f7fffff;
            local_60 = v13;
            *(uint32_u *)v11 = (uint32_t)sub_141860c00(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v34 ? 384 : (uint64_t)v33 + 376) + 1488) + 336), &local_d8) /* likely */;
        }
        v52 = (void *)local_210;
        if (v52 != NULL) {
            sub_141873cf0(v11, v52, *(uint64_u *)(*(uint64_u *)v7 + 224), *(uint64_u *)(*(uint64_u *)v9 + 224)) /* likely */;
        }
    continue_b22:
        v53 = a1->f0x78_64 - a1->f0x70_64;
        v54 = (uint32_t)v6 + 1;
        v6 = v54;
    } while (v54 < (uint32_t)(v53 / 144));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v53, 0xe38e38e38e38e39) >> 3) >> 63;
}
