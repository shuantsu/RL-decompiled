/* sub_140c48ab0 @ 0x140c48ab0
 * 1410 bytes, 62 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c48af3 sub_14039fd60
 *   0x140c48b0f (indirect)
 *   0x140c48b36 (indirect)
 *   0x140c48b46 sub_1403a02e0
 *   0x140c48b6c sub_140398300
 *   0x140c48b82 sub_140324820
 *   0x140c48b98 sub_140324820
 *   0x140c48bac (indirect)
 *   0x140c48be2 sub_1402d7bd0
 *   0x140c48c02 sub_140324c10
 *   0x140c48c27 memcpy (import)
 *   0x140c48c3b sub_140324820
 *   0x140c48c5a sub_140398300
 *   0x140c48c91 sub_1402d7bd0
 *   0x140c48cb7 sub_140324c10
 *   0x140c48ce1 memcpy (import)
 *   0x140c48cf5 sub_140324820
 *   0x140c48d09 sub_140c45f90
 *   0x140c48d37 sub_1402d7bd0
 *   0x140c48d57 sub_140324c10
 *   0x140c48dad sub_140398300
 *   0x140c48de4 sub_1402d7bd0
 *   0x140c48e0a sub_140324c10
 *   0x140c48e34 memcpy (import)
 *   0x140c48e48 sub_140324820
 *   0x140c48e5c sub_140c45f90
 *   0x140c48e8a sub_1402d7bd0
 *   0x140c48eaa sub_140324c10
 *   0x140c48f17 sub_1402d7bd0
 *   0x140c48f37 sub_140324c10
 *   0x140c48fba sub_1402d3fe0
 *   0x140c48fdd (indirect)
 *   0x140c48ff0 sub_140324820
 *   0x140c49007 sub_140324820
 *   0x140c49019 __security_check_cookie
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141d81d70 u"<Player TitleId=\"%d\" UniqueId=\"%s\" Name=\"%s\" PlatformId=\"%d\"..."
 *   0x141d81e18 u"<Profile Version=\"%d\">\r\n"
 *   0x141d81e70 u"<PlayerStorage Version=\"%d\">\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b5160 g_1422b5160 read 4
 * interface:
 *   signature: i32@rax sub_140c48ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c48ab0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48ab0_3) == 100, "");

struct s_140c48ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48ab0_32) == 100, "");

struct s_140c48ab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48ab0_33) == 12, "");

struct s_140c48ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48ab0_34) == 12, "");

struct s_140c48ab0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48ab0_35) == 12, "");

struct s_140c48ab0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48ab0_36) == 66, "");

// 0x140c48ab0 sub_140c48ab0 (1410 bytes)
// likely: the result (heuristic)
int32_t sub_140c48ab0(void *a1, uint64_t a2, uint64_t a3, struct s_140c48ab0_3 *a4, uint64_t a5)
{
    struct s_140c48ab0_32 *v1;
    uint32_t v2, v11, v19, v34;
    uint64_t v3, v5, v7, v8, v9, v16, v17, v18, v25, v26, v27, v32, v40, v41, v42, v47, v53, v55, v57,
        v58, v59;
    struct s_140c48ab0_33 *v4;
    struct s_140c48ab0_34 *v6;
    struct s_140c48ab0_35 *v10;
    int32_t v12, v14, v15, v20, v22, v23, v24, v28, v29, v30, v35, v37, v38, v39, v43, v44, v45, v49,
        v50, v51;
    bool v13, v21, v36;
    void *v31, *v33, *v46, *v48, *v52, *v54;
    struct s_140c48ab0_36 *v56;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;

    local_c8 = a2;
    local_58 = a2;
    v1 = (struct s_140c48ab0_32 *)a5;
    v2 = *(uint32_u *)&g_1422b5160;
    v3 = sub_14039fd60();
    v4 = (struct s_140c48ab0_33 *)VCALL(a1, 82)(a1, &local_b0, a3) /* likely */;
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (struct s_140c48ab0_34 *)VCALL(a1, 81)(a1, &local_c0, local_c8) /* likely */;
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    sub_140398300(&local_e8, u"<Player TitleId=\"%d\" UniqueId=\"%s\" Name=\"%s\" PlatformId=\"%d\" EngineVersion=\"%d\">\r\n", (uint32_t)sub_1403a02e0(), v7, v5, (uint32_t)v3, v2) /* likely */;
    local_b8 = 0;
    v8 = local_c0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_c0 = 0;
    }
    local_a8 = 0;
    v9 = local_b0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_b0 = 0;
    }
    v10 = (struct s_140c48ab0_35 *)VCALL(a1, 85)(a1, &local_d8) /* likely */;
    v11 = v10->f0x8_32;
    if (v11 != 0) {
        v12 = *(uint32_u *)local_e0;
        v13 = v12 == 0;
        v14 = v12 + (v13 ? v11 : v11 - 1);
        *(uint32_u *)local_e0 = v14;
        v15 = *(uint32_u *)&local_e0[4];
        if (v14 <= v15) {
            v16 = local_e8;
        } else {
            v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
            *(uint32_u *)&local_e0[4] = v17;
            v16 = local_e8;
            if (v16 != 0 || (int32_t)v17 >= 1) {
                v16 = sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                local_e8 = v16;
            }
        }
        memcpy(v16 + ((int64_t)(v13 ? v12 : v12 - 1) << 1), v10->f0x0_64, (int64_t)(int32_t)v10->f0x8_32 << 1) /* likely */;
    }
    *(uint64_u *)local_d0 = 0;
    v18 = local_d8;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    if (a4 != NULL) {
        sub_140398300(&local_d8, u"<Profile Version=\"%d\">\r\n", a4->f0x60_32) /* likely */;
        v19 = *(uint32_u *)local_d0;
        if (v19 != 0) {
            v20 = *(uint32_u *)local_e0;
            v21 = v20 == 0;
            v22 = v20 + (v21 ? v19 : v19 - 1);
            *(uint32_u *)local_e0 = v22;
            v23 = *(uint32_u *)&local_e0[4];
            if (v22 <= v23) {
                v24 = v19;
                v25 = local_e8;
            } else {
                v26 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
                *(uint32_u *)&local_e0[4] = v26;
                v25 = local_e8;
                if (v25 != 0 || (int32_t)v26 > 0) {
                    v25 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_e8 = v25;
                    v24 = *(uint32_u *)local_d0;
                } else {
                    v24 = *(uint32_u *)local_d0;
                }
            }
            memcpy(v25 + ((int64_t)(v21 ? v20 : v20 - 1) << 1), local_d8, (int64_t)v24 << 1) /* likely */;
        }
        *(uint64_u *)local_d0 = 0;
        v27 = local_d8;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        sub_140c45f90(&local_e8, a4, 1);
        v28 = *(uint32_u *)local_e0;
        v29 = -(int32_t)(v28 != 0) + (v28 + 13);
        *(uint32_u *)local_e0 = v29;
        v30 = *(uint32_u *)&local_e0[4];
        if (v29 <= v30) {
            v31 = (void *)local_e8;
        } else {
            v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
            *(uint32_u *)&local_e0[4] = v32;
            v31 = (void *)local_e8;
            if (v31 != NULL || (int32_t)v32 >= 1) {
                v31 = (void *)sub_140324c10(v31, (uint32_t)(v32 << 1), 8) /* likely */;
                local_e8 = (uint64_t)v31;
            }
        }
        v33 = v31 + ((int64_t)(v28 == 0 ? v28 : v28 - 1) << 1);
        *(uint64_u *)v33 = 0x720050002f003c;
        *(uint64_u *)(v33 + 8) = 0x6c00690066006f;
        *(uint64_u *)(v33 + 16) = 0xa000d003e0065;
        *(uint16_u *)(v33 + 24) = 0;
    }
    if (v1 != NULL) {
        sub_140398300(&local_d8, u"<PlayerStorage Version=\"%d\">\r\n", v1->f0x60_32) /* likely */;
        v34 = *(uint32_u *)local_d0;
        if (v34 != 0) {
            v35 = *(uint32_u *)local_e0;
            v36 = v35 == 0;
            v37 = v35 + (v36 ? v34 : v34 - 1);
            *(uint32_u *)local_e0 = v37;
            v38 = *(uint32_u *)&local_e0[4];
            if (v37 <= v38) {
                v39 = v34;
                v40 = local_e8;
            } else {
                v41 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 2);
                *(uint32_u *)&local_e0[4] = v41;
                v40 = local_e8;
                if (v40 != 0 || (int32_t)v41 > 0) {
                    v40 = sub_140324c10(v40, (uint32_t)(v41 << 1), 8) /* likely */;
                    local_e8 = v40;
                    v39 = *(uint32_u *)local_d0;
                } else {
                    v39 = *(uint32_u *)local_d0;
                }
            }
            memcpy(v40 + ((int64_t)(v36 ? v35 : v35 - 1) << 1), local_d8, (int64_t)v39 << 1) /* likely */;
        }
        *(uint64_u *)local_d0 = 0;
        v42 = local_d8;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
        sub_140c45f90(&local_e8, v1, 1);
        v43 = *(uint32_u *)local_e0;
        v44 = -(int32_t)(v43 != 0) + (v43 + 19);
        *(uint32_u *)local_e0 = v44;
        v45 = *(uint32_u *)&local_e0[4];
        if (v44 <= v45) {
            v46 = (void *)local_e8;
        } else {
            v47 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 2);
            *(uint32_u *)&local_e0[4] = v47;
            v46 = (void *)local_e8;
            if (v46 != NULL || (int32_t)v47 >= 1) {
                v46 = (void *)sub_140324c10(v46, (uint32_t)(v47 << 1), 8) /* likely */;
                local_e8 = (uint64_t)v46;
            }
        }
        v48 = v46 + ((int64_t)(v43 == 0 ? v43 : v43 - 1) << 1);
        *(uint64_u *)v48 = 0x6c0050002f003c;
        *(uint64_u *)(v48 + 8) = 0x72006500790061;
        *(uint64_u *)(v48 + 16) = 0x72006f00740053;
        *(uint64_u *)(v48 + 24) = 0x3e006500670061;
        *(uint32_u *)(v48 + 32) = 0xa000d;
        *(uint16_u *)(v48 + 36) = 0;
    }
    v49 = *(uint32_u *)local_e0;
    v50 = -(int32_t)(v49 != 0) + (v49 + 12);
    *(uint32_u *)local_e0 = v50;
    v51 = *(uint32_u *)&local_e0[4];
    if (v50 <= v51) {
        v52 = (void *)local_e8;
    } else {
        v53 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 2);
        *(uint32_u *)&local_e0[4] = v53;
        v52 = (void *)local_e8;
        if (v52 != NULL || (int32_t)v53 >= 1) {
            v52 = (void *)sub_140324c10(v52, (uint32_t)(v53 << 1), 8) /* likely */;
            local_e8 = (uint64_t)v52;
        }
    }
    v54 = v52 + ((int64_t)(v49 == 0 ? v49 : v49 - 1) << 1);
    *(uint64_u *)v54 = 0x6c0050002f003c;
    *(uint64_u *)(v54 + 8) = 0x72006500790061;
    *(uint64_u *)(v54 + 16) = 0xa000d003e;
    v55 = *(uint64_u *)(*(uint64_u *)a1 + 624);
    local_d8 = (uint64_t)&local_a0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    v56 = (struct s_140c48ab0_36 *)local_c8;
    local_a0 = v56->f0x0_64;
    local_98 = *(uint128_u *)((void *)v56 + 8);
    local_88 = *(uint128_u *)((void *)v56 + 24);
    *(uint64_u *)local_78 = v56->f0x28_64;
    sub_1402d3fe0(&local_78[8], (void *)v56 + 48);
    *(uint8_t *)&local_68[8] = v56->f0x40_8;
    *(uint8_t *)&local_68[9] = v56->f0x41_8;
    v57 = ((fn_t)v55)(a1, 1, &local_e8, &local_a0) /* likely */;
    *(uint64_u *)local_e0 = 0;
    v58 = local_e8;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
        local_e8 = 0;
    }
    v56->f0x38_64 = 0;
    v59 = v56->f0x30_64;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        v56->f0x30_64 = 0;
    }
    return v57;
}
