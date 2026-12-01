/* sub_1404b4ca0 @ 0x1404b4ca0
 * 1283 bytes, 23 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b4d53 sub_140434250
 *   0x1404b511a sub_140556be0
 *   0x1404b5195 __security_check_cookie
 * structure: 11 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1404b4ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a9550_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404b4ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_1) == 104, "");

struct s_1404b4ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_0) == 12, "");

struct s_1404b4ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[64];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_32) == 232, "");

struct s_1404b4ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_33) == 160, "");

struct s_1404b4ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_34) == 160, "");

struct s_1404b4ca0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_35) == 80, "");

struct s_1404b4ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4ca0_36) == 12, "");

// 0x1404b4ca0 sub_1404b4ca0 (1283 bytes)
// likely: the result (heuristic)
uint64_t sub_1404b4ca0(struct s_1404b4ca0_0 *a1, struct s_1404b4ca0_1 *a2, uint64_t a3)
{
    uint64_t v1, v9, v13, v22, v28, v35, v38, v39, v41;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v19, v20, v30;
    struct s_1404b4ca0_32 *v10;
    uint32_t v11, v12, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27;
    struct s_1404b4ca0_35 *v29;
    uint128_t v31, v32, v33, v34;
    void *v36, *v37, *v40;
    int32_t v42;
    struct s_1404b4ca0_36 *v43;
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint8_t local_1c0[16];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint8_t local_140;
    uint8_t local_13f;
    uint8_t local_13e;
    uint8_t local_13d;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130;
    uint8_t local_12f;
    uint8_t local_12e;
    uint8_t local_12d;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120;
    uint8_t local_11f;
    uint8_t local_11e;
    uint8_t local_11d;
    uint32_t local_11c;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8;
    uint8_t local_c7;
    uint8_t local_c6;
    uint8_t local_c5;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8;
    uint8_t local_b7;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[2];
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[2];
    uint8_t local_56;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[2];
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1f8;
    local_1a8 = a3;
    local_190 = (uint64_t)a2;
    local_198 = (uint64_t)a1;
    local_1c8 = 0;
    if ((int32_t)a1->f0x8_32 < 1) {
        return v1;
    }
    v2 = *(uint8_t *)&local_1d8[11];
    v3 = *(uint8_t *)&local_1d8[11];
    v4 = *(uint8_t *)&local_1d8[11];
    v5 = *(uint8_t *)&local_1d8[11];
    v6 = *(uint8_t *)&local_1d8[11];
    v7 = *(uint8_t *)&local_1d8[11];
    v8 = *(uint8_t *)&local_1d8[11];
    local_160 = (uint64_t)a2 + 8;
    local_1b0 = 0;
    local_1a0 = 0;
    v9 = 0;
    do {
        local_168 = *(uint64_u *)(v9 + *(uint64_u *)a2->f0x60_64);
        sub_140434250(local_158);
        v10 = (struct s_1404b4ca0_32 *)local_168;
        *(uint64_u *)local_b0 = 0;
        *(uint16_u *)&local_b0[8] = 0;
        *(uint8_t *)&local_b0[10] = 0;
        *(uint32_u *)&local_b0[12] = 0;
        *(uint64_u *)local_a0 = 0;
        *(uint16_u *)&local_a0[8] = 0;
        *(uint8_t *)&local_a0[10] = 0;
        *(uint32_u *)&local_a0[12] = 0;
        *(uint64_u *)local_90 = 0;
        *(uint16_u *)&local_90[8] = 0;
        *(uint8_t *)&local_90[10] = 0;
        *(uint32_u *)&local_90[12] = 0;
        *(uint64_u *)local_80 = 0;
        *(uint16_u *)&local_80[8] = 0;
        *(uint8_t *)&local_80[10] = 0;
        *(uint32_u *)&local_80[12] = 0;
        local_70 = 0;
        *(uint16_u *)local_68 = 0;
        local_66 = 0;
        local_64 = 0;
        local_60 = 0;
        *(uint16_u *)local_58 = 0;
        local_56 = 0;
        local_54 = 0;
        local_50 = 0;
        *(uint16_u *)local_48 = 0;
        local_46 = 0;
        local_44 = 0;
        local_13f = v10->f0x98_8;
        local_148 = (uint64_t)v10 + 88;
        local_140 = 0;
        local_13e = 3;
        local_13d = v8;
        local_13c = 0;
        local_12f = v10->f0x48_8;
        local_138 = (uint64_t)v10;
        local_130 = 0;
        local_12e = 5;
        local_12d = v5;
        local_12c = 0;
        local_11f = v10->f0x48_8;
        local_128 = (uint64_t)v10;
        local_120 = 4;
        local_11e = 5;
        local_11d = v6;
        local_11c = 0;
        if (v10->f0xe4_32 != 0) {
            local_b7 = v10->f0xe0_8;
            local_c0 = (uint64_t)v10 + 160;
            local_b8 = 0;
            local_b6 = 8;
            local_b5 = v4;
            local_b4 = 0;
        }
        local_d8 = 0;
        v11 = v10->f0x38_32;
        if (v10->f0x50_32 != 0) {
            if (v11 == 0) {
                v12 = v11;
            } else {
                v13 = 0;
                v14 = 0;
                do {
                    *(ptr_u *)local_178 = v10;
                    v15 = (uint32_t)v13 + 1;
                    *(uint8_t *)&local_178[8] = (uint8_t)(v13 + 1) << 3;
                    *(uint8_t *)&local_178[9] = v10->f0x48_8;
                    *(uint8_t *)&local_178[10] = 2;
                    *(uint32_u *)&local_178[12] = 0;
                    *(uint128_u *)(local_f8 + ((uint64_t)v14 << 4) - 32) = *(uint128_u *)local_178;
                    v16 = local_d8 + 1;
                    local_d8 = v16;
                    v17 = v10->f0x38_32;
                    v13 = v15;
                    v14 = v16;
                } while (v15 < v17);
                v12 = v17;
            }
            v18 = *(uint32_u *)(local_1a8 + 156);
            if ((int32_t)v18 < 0 || v18 >= v12) goto L_1404b4f90;
            v19 = v10->f0x48_8;
            local_c6 = 2;
            local_c5 = v7;
            v20 = ((uint8_t)v18 + 1) << 3;
        } else {
            if (v11 == 0) {
                v21 = v11;
            } else {
                v22 = 0;
                v23 = 0;
                do {
                    *(ptr_u *)local_188 = v10;
                    v24 = (uint32_t)v22 + 1;
                    *(uint8_t *)&local_188[8] = (uint8_t)(v22 + 2) << 2;
                    *(uint8_t *)&local_188[9] = v10->f0x48_8;
                    *(uint8_t *)&local_188[10] = 11;
                    *(uint32_u *)&local_188[12] = 0;
                    *(uint128_u *)(local_f8 + ((uint64_t)v23 << 4) - 32) = *(uint128_u *)local_188;
                    v25 = local_d8 + 1;
                    local_d8 = v25;
                    v26 = v10->f0x38_32;
                    v22 = v24;
                    v23 = v25;
                } while (v24 < v26);
                v21 = v26;
            }
            v27 = *(uint32_u *)(local_1a8 + 156);
            if ((int32_t)v27 < 0 || v27 >= v21) goto L_1404b4f90;
            v19 = v10->f0x48_8;
            local_c6 = 11;
            local_c5 = v3;
            v20 = ((uint8_t)v27 + 2) << 2;
        }
        local_c4 = 0;
        local_c7 = v19;
        local_c8 = v20;
        local_d0 = (uint64_t)v10;
    L_1404b4f90:
        v28 = local_160;
        v29 = (struct s_1404b4ca0_35 *)local_190;
        *(uint64_u *)local_1c0 = v28;
        *(uint8_t *)&local_1c0[8] = 16;
        *(uint8_t *)&local_1c0[10] = 4;
        v30 = v29->f0x48_8;
        *(uint8_t *)&local_1c0[9] = v30;
        *(uint8_t *)&local_1d8[9] = v30;
        *(uint8_t *)&local_68[1] = v30;
        *(uint8_t *)&local_58[1] = v30;
        *(uint8_t *)&local_48[1] = v30;
        *(uint32_u *)&local_1c0[12] = 1;
        *(uint64_u *)local_1d8 = v28;
        local_70 = v28;
        local_60 = v28;
        local_50 = v28;
        *(uint8_t *)&local_1d8[8] = 0;
        *(uint8_t *)&local_1d8[10] = 4;
        *(uint32_u *)&local_1d8[12] = 1;
        v31 = *(uint128_u *)local_1d8;
        *(uint8_t *)local_68 = 64;
        local_66 = 4;
        *(uint128_u *)local_b0 = v31;
        local_65 = v2;
        v32 = *(uint128_u *)local_1c0;
        *(uint8_t *)&local_1c0[8] = 32;
        v33 = *(uint128_u *)local_1c0;
        *(uint8_t *)&local_1c0[8] = 48;
        *(uint128_u *)local_a0 = v32;
        local_64 = 1;
        v34 = *(uint128_u *)local_1c0;
        *(uint8_t *)local_58 = 80;
        *(uint128_u *)local_90 = v33;
        local_56 = 4;
        *(uint128_u *)local_80 = v34;
        local_55 = v2;
        local_54 = 1;
        *(uint8_t *)local_48 = 96;
        local_46 = 4;
        local_45 = v2;
        local_44 = 1;
        local_150 = v10->f0x9c_32;
        v35 = local_1b0;
        local_14c = v29->f0x4c_32;
        v36 = (void *)(v35 + *(uint64_u *)local_198);
        v37 = v36 + 800;
        v38 = (uint64_t)local_158;
        v39 = 2;
        for (;;) {
            v40 = v37 + 128;
            v41 = v38 + 128;
            *(uint128_u *)v37 = *(uint128_u *)v38;
            *(uint128_u *)(v37 + 16) = *(uint128_u *)(v38 + 16);
            *(uint128_u *)(v37 + 32) = *(uint128_u *)(v38 + 32);
            *(uint128_u *)(v37 + 48) = *(uint128_u *)(v38 + 48);
            *(uint128_u *)(v37 + 64) = *(uint128_u *)(v38 + 64);
            *(uint128_u *)(v37 + 80) = *(uint128_u *)(v38 + 80);
            *(uint128_u *)(v37 + 96) = *(uint128_u *)(v38 + 96);
            *(uint128_u *)(v37 + 112) = *(uint128_u *)(v38 + 112);
            if (v39 != 1) {
                v37 = v40;
                v38 = v41;
                v39 = v39 - 1;
            } else {
                break;
            }
        }
        *(uint128_u *)v40 = *(uint128_u *)v41;
        *(uint64_u *)(v37 + 144) = *(uint64_u *)(v38 + 144);
        sub_140556be0(v36);
        v42 = local_1c8 + 1;
        v43 = (struct s_1404b4ca0_36 *)local_198;
        v9 = local_1a0 + 8;
        local_1b0 = local_1b0 + 1080;
        a2 = (struct s_1404b4ca0_1 *)local_190;
        local_1c8 = v42;
        local_1a0 = v9;
    } while (v42 < (int32_t)v43->f0x8_32);
    return (uint32_t)v42;
}
