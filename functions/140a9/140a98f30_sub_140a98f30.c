/* sub_140a98f30 @ 0x140a98f30
 * 1248 bytes, 49 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9911b sub_1402d7bd0
 *   0x140a9915e sub_140390380
 *   0x140a991a0 memcpy (import)
 *   0x140a99240 sub_140a8f660
 *   0x140a99254 (indirect)
 *   0x140a99267 (indirect)
 *   0x140a9927a sub_140a975c0
 *   0x140a992b0 sub_140a8f660
 *   0x140a992ca (indirect)
 *   0x140a992df (indirect)
 *   0x140a99304 (indirect)
 *   0x140a99368 (indirect)
 *   0x140a9937b (indirect)
 *   0x140a99392 (indirect)
 *   0x140a993a4 sub_140a98cb0
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f91d0 g_1422f91d0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i32@rax sub_140a98f30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a96fb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a98f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_1) == 252, "");

struct s_140a98f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_0) == 176, "");

struct s_140a98f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a98f30_33 * */
    uint8_t _pad_0x8[1276];
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_32) == 1285, "");

struct s_140a98f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_33) == 337, "");

struct s_140a975c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a98f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint8_t _pad_0x4e0[36];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_34) == 1288, "");

struct s_140a98f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[504];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_35) == 824, "");

struct s_140a98f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98f30_36) == 160, "");

