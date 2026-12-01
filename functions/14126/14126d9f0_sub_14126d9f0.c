/* sub_14126d9f0 @ 0x14126d9f0
 * 2444 bytes, 93 blocks, 606 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126da02 __chkstk
 *   0x14126da43 sub_14126f3c0
 *   0x14126da4b sub_14126f0e0
 *   0x14126da56 sub_14126f0e0
 *   0x14126da66 sub_14126f0e0
 *   0x14126da79 sub_14126f0e0
 *   0x14126da9c sub_1411ec540
 *   0x14126dac1 sub_1412147b0
 *   0x14126dadf sub_141214c70
 *   0x14126daf8 sub_141267c70
 *   0x14126db13 sub_141214c70
 *   0x14126db2c sub_141267c70
 *   0x14126db4a sub_1411ec790
 *   0x14126db5e sub_141214c70
 *   0x14126db74 sub_141267c70
 *   0x14126db8d sub_141214310
 *   0x14126dbac sub_141214820
 *   0x14126dbb7 sub_141214820
 *   0x14126dbef sub_141267c70
 *   0x14126dc1a sub_141267ea0
 *   0x14126dc37 sub_1412684c0
 *   0x14126dc54 sub_141267ea0
 *   0x14126dc71 sub_1412684c0
 *   0x14126dcc5 sub_1412711f0
 *   0x14126dcdf sub_14127fc10
 *   0x14126dcfc sub_1412684c0
 *   0x14126dd1f sub_141268390
 *   0x14126dd39 sub_14127e520
 *   0x14126dd53 sub_14127f9f0
 *   0x14126dd65 sub_1412147b0
 *   0x14126dd84 sub_141214c70
 *   0x14126dd9a BN_div
 *   0x14126dda6 sub_141214310
 *   0x14126ddb0 sub_1412147b0
 *   0x14126ddca sub_141214c70
 *   0x14126ddf1 (indirect)
 *   0x14126ddfc sub_141214310
 *   0x14126de04 sub_141214310
 *   0x14126de11 sub_141214310
 *   0x14126de27 BN_div
 *   0x14126de31 sub_141214310
 *   0x14126de3e sub_1412147b0
 *   0x14126de5c sub_141214c70
 *   0x14126de83 (indirect)
 *   0x14126de8c sub_141214310
 *   0x14126deaa sub_1412147b0
 *   0x14126deb2 sub_1412147b0
 *   0x14126dee3 sub_14126f0e0
 *   0x14126df07 sub_1411ec790
 *   0x14126df1f sub_141214c70
 *   0x14126df36 sub_141214c70
 *   0x14126df50 BN_div
 *   0x14126df80 (indirect)
 *   0x14126dfa1 sub_141214310
 *   0x14126dfa9 sub_141214310
 *   0x14126dfc4 sub_14126f5b0
 *   0x14126dfd4 sub_141214400
 *   0x14126dfe7 sub_14126f510
 *   0x14126e001 sub_14127e4e0
 *   0x14126e00e sub_1412147b0
 *   0x14126e02b sub_141214c70
 *   0x14126e041 BN_div
 *   0x14126e04b sub_141214310
 *   0x14126e05b sub_141214400
 *   0x14126e06e sub_14126f510
 *   0x14126e088 sub_14127e4e0
 *   0x14126e09e sub_14126f510
 *   0x14126e0b4 sub_1412147b0
 *   0x14126e0ea sub_1411ec790
 *   0x14126e100 sub_14126f5b0
 *   0x14126e11f sub_14127e4e0
 *   0x14126e13d sub_141214c70
 *   0x14126e152 BN_div
 *   0x14126e162 sub_141214400
 *   0x14126e174 sub_14126f510
 *   0x14126e18e sub_14127e4e0
 *   0x14126e1a4 sub_14126f510
 *   0x14126e1c5 sub_141214310
 *   0x14126e219 sub_14126fed0
 *   0x14126e223 sub_141214310
 *   0x14126e22b sub_141214310
 *   0x14126e238 sub_141214fd0
 *   0x14126e268 (indirect)
 *   0x14126e27d sub_14126f5b0
 *   0x14126e28d sub_1404e7ad0
 *   0x14126e2ab BN_div
 *   0x14126e2bb sub_141214400
 *   0x14126e2ce sub_14126f510
 *   0x14126e2da sub_1404e7ad0
 *   0x14126e2e3 sub_1412147b0
 *   0x14126e2fd sub_141214c70
 *   0x14126e324 (indirect)
 *   0x14126e32d sub_141214310
 *   0x14126e339 sub_141214fd0
 *   0x14126e34c sub_14126efa0
 *   0x14126e363 __security_check_cookie
 * structure: 74 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14126d9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126d9f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14126d9f0_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1412679f0_1 * */
    uint64_t f0x30_64; /* struct s_141214390_0 * */
    uint64_t f0x38_64; /* struct s_141214c70_1 * */
    uint64_t f0x40_64; /* struct s_141214820_0 * */
    uint64_t f0x48_64; /* struct s_141214820_0 * */
    uint64_t f0x50_64; /* struct s_141214c70_1 * */
    uint64_t f0x58_64; /* struct s_141214c70_1 * */
    uint64_t f0x60_64; /* struct s_141268390_2 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* struct s_141267f30_2 * */
    uint64_t f0xb8_64; /* struct s_141267f30_2 * */
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d9f0_2) == 216, "");

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141267f30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_14126d9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d9f0_32) == 56, "");

