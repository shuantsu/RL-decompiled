/* sub_14074abb0 @ 0x14074abb0
 * 937 bytes, 40 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074ae5f sub_14074c570
 *   0x14074ae9a sub_140748e80
 *   0x14074af4c __security_check_cookie
 * structure: 20 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422db300 g_1422db300 read|addr|indexed 4
 *   0x1422db304 g_1422db304 read|addr|indexed 4
 *   0x1422db308 g_1422db308 read|addr|indexed 4
 * interface:
 *   signature: void sub_14074abb0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074abb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[68];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[4];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8852];
    uint8_t f0x251c_8;
    uint8_t _pad_0x251d[75];
    uint64_t f0x2568_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074abb0_0) == 9584, "");

struct s_14074abb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074abb0_32) == 28, "");

struct s_14074abb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074abb0_33) == 28, "");

struct s_140748e80_1; /* likely: accessed elsewhere (types.h) */

// 0x14074abb0 sub_14074abb0 (937 bytes)
// likely: that there is no result (heuristic)
void sub_14074abb0(struct s_14074abb0_0 *a1)
{
    void *v1, *v2, *v6, *v13, *v17, *v29, *v30, *v31, *v40, *v42, *v47, *v50, *v51;
    uint32_t v3, v8, v18, v20, v21, v22, v23, v24, v34, v35, v36, v37;
    int32_t v4, v5, v10, v33, v38, v39, v43, v44, v45, v46, v48, v49;
    uint64_t v7, v9, v11, v12, v16, v19, v25, v27, v28, v52;
    struct s_14074abb0_32 *v14;
    struct s_14074abb0_33 *v15;
    int64_t v26;
    uint16_t v32;
    struct s_140748e80_1 *v41;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    local_64 = 0;
    local_48 = 0;
    if ((int32_t)a1->f0x284_32 >= 1) {
        v1 = (void *)a1 + 9528;
        v2 = v1;
        v3 = 0;
        do {
            v4 = a1->f0x27c_32;
            local_60 = (uint64_t)v2;
            if (v4 < 1) {
                v5 = v4;
            } else {
                v6 = (void *)a1 + 9536;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(int32_u *)(v6 - 8884);
                    v12 = *(uint64_u *)v2 + v7;
                    v13 = (void *)a1 + (v11 << 3);
                    v14 = *(ptr_u *)(v13 + 808);
                    v15 = *(ptr_u *)(v13 + 776);
                    v16 = v11 << 2;
                    v17 = (void *)a1 + v16;
                    v18 = *(uint32_u *)(v17 + 844) + v8;
                    local_58 = *(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)(v17 + 496) << 3) + 424);
                    v19 = (uint64_t)&local_48 + v16;
                    v20 = *(uint32_u *)v19;
                    local_50 = v19;
                    v21 = v18 * v14->f0x8_32;
                    v22 = v18 * v15->f0x8_32;
                    v23 = v20 + v9;
                    local_68 = v20;
                    v24 = v15->f0x18_32;
                    v25 = v14->f0x0_64 + ((int32_t)(v21 * v14->f0x18_32) + (int64_t)(int32_t)(v23 * v14->f0x18_32));
                    *(uint16_u *)v12 = *(uint16_u *)((int32_t)(v22 * v24) + (int64_t)(int32_t)(v24 * v23) + v15->f0x0_64);
                    *(uint128_u *)(v12 + 2) = *(uint128_u *)(v25 + 2);
                    *(uint128_u *)(v12 + 18) = *(uint128_u *)(v25 + 18);
                    *(uint128_u *)(v12 + 34) = *(uint128_u *)(v25 + 34);
                    *(uint128_u *)(v12 + 50) = *(uint128_u *)(v25 + 50);
                    *(uint128_u *)(v12 + 66) = *(uint128_u *)(v25 + 66);
                    *(uint128_u *)(v12 + 82) = *(uint128_u *)(v25 + 82);
                    *(uint128_u *)(v12 + 98) = *(uint128_u *)(v25 + 98);
                    *(uint64_u *)(v12 + 114) = *(uint64_u *)(v25 + 114);
                    *(uint32_u *)(v12 + 122) = *(uint32_u *)(v25 + 122);
                    *(uint16_u *)(v12 + 126) = *(uint16_u *)(v25 + 126);
                    v26 = 244;
                    v27 = 63;
                    v28 = 63;
                    for (;;) {
                        if (*(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1422db308 + v26) << 1)) != 0) break;
                        if (*(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1422db304 + v26) << 1)) != 0) {
                            v28 = (uint32_t)v28 - 1;
                            v27 = v27 - 1;
                            break;
                        }
                        if (*(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1422db300 + v26) << 1)) != 0) {
                            v28 = (uint32_t)v28 - 2;
                            v27 = v27 - 2;
                            break;
                        }
                        v27 = v27 - 3;
                        v26 = v26 - 12;
                        v28 = (uint32_t)v28 - 3;
                        if (v26 <= -8) break;
                    }
                    *(uint32_u *)v6 = v28 + 1;
                    if ((int32_t)v28 >= 0) {
                        v29 = (void *)g_1422db300 + (v27 << 2);
                        v30 = (void *)(local_58 + (v27 << 1));
                        do {
                            v31 = (void *)(v12 + ((int64_t)*(int32_u *)v29 << 1));
                            v32 = *(uint16_u *)v31;
                            if (v32 != 0) {
                                *(uint16_u *)v31 = *(uint16_u *)v30 * v32;
                            }
                            v33 = (uint32_t)v28 - 1;
                            v29 = v29 - 4;
                            v30 = v30 - 2;
                            v28 = (uint32_t)v33;
                        } while (v33 > -1);
                    }
                    if (a1->f0x230_32 != 1) {
                        v34 = *(uint32_u *)(v17 + 464);
                        v35 = (uint32_t)v9 + 1;
                        if (v35 != v34) {
                            v9 = v35;
                            goto continue_b23;
                        }
                        v36 = v8 + 1;
                        if (v36 != *(uint32_u *)(v17 + 480)) {
                            v8 = v36;
                            v9 = 0;
                            goto continue_b23;
                        }
                        v37 = v34 + local_68;
                        v8 = 0;
                        v9 = 0;
                    } else {
                        v37 = local_68 + 1;
                        v19 = local_50;
                    }
                    *(uint32_u *)v19 = v37;
                continue_b23:
                    v38 = a1->f0x27c_32;
                    v39 = v10 + 1;
                    v2 = (void *)local_60;
                    v6 = v6 + 4;
                    v7 = v7 + 128;
                    v10 = v39;
                } while (v10 < v38);
                v3 = local_64;
                v5 = v38;
            }
            if (a1->f0x251c_8 == 0) {
                v40 = *(ptr_u *)v2;
                v41 = (struct s_140748e80_1 *)((int32_t)((v5 * v3) << 6) + a1->f0x2568_64);
                if (v5 < 1) goto continue_b31;
                v42 = (void *)a1 + 9536;
                v43 = 0;
                do {
                    sub_140748e80(v40, v41, *(uint32_u *)v42);
                    v44 = v43 + 1;
                    v42 = v42 + 4;
                    v41 = (void *)v41 + 64;
                    v40 = v40 + 128;
                    v43 = v44;
                } while (v43 < (int32_t)a1->f0x27c_32);
                v2 = (void *)local_60;
            } else {
                sub_14074c570(a1, v3);
                v2 = v1;
            }
        continue_b31:
            v45 = v3 + 1;
            local_64 = v45;
            v3 = v45;
        } while ((int32_t)v3 < (int32_t)a1->f0x284_32);
    }
    v46 = a1->f0x230_32;
    if (v46 != 1) {
        if (v46 >= 1) {
            v47 = (void *)a1 + 564;
            v48 = 0;
            do {
                v49 = v48 + 1;
                v50 = (void *)a1 + ((int64_t)*(int32_u *)v47 << 2);
                v51 = v50 + 844;
                *(uint32_u *)v51 = *(uint32_u *)v51 + *(uint32_u *)(v50 + 480);
                v47 = v47 + 4;
                v48 = v49;
            } while (v48 < (int32_t)a1->f0x230_32);
        }
    } else {
        v52 = (uint64_t)a1 + ((int64_t)(int32_t)a1->f0x234_32 << 2) + 844;
        *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
    }
    return;
}
