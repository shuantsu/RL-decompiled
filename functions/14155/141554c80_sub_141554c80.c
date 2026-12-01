/* sub_141554c80 @ 0x141554c80
 * 1574 bytes, 82 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141554d17 sub_1416af960
 *   0x141554d60 sub_1416469e0
 *   0x141554db0 sub_1413740e0
 *   0x141554dcf sub_1413c4fb0
 *   0x141554de5 sub_141616f10
 *   0x141554dfe sub_141576ad0
 *   0x141554e23 sub_141549ef0
 *   0x141554e44 sub_141650600
 *   0x141554e4b sub_141650390
 *   0x141554e5b sub_1413c5580
 *   0x141554e80 (indirect)
 *   0x141554e85 sub_141640f40
 *   0x141554e9e sub_141576ad0
 *   0x141554ec3 sub_141549ef0
 *   0x141554eff sub_1413c4da0
 *   0x141554f1b sub_14161efc0
 *   0x141554f2b sub_1413c5580
 *   0x141554f48 sub_141650600
 *   0x141554f4f sub_141650390
 *   0x141554f63 sub_1413c4da0
 *   0x141554f7d sub_1413c4da0
 *   0x141554f92 sub_141616f10
 *   0x141554fa5 sub_14161efc0
 *   0x141554fb5 sub_1413c5580
 *   0x141554fd2 sub_141650600
 *   0x141554fd9 sub_141650390
 *   0x141554fe8 sub_1413c5580
 *   0x141555006 sub_1416b07d0
 *   0x14155501a sub_1416b07d0
 *   0x14155502e sub_1416b07d0
 *   0x14155506e sub_1413740e0
 *   0x1415550a4 sub_1413740e0
 *   0x1415550c2 sub_1413c4fb0
 *   0x1415550d6 sub_141616f10
 *   0x1415550f4 sub_1413c4fb0
 *   0x14155510e sub_14161efc0
 *   0x14155511d sub_1413c5580
 *   0x14155513a sub_141650600
 *   0x141555141 sub_141650390
 *   0x141555150 sub_1413c5580
 *   0x14155517e (indirect)
 *   0x1415551a0 (indirect)
 *   0x14155521d sub_141543270
 *   0x141555242 sub_141543270
 *   0x141555259 __security_check_cookie
 *   0x14155529b sub_141543270
 * structure: 40 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142021768 "input"
 *   0x142029208 "index"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141554c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141554c80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141554c80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_141554c80_33 * */
            uint8_t _pad_0x30[16];
            uint64_t f0x40_64; /* struct s_1416af960_0 * */
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[4];
            uint8_t f0x64_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_0) == 101, "");

struct s_141554c80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_32) == 36, "");

struct s_1416af960_0; /* likely: accessed elsewhere (types.h) */

struct s_141554c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141554c80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_33) == 136, "");

struct s_141554c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141554c80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_34) == 24, "");

struct s_141554c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_35) == 512, "");

struct s_141554c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_36) == 168, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141554c80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_37) == 28, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_141554c80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_38) == 28, "");

struct s_141554c80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_39) == 28, "");

struct s_141554c80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_40) == 28, "");

struct s_141554c80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_41) == 28, "");

struct s_141554c80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_42) == 28, "");

struct s_141616f10_0; /* likely: accessed elsewhere (types.h) */

struct s_141554c80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_43) == 28, "");

struct s_141554c80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_44) == 28, "");

struct s_141554c80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_45) == 28, "");

struct s_141554c80_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_46) == 28, "");

struct s_141554c80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_47) == 28, "");

struct s_141554c80_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141554c80_48) == 28, "");