// 0x140a98f30 sub_140a98f30 (1248 bytes)
// likely: the result (heuristic)
int32_t sub_140a98f30(struct s_140a98f30_0 *a1, struct s_140a98f30_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v8, v9, v12, v15, v17, v21, v24, v29, v32, v35, v38, v41, v46, v48;
    void *v2, *v3, *v5, *v13, *v16, *v31, *v39, *v40, *v42, *v43, *v44, *v50, *v54, *v55, *v56;
    uint32_t v4, v10, v14, v18, v20, v23, v28, v34, v51, v52, v53;
    int32_t v11, v22, v27, v30, v33, v49, v57;
    uint8_t v19, v26;
    struct s_140a98f30_32 *v25;
    struct s_140a975c0_1 *v36;
    struct s_140a98f30_34 *v37;
    struct s_140a98f30_35 *v45;
    struct s_140a98f30_36 *v47;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint128_t local_80;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (int64_t)(int32_t)a2->f0xf8_32 * 48;
    local_a0 = v1;
    v2 = (void *)a1->f0xa8_64;
    local_98 = (uint64_t)v2;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    v3 = (void *)a1 + 160;
    local_a8 = (uint64_t)v3;
    if (*(int32_u *)(v2 + v1 + 24) < 1) {
        v4 = 0;
        v5 = NULL;
    } else {
        local_b0 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = *(uint32_u *)&g_1422c2a40;
        v4 = 0;
        v10 = 0;
        v5 = NULL;
        do {
            local_b8 = *(uint64_u *)(v6 + *(uint64_u *)(v2 + v1 + 16));
            v11 = *(uint32_u *)local_a8;
            if (v11 < 1) goto continue_b37;
            v12 = (int64_t)(int32_t)a2->f0xf8_32 * 216;
            v13 = (void *)(a1->f0x98_64 + 2528);
            v14 = 0;
            v15 = v11;
            for (;;) {
                v16 = *(ptr_u *)v13;
                v17 = v12 + (uint64_t)v16;
                v18 = *(uint32_u *)(v8 + *(uint64_u *)(v17 + 200));
                if (a3 == 0) {
                    v19 = v18 >> 6;
                } else if (a3 == 1) {
                    v19 = v18 >> 7;
                } else if (a3 == 2) {
                    v19 = v18 >> 8;
                } else {
                    if (a3 != 3) {
                        v20 = 0;
                        goto continue_b19;
                    }
                    v19 = v18 >> 9;
                }
                if ((v19 & 1) == 0) {
                    v20 = 0;
                } else if ((v18 >> 10) & 1) {
                    v21 = *(uint64_u *)(v17 + 184);
                    if ((int32_t)v7 > -1) {
                        v22 = v7;
                    } else {
                        v22 = v7 + 31;
                    }
                    if ((*(uint32_u *)(((v21 == 0 ? (uint64_t)v16 + 168 + v12 : 0) | v21) + ((int64_t)(v22 >> 5) << 2)) & rol32(1, (uint8_t)v7 & 0x1f)) == 0) {
                        v20 = 0;
                    } else {
                        v20 = 1;
                    }
                } else {
                    v20 = 0;
                }
            continue_b19:
                v23 = v14 | v20;
                v24 = v15 - 1;
                if (v15 != 1) {
                    v13 = v13 + 5248;
                    v14 = v23;
                    v15 = v24;
                } else {
                    break;
                }
            }
            if (v23 != 0 && *(uint32_u *)&g_1422f91d0 != (uint32_t)v24) {
                if ((uint32_t)v9 == 4 || (uint32_t)(v9 - 8) <= 4) {
                    v25 = (struct s_140a98f30_32 *)local_b8;
                    if ((v25->f0x504_8 & 0x20) != 0) {
                        v26 = *(uint8_t *)(v25->f0x0_64 + 336);
                        if (v26 == 4 || v26 == 5) {
                            v27 = v4 + 1;
                            *(uint32_u *)local_88 = v27;
                            if (v27 <= (int32_t)v10) {
                                v28 = v27;
                            } else {
                                v29 = sub_1402d7bd0((uint32_t)v27, v10, 8);
                                v10 = v29;
                                *(uint32_u *)&local_88[4] = v29;
                                if ((int32_t)v29 < 1) {
                                    v28 = v27;
                                } else {
                                    v30 = v29 << 3;
                                    v31 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                    v32 = v30 + (uint64_t)v31;
                                    if (v32 > *(uint64_u *)&g_1424f6938) {
                                        sub_140390380(&g_1424f6920, (uint32_t)(v30 + 8));
                                        v31 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                        v32 = (uint64_t)v31 + v30;
                                    }
                                    *(uint64_u *)&g_1424f6930 = v32;
                                    local_90 = (uint64_t)v31;
                                    if (v5 != NULL && (int32_t)v4 >= 1) {
                                        memcpy(v31, v5, (int64_t)(int32_t)(((int32_t)v29 <= (int32_t)v4 ? (uint32_t)v29 : v4) << 3)) /* likely */;
                                    }
                                    v5 = v31;
                                    v28 = *(uint32_u *)local_88;
                                }
                            }
                            *(uint64_u *)(v5 + ((int64_t)(int32_t)v4 << 3)) = local_b8;
                            v9 = *(uint32_u *)&g_1422c2a40;
                            v4 = v28;
                        }
                    }
                }
            }
            a2 = (struct s_140a98f30_1 *)shadow_1;
            a1 = (struct s_140a98f30_0 *)shadow_0;
        continue_b37:
            v33 = (uint32_t)v7 + 1;
            v6 = local_b0 + 16;
            local_b0 = v6;
            v1 = local_a0;
            v2 = (void *)local_98;
            v7 = (uint32_t)v33;
            v8 = v8 + 4;
        } while (v33 < *(int32_u *)(v2 + v1 + 24));
        v3 = (void *)local_a8;
    }
    if ((int32_t)v4 < 1) {
        v34 = 0;
    } else {
        local_98 = 0;
        v35 = v4;
        shadow_1 = v35;
        v36 = (struct s_140a975c0_1 *)shadow_0;
        do {
            v37 = *(ptr_u *)v5;
            v38 = sub_140a8f660(&g_142505eb0, v37->f0x4dc_32);
            v39 = *(ptr_u *)&g_1424f43b0;
            VCALL(v39, 153)(v39, 0, *(uint64_u *)v38) /* likely */;
            v40 = *(ptr_u *)&g_1424f43b0;
            VCALL(v40, 155)(v40, 0) /* likely */;
            sub_140a975c0(v37, v36, (uint8_t)a3, 0);
            v37->f0x504_32 = v37->f0x504_32 | 1;
            local_80 = u128(0xffffffffffffffff, 0xffffffff00000000);
            local_70 = 0xffffffff;
            local_68 = 0;
            v41 = sub_140a8f660(&g_142505eb0, v37->f0x4dc_32);
            v42 = *(ptr_u *)&g_1424f43b0;
            VCALL(v42, 63)(v42, *(uint64_u *)v41, 0, &local_80) /* likely */;
            v43 = *(ptr_u *)&g_1424f43b0;
            VCALL(v43, 155)(v43, 1) /* likely */;
            v44 = *(ptr_u *)&g_1424f43b0;
            v45 = *(ptr_u *)&g_142506988;
            VCALL(v44, 153)(v44, v45->f0x330_64, v45->f0x130_64) /* likely */;
            if (*(int32_u *)v3 < 1) {
                v46 = v35;
                goto continue_b45;
            }
            v47 = (struct s_140a98f30_36 *)shadow_0;
            v48 = 0;
            v49 = 0;
            do {
                v50 = (void *)(v47->f0x98_64 + v48);
                v51 = *(uint32_u *)(v50 + 132);
                v52 = *(uint32_u *)(v50 + 128);
                v53 = *(uint32_u *)(v50 + 136) + v52;
                v54 = *(ptr_u *)&g_1424f43b0;
                VCALL(v54, 93)(v54, v52, v51, v53, v53, *(uint32_u *)(v50 + 140) + v51, 0x3f800000) /* likely */;
                v55 = *(ptr_u *)&g_1424f43b0;
                VCALL(v55, 144)(v55, v50) /* likely */;
                v56 = *(ptr_u *)&g_1424f43b0;
                VCALL(v56, 119)(v56, v50 + 4640) /* likely */;
                sub_140a98cb0(v37, __noarg, v50, (uint8_t)a3) /* likely */;
                v57 = v49 + 1;
                v48 = v48 + 5248;
                v49 = v57;
            } while (v49 < *(int32_u *)v3);
            v46 = shadow_1;
            v36 = (struct s_140a975c0_1 *)shadow_0;
        continue_b45:
            v35 = v46 - 1;
            shadow_1 = v35;
            v5 = v5 + 8;
        } while (v46 != 1);
        v34 = 1;
    }
    return v34;
}