struct s_1412679f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141267f30_2; /* likely: accessed elsewhere (types.h) */

struct s_1412711f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_2; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14126d9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214c70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d9f0_33) == 16, "");

struct s_14126f840_3; /* likely: accessed elsewhere (types.h) */

struct s_14126d9f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d9f0_34) == 40, "");

struct s_14126d9f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14126f510_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14127e520_2 * */
    uint64_t f0x18_64; /* struct s_14127e520_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126d9f0_35) == 32, "");

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_2; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14126d9f0 sub_14126d9f0 (2444 bytes)
// likely: the result (heuristic)
int32_t sub_14126d9f0(struct s_141214400_0 *a1, uint64_t a2, struct s_14126d9f0_2 *a3, struct s_14126efa0_0 *a4)
{
    struct s_141214400_0 *v1;
    struct s_141267f30_0 *v2;
    struct s_14126f0e0_16 *v3;
    uint64_t v4, v11, v16, v18, v24, v28, v34, v35, v37, v38, v43, v45;
    uint32_t v5, v6, v8, v10, v13, v30;
    uint8_t v7;
    struct s_141214310_0 *v9, *v20;
    int32_t v12;
    struct s_141214310_0 *v14, *v29;
    struct s_141214310_0 *v15;
    struct s_141214310_0 *v17;
    bool v19;
    struct s_141214310_0 *v21;
    int64_t v22, v31;
    struct s_14126f0e0_16 *v23;
    struct s_141214c70_1 *v25;
    struct s_14126d9f0_34 *v26;
    struct s_141214310_0 *v27;
    struct s_14126d9f0_35 *v32;
    struct s_1412141c0_1 *v33;
    struct s_1412711f0_0 *v36;
    struct s_14127f9f0_2 *v39;
    struct s_141214390_0 *v40;
    struct s_1412679f0_1 *v41;
    struct s_1404e7ad0_0 *v42;
    struct s_141214310_0 *v44;
    uint8_t local_108[96];
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    __chkstk();
    local_a0 = a2;
    *(uint64_u *)local_88 = 0;
    local_a4 = 0;
    sub_14126f3c0(a4);
    v1 = (struct s_141214400_0 *)sub_14126f0e0(a4);
    local_78 = sub_14126f0e0(a4);
    v2 = (struct s_141267f30_0 *)sub_14126f0e0(a4);
    local_80 = (uint64_t)v2;
    v3 = (struct s_14126f0e0_16 *)sub_14126f0e0(a4);
    local_70 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_14126efa0(a4);
        return *(uint32_u *)local_88;
    }
    if (a3->f0x10_32 != 1) {
        v4 = 0;
    } else {
        v5 = (uint32_t)sub_1411ec540(a3->f0x88_64);
        local_a4 = v5;
        if (v5 - 1 > 2) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v4 = v5;
    }
    v6 = a3->f0xa4_32;
    if (((uint8_t)v6 & 4) == 0) {
        v7 = v6;
        v8 = 0;
    } else {
        v9 = (struct s_141214310_0 *)sub_1412147b0();
        if (v9 == NULL) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214c70(v9, a3->f0x40_64, 4);
        if (sub_141267c70((void *)a3 + 176, a3->f0xd0_64, v9, a4) == 0) {
            sub_141214310(v9);
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214c70(v9, a3->f0x48_64, 4);
        if (sub_141267c70((void *)a3 + 184, a3->f0xd0_64, v9, a4) == 0) {
            sub_141214310(v9);
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((int32_t)v4 >= 1) {
            v10 = 0;
            do {
                v11 = sub_1411ec790(a3->f0x88_64, v10);
                sub_141214c70(v9, *(uint64_u *)v11, 4);
                if (sub_141267c70(v11 + 32, a3->f0xd0_64, v9, a4) == 0) {
                    sub_141214310(v9);
                    sub_14126efa0(a4);
                    return *(uint32_u *)local_88;
                }
                v12 = v10 + 1;
                v10 = v12;
            } while ((int32_t)v10 < (int32_t)v4);
        }
        sub_141214310(v9);
        if (*(uint64_u *)(a3->f0x18_64 + 48) != (uint64_t)sub_14126fed0) {
            v8 = 0;
            v7 = a3->f0xa4_32;
            v2 = (struct s_141267f30_0 *)local_80;
        } else {
            if ((uint32_t)v4 != 0) {
                v8 = 0;
            } else {
                v13 = (uint32_t)sub_141214820(a3->f0x48_64);
                if (v13 != (uint32_t)sub_141214820(a3->f0x40_64)) {
                    v8 = 0;
                } else {
                    v8 = v4 + 1;
                }
            }
            v7 = a3->f0xa4_32;
            v2 = (struct s_141267f30_0 *)local_80;
        }
    }
    if ((v7 & 2) != 0) {
        if (sub_141267c70((void *)a3 + 168, a3->f0xd0_64, a3->f0x28_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
    }
    if (v8 == 0) {
        v14 = (struct s_141214310_0 *)sub_1412147b0();
        if (v14 == NULL) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214c70(v14, local_a0, 4);
        if ((uint32_t)BN_div(0, v1, v14, a3->f0x48_64, a4) == 0) {
            sub_141214310(v14);
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v15 = (struct s_141214310_0 *)sub_1412147b0();
        if (v15 == NULL) {
            sub_141214310(v14);
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214c70(v15, a3->f0x58_64, 4);
        if ((uint32_t)((fn_t)*(uint64_u *)(a3->f0x18_64 + 48))(v2, v1, v15, a3->f0x48_64, a4, a3->f0xb8_64) /* likely */ == 0) {
            sub_141214310(v14);
            sub_141214310(v15);
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214310(v15);
        v16 = BN_div(0, v1, v14, a3->f0x40_64, a4);
        sub_141214310(v14);
        if ((uint32_t)v16 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v17 = (struct s_141214310_0 *)sub_1412147b0();
        if (v17 == NULL) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214c70(v17, a3->f0x50_64, 4);
        v18 = ((fn_t)*(uint64_u *)(a3->f0x18_64 + 48))(a1, v1, v17, a3->f0x40_64, a4, a3->f0xb0_64) /* likely */;
        sub_141214310(v17);
        if ((uint32_t)v18 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        local_90 = (int32_t)v4;
        v19 = (int32_t)v4 < 1;
        if (!v19) {
            v20 = (struct s_141214310_0 *)sub_1412147b0();
            v21 = (struct s_141214310_0 *)sub_1412147b0();
            if (v21 == NULL) {
                sub_141214310(v21);
                sub_141214310(v20);
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
            if (v20 == NULL) {
                sub_141214310(v21);
                sub_141214310(v20);
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
            local_a8 = 0;
            if (!v19) {
                v22 = 0;
                do {
                    v23 = (struct s_14126f0e0_16 *)sub_14126f0e0(a4);
                    *(ptr_u *)(local_108 + (v22 << 3) + 160) = v23;
                    if (v23 == NULL) {
                        sub_141214310(v21);
                        sub_141214310(v20);
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    v24 = sub_1411ec790(a3->f0x88_64, local_a8);
                    v25 = (struct s_141214c70_1 *)local_a0;
                    local_98 = v24;
                    sub_141214c70(v21, v25, 4);
                    sub_141214c70(v20, *(uint64_u *)(local_98 + 8), 4);
                    if ((uint32_t)BN_div(0, v1, v21, *(uint64_u *)local_98, a4) == 0) {
                        sub_141214310(v21);
                        sub_141214310(v20);
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    v26 = (struct s_14126d9f0_34 *)local_98;
                    if ((uint32_t)((fn_t)*(uint64_u *)(a3->f0x18_64 + 48))(v23, v1, v20, v26->f0x0_64, a4, v26->f0x20_64) /* likely */ != 0) goto continue_14126df8c;
                    sub_141214310(v21);
                    sub_141214310(v20);
                    sub_14126efa0(a4);
                    return *(uint32_u *)local_88;
                continue_14126df8c:
                    local_a8 = local_a8 + 1;
                    v22 = v22 + 1;
                } while (v22 < (int64_t)local_90);
            }
            sub_141214310(v21);
            sub_141214310(v20);
            v2 = (struct s_141267f30_0 *)local_80;
            v4 = local_a4;
        }
        if ((uint32_t)sub_14126f5b0(a1, a1, v2) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_141214400(a1) != 0) {
            if ((uint32_t)sub_14126f510(a1, a1, a3->f0x40_64) == 0) {
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
        }
        if ((uint32_t)sub_14127e4e0(v1, a1, a3->f0x60_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v27 = (struct s_141214310_0 *)sub_1412147b0();
        if (v27 == NULL) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        sub_141214c70(v27, v1, 4);
        v28 = BN_div(0, a1, v27, a3->f0x40_64, a4);
        sub_141214310(v27);
        if ((uint32_t)v28 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_141214400(a1) != 0) {
            if ((uint32_t)sub_14126f510(a1, a1, a3->f0x40_64) == 0) {
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
        }
        if ((uint32_t)sub_14127e4e0(v1, a1, a3->f0x48_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_14126f510(a1, v1, v2) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((int32_t)v4 >= 1) {
            v29 = (struct s_141214310_0 *)sub_1412147b0();
            if (v29 == NULL) {
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
            if ((int64_t)local_90 >= 1) {
                v30 = 0;
                v31 = 0;
                do {
                    v32 = (struct s_14126d9f0_35 *)sub_1411ec790(a3->f0x88_64, v30);
                    if ((uint32_t)sub_14126f5b0(v1, *(uint64_u *)(local_108 + (v31 << 3) + 160), a1) == 0) {
                        sub_141214310(v29);
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    if ((uint32_t)sub_14127e4e0(local_78, v1, v32->f0x10_64, a4) == 0) {
                        sub_141214310(v29);
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    sub_141214c70(v29, local_78, 4);
                    if ((uint32_t)BN_div(0, v1, v29, v32->f0x0_64, a4) == 0) {
                        sub_141214310(v29);
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    if ((uint32_t)sub_141214400(v1) != 0) {
                        if ((uint32_t)sub_14126f510(v1, v1, v32->f0x0_64) == 0) {
                            sub_141214310(v29);
                            sub_14126efa0(a4);
                            return *(uint32_u *)local_88;
                        }
                    }
                    if ((uint32_t)sub_14127e4e0(v1, v1, v32->f0x18_64, a4) == 0) {
                        sub_141214310(v29);
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    if ((uint32_t)sub_14126f510(a1, a1, v1) != 0) goto continue_14126e1b1;
                    sub_141214310(v29);
                    sub_14126efa0(a4);
                    return *(uint32_u *)local_88;
                continue_14126e1b1:
                    v31 = v31 + 1;
                    v30 = v30 + 1;
                } while (v31 < (int64_t)local_90);
            }
            sub_141214310(v29);
        }
        v33 = (struct s_1412141c0_1 *)local_a0;
    } else {
        v33 = (struct s_1412141c0_1 *)local_a0;
        if ((uint32_t)sub_141267ea0(v2, v33, a3->f0xb8_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v34 = sub_1412684c0(v2, v2, a3->f0xb8_64, a4, /*out rbp*/ &a4);
        if ((uint32_t)v34 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_141267ea0(v1, v33, a3->f0xb0_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v35 = sub_1412684c0(v1, v1, a3->f0xb0_64, a4, /*out rbp*/ &a4, /*out r12*/ &v36);
        if ((uint32_t)v35 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_1412711f0(v36, v36, a3->f0x58_64, a3->f0x48_64, a3->f0xb8_64, v1, v1, a3->f0x50_64, a3->f0x40_64, a3->f0xb0_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_14127fc10(v1, v1, v36, a3->f0x40_64) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v37 = sub_1412684c0(v1, v1, a3->f0xb0_64, a4, /*out rbp*/ &a4);
        if ((uint32_t)v37 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        v38 = sub_141268390(v1, v1, a3->f0x60_64, a3->f0xb0_64, a4, /*out r12*/ &v39, /*out rbp*/ &a4);
        if ((uint32_t)v38 == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_14127e520(a1, v1, a3->f0x48_64, a4) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
        if ((uint32_t)sub_14127f9f0(a1, a1, v39, a3->f0x28_64) == 0) {
            sub_14126efa0(a4);
            return *(uint32_u *)local_88;
        }
    }
    v40 = (struct s_141214390_0 *)a3->f0x30_64;
    if (v40 != NULL) {
        v41 = (struct s_1412679f0_1 *)a3->f0x28_64;
        if (v41 != NULL) {
            if (*(uint64_u *)(a3->f0x18_64 + 48) != (uint64_t)sub_14126fed0) {
                sub_141214fd0(a1);
                v42 = (struct s_1404e7ad0_0 *)local_70;
                v43 = ((fn_t)*(uint64_u *)(a3->f0x18_64 + 48))(v42, a1, a3->f0x30_64, a3->f0x28_64, a4, a3->f0xa8_64) /* likely */;
            } else {
                v42 = (struct s_1404e7ad0_0 *)local_70;
                v43 = sub_14126fed0(v42, a1, v40, v41, a4, a3->f0xa8_64);
            }
            if ((uint32_t)v43 == 0) {
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
            if ((uint32_t)sub_14126f5b0(v42, v42, v33) == 0) {
                sub_14126efa0(a4);
                return *(uint32_u *)local_88;
            }
            if ((uint32_t)sub_1404e7ad0(v42) == 0) {
                if ((uint32_t)BN_div(0, v42, v42, a3->f0x28_64, a4) == 0) {
                    sub_14126efa0(a4);
                    return *(uint32_u *)local_88;
                }
                if ((uint32_t)sub_141214400(v42) != 0) {
                    if ((uint32_t)sub_14126f510(v42, v42, a3->f0x28_64) == 0) {
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                }
                if ((uint32_t)sub_1404e7ad0(v42) == 0) {
                    v44 = (struct s_141214310_0 *)sub_1412147b0();
                    if (v44 == NULL) {
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                    sub_141214c70(v44, a3->f0x38_64, 4);
                    v45 = ((fn_t)*(uint64_u *)(a3->f0x18_64 + 48))(a1, v33, v44, a3->f0x28_64, a4, a3->f0xa8_64) /* likely */;
                    sub_141214310(v44);
                    if ((uint32_t)v45 == 0) {
                        sub_14126efa0(a4);
                        return *(uint32_u *)local_88;
                    }
                }
            }
        }
    }
    sub_141214fd0(a1);
    *(uint32_u *)local_88 = 1;
    sub_14126efa0(a4);
    return *(uint32_u *)local_88;
}