// 0x141554c80 sub_141554c80 (1574 bytes)
// likely: the result (heuristic)
uint64_t sub_141554c80(struct s_141554c80_0 *a1, void *a2, void *a3)
{
    int32_t v1, v3, v6, v16, v43, v47, v48, v67;
    uint8_t v2;
    struct s_141554c80_32 *v4;
    void *v5, *v26, *v27, *v29, *v35, *v44, *v46, *v59, *v60, *v62, *v63, *v64, *v66;
    int64_t v7, v14;
    uint32_t v8, v9, v23, v25, v28, v33, v34, v39, v40, v42, v54, v55, v57, v61, v65, v68, v69, v70, v72,
        v73, v75;
    struct s_141554c80_34 *v10;
    struct s_141554c80_35 *v11;
    struct s_141554c80_36 *v12, *v71, *v74;
    uint64_t v13, v15, v18, v19, v22, v45, v49, v51, v58;
    struct s_141576ad0_1 *v17;
    struct s_141554c80_37 *v20;
    struct s_141576ad0_1 *v21;
    struct s_141554c80_38 *v24;
    struct s_1413c4fb0_0 *v30;
    struct s_141554c80_39 *v31;
    struct s_141554c80_40 *v32;
    struct s_141554c80_41 *v36;
    struct s_141554c80_42 *v37;
    struct s_141554c80_43 *v38;
    struct s_141554c80_44 *v41;
    struct s_141554c80_45 *v50;
    struct s_141554c80_46 *v52;
    struct s_141554c80_47 *v53;
    struct s_141554c80_48 *v56;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint8_t local_238[24];
    uint8_t local_220[8];
    uint32_t local_218;
    uint32_t local_1f8;
    uint32_t local_1d8;
    uint32_t local_1d4;

    v1 = a1->f0x5c_32;
    local_290 = (uint64_t)a1;
    local_2e4 = v1;
    local_288 = (uint64_t)a2;
    v2 = a1->f0x58_8;
    a1->f0x48_64 = 0;
    v3 = v2 != 0 ? v1 : 0;
    v4 = *(ptr_u *)a3;
    v5 = (void *)v4->f0x0_64;
    v6 = v4->f0x20_32;
    local_2c8 = (uint64_t)v5;
    if (v3 < 0 || v3 > v6) {
        v7 = 0;
    } else {
        v4 = (struct s_141554c80_32 *)sub_1416af960(a1->f0x40_64, 0, v5, (uint32_t)v6, v3, 8192, &local_1d8, 99);
        v7 = (int32_t)(uint64_t)v4;
        if ((int32_t)(uint64_t)v4 >= 0) {
            v8 = local_1d8;
            v9 = local_1d4 - v8;
            a1->f0x48_32 = v8;
            a1->f0x4c_32 = v9;
            v10 = *(ptr_u *)(a1->f0x28_64 + 128);
            v11 = (struct s_141554c80_35 *)v10->f0x10_64;
            v12 = *(ptr_u *)sub_1416469e0(v10, local_220);
            if ((int32_t)(uint64_t)v4 >= 1) {
                v13 = local_2c8;
                v14 = 0;
                do {
                    v15 = (uint64_t)local_238 + (v14 << 3);
                    v16 = *(uint32_u *)(v15 + 96);
                    if (v16 < 0) {
                        v17 = (struct s_141576ad0_1 *)sub_141640f40();
                        v18 = v12->f0x40_64;
                        if (v18 != v12->f0x80_64) {
                            local_248 = (uint64_t)v17;
                            v12->f0x50_64 = v18;
                            local_250 = (uint64_t)&v12->f0x50_64;
                            sub_141549ef0((void *)v12 + 152, v12->f0xa0_64, &local_250);
                        } else {
                            sub_141576ad0((void *)v12 + 120, v17);
                        }
                        v12->f0x40_64 = v12->f0x40_64 + 1;
                    } else {
                        sub_1413740e0(&local_2d8, v13 + v16, (int64_t)(int32_t)(*(uint32_u *)(v15 + 100) - v16));
                        v19 = local_2d8 & 0xfffffffffffffffc;
                        v20 = (struct s_141554c80_37 *)sub_1413c4fb0(v11->f0x1f8_64, v19 + 12, *(uint64_u *)v19 & 0x7fffffffffffffff);
                        local_2e0 = (uint64_t)v20;
                        v20->f0x18_32 = v20->f0x18_32 + 1;
                        v21 = (struct s_141576ad0_1 *)sub_141616f10(&local_218, &local_2e0);
                        v22 = v12->f0x40_64;
                        if (v22 != v12->f0x80_64) {
                            local_258 = (uint64_t)v21;
                            v12->f0x50_64 = v22;
                            local_260 = (uint64_t)&v12->f0x50_64;
                            sub_141549ef0((void *)v12 + 152, v12->f0xa0_64, &local_260);
                        } else {
                            sub_141576ad0((void *)v12 + 120, v21);
                        }
                        v23 = local_218;
                        v12->f0x40_64 = v12->f0x40_64 + 1;
                        if ((uint8_t)(v23 & 0x1f) >= 10) {
                            if (((uint8_t)(v23 >> 9) & 1) == 0) {
                                sub_141650390(&local_218);
                            } else {
                                sub_141650600(&local_218);
                            }
                        }
                        v24 = (struct s_141554c80_38 *)local_2e0;
                        v25 = v24->f0x18_32;
                        v24->f0x18_32 = v25 - 1;
                        if (v25 == 1) {
                            sub_1413c5580(v24);
                        }
                        v26 = (void *)(local_2d8 & 0xfffffffffffffffc);
                        v27 = v26 + 8;
                        v28 = *(uint32_u *)v27;
                        *(uint32_u *)v27 = v28 - 1;
                        if (v28 == 1) {
                            v29 = *(ptr_u *)&g_14251f348;
                            VCALL(v29, 12)(v29, v26) /* likely */;
                        }
                    }
                    v14 = v14 + 1;
                } while (v14 < v7);
                a1 = (struct s_141554c80_0 *)local_290;
                a2 = (void *)local_288;
            }
            v30 = (struct s_1413c4fb0_0 *)v11->f0x1f8_64;
            local_270 = a1->f0x48_32;
            local_280 = 2;
            local_278 = 0;
            v31 = (struct s_141554c80_39 *)sub_1413c4da0(v30, "index");
            local_2d0 = (uint64_t)v31;
            v31->f0x18_32 = v31->f0x18_32 + 1;
            sub_14161efc0(v12, &local_2d0, &local_280, 0);
            v32 = (struct s_141554c80_40 *)local_2d0;
            v33 = v32->f0x18_32;
            v32->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_1413c5580(v32);
            }
            v34 = local_280;
            if ((uint8_t)(v34 & 0x1f) >= 10) {
                if (((uint8_t)(v34 >> 9) & 1) == 0) {
                    sub_141650390(&local_280);
                } else {
                    sub_141650600(&local_280);
                }
            }
            v35 = (void *)local_2c8;
            v36 = (struct s_141554c80_41 *)sub_1413c4da0(v11->f0x1f8_64, v35);
            local_2b8 = (uint64_t)v36;
            v36->f0x18_32 = v36->f0x18_32 + 1;
            v37 = (struct s_141554c80_42 *)sub_1413c4da0(v11->f0x1f8_64, "input");
            local_2c0 = (uint64_t)v37;
            v37->f0x18_32 = v37->f0x18_32 + 1;
            sub_14161efc0(v12, &local_2c0, sub_141616f10(&local_1f8, &local_2b8), 0);
            v38 = (struct s_141554c80_43 *)local_2c0;
            v39 = v38->f0x18_32;
            v38->f0x18_32 = v39 - 1;
            if (v39 == 1) {
                sub_1413c5580(v38);
            }
            v40 = local_1f8;
            if ((uint8_t)(v40 & 0x1f) >= 10) {
                if (((uint8_t)(v40 >> 9) & 1) == 0) {
                    sub_141650390(&local_1f8);
                } else {
                    sub_141650600(&local_1f8);
                }
            }
            v41 = (struct s_141554c80_44 *)local_2b8;
            v42 = v41->f0x18_32;
            v41->f0x18_32 = v42 - 1;
            if (v42 == 1) {
                sub_1413c5580(v41);
            }
            if (a1->f0x64_8 != 0) {
                sub_1416b07d0(a1->f0x40_64, 0, 8, &local_2f8);
                sub_1416b07d0(a1->f0x40_64, 0, 7, &local_2e8);
                sub_1416b07d0(a1->f0x40_64, 0, 9, &local_2f0);
                if ((int32_t)local_2f8 >= 1) {
                    v43 = 0;
                    do {
                        v44 = (void *)(local_2f0 + 2);
                        v45 = 0xffffffffffffffff;
                        do {
                            v45 = v45 + 1;
                        } while (*(uint8_t *)(v44 + v45) != 0);
                        sub_1413740e0(&local_298, v44, v45);
                        v46 = (void *)local_2f0;
                        v47 = (((int32_t)*(int8_t *)v46 << 8) + *(int8_t *)(v46 + 1)) << 1;
                        v48 = *(uint32_u *)(local_238 + ((int64_t)v47 << 2) + 96);
                        sub_1413740e0(&local_2a0, v35 + v48, (int64_t)(int32_t)(*(uint32_u *)(local_238 + ((int64_t)(v47 + 1) << 2) + 96) - v48));
                        v49 = local_2a0 & 0xfffffffffffffffc;
                        v50 = (struct s_141554c80_45 *)sub_1413c4fb0(v11->f0x1f8_64, v49 + 12, *(uint64_u *)v49 & 0x7fffffffffffffff);
                        local_2a8 = (uint64_t)v50;
                        v50->f0x18_32 = v50->f0x18_32 + 1;
                        sub_141616f10(&local_240, &local_2a8);
                        v51 = local_298 & 0xfffffffffffffffc;
                        v52 = (struct s_141554c80_46 *)sub_1413c4fb0(v11->f0x1f8_64, v51 + 12, *(uint64_u *)v51 & 0x7fffffffffffffff);
                        local_2b0 = (uint64_t)v52;
                        v52->f0x18_32 = v52->f0x18_32 + 1;
                        sub_14161efc0(v12, &local_2b0, &local_240, 0);
                        v53 = (struct s_141554c80_47 *)local_2b0;
                        v54 = v53->f0x18_32;
                        v53->f0x18_32 = v54 - 1;
                        if (v54 == 1) {
                            sub_1413c5580(v53);
                        }
                        v55 = local_240;
                        if ((uint8_t)(v55 & 0x1f) >= 10) {
                            if (((uint8_t)(v55 >> 9) & 1) == 0) {
                                sub_141650390(&local_240);
                            } else {
                                sub_141650600(&local_240);
                            }
                        }
                        v56 = (struct s_141554c80_48 *)local_2a8;
                        v57 = v56->f0x18_32;
                        v56->f0x18_32 = v57 - 1;
                        if (v57 == 1) {
                            sub_1413c5580(v56);
                        }
                        v58 = local_2a0;
                        local_2f0 = local_2f0 + (int32_t)local_2e8;
                        v59 = (void *)(v58 & 0xfffffffffffffffc);
                        v60 = v59 + 8;
                        v61 = *(uint32_u *)v60;
                        *(uint32_u *)v60 = v61 - 1;
                        if (v61 == 1) {
                            v62 = *(ptr_u *)&g_14251f348;
                            VCALL(v62, 12)(v62, v59) /* likely */;
                        }
                        v63 = (void *)(local_298 & 0xfffffffffffffffc);
                        v64 = v63 + 8;
                        v65 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = v65 - 1;
                        if (v65 == 1) {
                            v66 = *(ptr_u *)&g_14251f348;
                            VCALL(v66, 12)(v66, v63) /* likely */;
                        }
                        v67 = v43 + 1;
                        v43 = v67;
                    } while (v43 < (int32_t)local_2f8);
                }
            }
            if (a1->f0x58_8 != 0) {
                a1->f0x5c_32 = a1->f0x4c_32 + a1->f0x48_32;
            }
            v68 = a1->f0x5c_32;
            if (v68 != local_2e4) {
                v4 = (struct s_141554c80_32 *)(uint64_t)v68;
            } else {
                v69 = v68 + 1;
                a1->f0x5c_32 = v69;
                v4 = (struct s_141554c80_32 *)(uint64_t)v69;
            }
            if ((uint64_t)v12 != *(uint64_u *)a2) {
                if (v12 != NULL) {
                    v70 = (v12->f0x20_32 + 1) & 0x8fbfffff;
                    v12->f0x20_32 = v70;
                    v4 = (struct s_141554c80_32 *)(uint64_t)v70;
                }
                v71 = *(ptr_u *)a2;
                if (v71 != NULL) {
                    if (((uint8_t)(uint64_t)v71 & 1) == 0) {
                        v72 = v71->f0x20_32;
                        if ((v72 & 0x3fffff) == 0) {
                            v4 = (struct s_141554c80_32 *)(uint64_t)v72;
                        } else {
                            v71->f0x20_32 = v72 - 1;
                            v4 = (struct s_141554c80_32 *)sub_141543270(v71);
                        }
                    } else {
                        v4 = (void *)v71 - 1;
                        *(ptr_u *)a2 = v4;
                    }
                }
                *(ptr_u *)a2 = v12;
            }
            if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
                v73 = v12->f0x20_32;
                if ((v73 & 0x3fffff) == 0) {
                    v4 = (struct s_141554c80_32 *)(uint64_t)v73;
                } else {
                    v12->f0x20_32 = v73 - 1;
                    v4 = (struct s_141554c80_32 *)sub_141543270(v12);
                }
            }
            return (uint64_t)v4;
        }
    }
    a1->f0x48_32 = v7;
    v74 = *(ptr_u *)a2;
    if (v74 == NULL) {
        return (uint64_t)v4;
    }
    if (((uint8_t)(uint64_t)v74 & 1) != 0) {
        v4 = (void *)v74 - 1;
        *(ptr_u *)a2 = v4;
        *(uint64_u *)a2 = 0;
        return (uint64_t)v4;
    }
    v75 = v74->f0x20_32;
    if ((v75 & 0x3fffff) == 0) {
        v4 = (struct s_141554c80_32 *)(uint64_t)v75;
    } else {
        v74->f0x20_32 = v75 - 1;
        v4 = (struct s_141554c80_32 *)sub_141543270(v74);
    }
    *(uint64_u *)a2 = 0;
    return (uint64_t)v4;
}
