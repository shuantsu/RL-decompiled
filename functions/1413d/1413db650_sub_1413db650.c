/* sub_1413db650 @ 0x1413db650
 * 1144 bytes, 65 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413db69d sub_14135f680
 *   0x1413db6bb sub_14135f680
 *   0x1413db6e1 sub_14135f700
 *   0x1413db6f4 sub_14135f700
 *   0x1413db6ff (indirect)
 *   0x1413db77f (indirect)
 *   0x1413db7d5 (indirect)
 *   0x1413db7f1 (indirect)
 *   0x1413db805 sub_1413da720
 *   0x1413db82a (indirect)
 *   0x1413db8cb (indirect)
 *   0x1413db908 (indirect)
 *   0x1413db942 sub_1413dde30
 *   0x1413db96c sub_1413dde30
 *   0x1413db997 (indirect)
 *   0x1413db9c4 sub_1413dd700
 *   0x1413db9fb (indirect)
 *   0x1413dba1d (indirect)
 *   0x1413dba63 sub_1413dd590
 *   0x1413dba9a (indirect)
 *   0x1413dbaa7 __security_check_cookie
 * structure: 33 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413db650(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413db650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1413db650_34 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_1413db650_32 * */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[1];
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db650_0) == 130, "");

struct s_1413db650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db650_32) == 8, "");

struct s_1413db650_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db650_33) == 16, "");

struct s_1413db650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db650_34) == 20, "");

// 0x1413db650 sub_1413db650 (1144 bytes)
// likely: that there is no result (heuristic)
void sub_1413db650(struct s_1413db650_0 *a1)
{
    uint64_t v1, v7, v8, v14, v16, v17, v18, v19, v20, v21, v22, v24, v26, v28, v29, v35, v36, v38, v40,
        v41;
    struct s_1413db650_32 *v2, *v3, *v5, *v6;
    uint32_t v4, v10, v11, v13, v27, v32, v33, v34;
    uint8_t v9;
    void *v12, *v15, *v23, *v25, *v30, *v37, *v39, *v42;
    struct s_1413db650_33 *v31;
    uint32_t local_3f8;
    uint128_t local_3f4;
    uint64_t local_3e4;
    uint64_t local_3dc;
    uint64_t local_3d4;
    uint32_t local_3cc;
    uint32_t local_3c8;
    uint8_t local_3c4;
    uint8_t local_3b8[8];
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_3a8;
    uint32_t local_3a4;
    uint128_t local_398;
    uint128_t local_388;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint8_t local_360[768];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[24];

    *(uint32_u *)local_3b8 = 0;
    v1 = a1->f0x60_64;
    if (v1 == 0) {
        v2 = (struct s_1413db650_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            sub_14135f680(v2);
        }
        v3 = (struct s_1413db650_32 *)a1->f0x58_64;
        v4 = 2;
        v5 = *(ptr_u *)local_3b8;
        v6 = v3;
    } else {
        v5 = (struct s_1413db650_32 *)(v1 + 72);
        if (v1 != -72) {
            sub_14135f680(v5);
        }
        v4 = 1;
        v3 = *(ptr_u *)local_3b8;
        v6 = v5;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v4 = v4 & 0xfffffffd;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
    }
    if (((uint8_t)v4 & 1) != 0 && v5 != NULL) {
        sub_14135f700(v5);
    }
    v7 = VCALL(v6, 6)(v6) /* likely */;
    local_3e4 = 0;
    local_3f8 = v7;
    local_378 = *(uint64_u *)&g_14251f348;
    local_3f4 = 0;
    local_3dc = 0;
    local_60 = (uint64_t)local_360;
    local_3c8 = 0x3f800000;
    local_3d4 = 0;
    local_3cc = 0;
    local_3c4 = 0;
    local_370 = 0;
    local_368 = 32;
    a1->f0x81_8 = 0;
    v8 = VCALL(v6, 8)(v6, &local_3f8, local_48, &local_58) /* likely */;
    v9 = 1;
    v10 = 0;
    v11 = v7;
    while ((uint32_t)v8 != 0) {
        if ((uint32_t)v8 == 2 && v9 == 0) {
            v10 = v10 + 1;
        }
        local_3b0 = local_58;
        local_3ac = local_54;
        local_3a8 = local_50;
        v12 = (void *)v6->f0x0_64;
        *(uint32_u *)&local_3b8[4] = v11;
        *(uint32_u *)local_3b8 = v10;
        if ((uint32_t)VTCALL(v12, 9)(v6, &local_3f8, &local_398) /* likely */ == 0) {
            v13 = 0;
            goto continue_b21;
        }
        v13 = 0;
        do {
            v13 = v13 + 1;
        } while ((uint32_t)VCALL(v6, 9)(v6, &local_3f8, &local_398) /* likely */ != 0);
    continue_b21:
        local_3a4 = v13;
        sub_1413da720(&local_378, local_3b8);
        v11 = local_3f8;
        v8 = VCALL(v6, 8)(v6, &local_3f8, local_48, &local_58) /* likely */;
        v9 = 0;
    }
    v14 = local_370;
    v15 = (void *)local_60;
    if (v14 == 0) {
        v16 = __clobbered_r8;
    } else {
        v17 = 0;
        v18 = 0;
        v16 = 0;
        v19 = 0;
        do {
            v20 = v17 + (uint64_t)v15;
            if (*(uint32_u *)(v20 + 20) != 0 && (*(uint32_u *)(v20 + 8) != 0 || *(uint32_u *)(v20 + 12) != 0 || *(uint32_u *)(v20 + 16) != 0)) {
                v21 = v16 + (uint64_t)v15;
                *(uint128_u *)v21 = *(uint128_u *)v20;
                *(uint64_u *)(v21 + 16) = *(uint64_u *)(v20 + 16);
                v14 = local_370;
                v15 = (void *)local_60;
                v18 = v18 + 1;
                v16 = v16 + 24;
            }
            v19 = v19 + 1;
            v17 = v17 + 24;
        } while (v19 < v14);
        v14 = v18 < v14 ? v18 : v14;
        local_370 = v14;
    }
    if (a1->f0x30_64 != 0) {
        if ((a1->f0x38_64 & 0xfffffffffffffffe) != 0) {
            v22 = a1->f0x28_64;
            if (v22 != 0) {
                v23 = *(ptr_u *)&g_14251f348;
                VCALL(v23, 12)(v23, v22, v16, v14) /* likely */;
                v15 = (void *)local_60;
                v14 = local_370;
                a1->f0x28_64 = 0;
                v16 = __clobbered_r8;
            }
            a1->f0x38_64 = 0;
        }
    }
    a1->f0x30_64 = 0;
    if (a1->f0x48_64 != 0) {
        if ((a1->f0x50_64 & 0xfffffffffffffffe) != 0) {
            v24 = a1->f0x40_64;
            if (v24 != 0) {
                v25 = *(ptr_u *)&g_14251f348;
                VCALL(v25, 12)(v25, v24, v16, v14) /* likely */;
                v15 = (void *)local_60;
                v14 = local_370;
                a1->f0x40_64 = 0;
            }
            a1->f0x50_64 = 0;
        }
    }
    a1->f0x48_64 = 0;
    if (v14 == 0) {
        v26 = 0;
    } else {
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v26 = 0;
        do {
            if (v27 != *(uint32_u *)(v15 + v28)) {
                sub_1413dde30(a1, &local_378, v26, v29);
                v15 = (void *)local_60;
                v14 = local_370;
                v27 = *(uint32_u *)(v15 + v28);
                v26 = v29;
            }
            v29 = v29 + 1;
            v28 = v28 + 24;
        } while (v29 < v14);
    }
    sub_1413dde30(a1, &local_378, v26, v14);
    v30 = (void *)a1->f0x10_64;
    local_398 = 0x3f800000;
    local_388 = 0x3f80000000000000;
    v31 = (struct s_1413db650_33 *)VTCALL(v30, 6)((void *)a1 + 16, local_3b8, &local_398) /* likely */;
    v32 = v31->f0xc_32;
    v33 = v31->f0x8_32;
    v34 = v31->f0x0_32;
    a1->f0x74_32 = v31->f0x4_32;
    a1->f0x78_32 = v33;
    a1->f0x7c_32 = v32;
    a1->f0x70_32 = v34;
    if ((uint8_t)sub_1413dd700(a1) == 0) {
        if (a1->f0x30_64 != 0) {
            v35 = 0;
            v36 = 0;
            do {
                v37 = (void *)(a1->f0x28_64 + v35);
                if (*(uint32_u *)(v37 + 12) != 0) goto continue_b60;
                if ((uint8_t)sub_1413dd590(a1, v37) != 0) {
                    *(uint32_u *)(v37 + 16) = 1;
                }
            continue_b60:
                v36 = v36 + 1;
                v35 = v35 + 20;
            } while (v36 < a1->f0x30_64);
        }
    } else {
        if (a1->f0x30_64 < 2) {
            if (a1->f0x38_64 != 0) goto L_b54;
        } else if ((a1->f0x38_64 & 0xfffffffffffffffe) < 3) goto L_b54;
        v38 = a1->f0x28_64;
        v39 = *(ptr_u *)&g_14251f348;
        if (v38 == 0) {
            *(uint32_u *)local_3b8 = 2;
            v40 = VCALL(v39, 14)(v39, (void *)a1 + 40, 80, local_3b8) /* likely */;
        } else {
            v40 = VCALL(v39, 11)(v39, v38, 80) /* likely */;
        }
        a1->f0x28_64 = v40;
        a1->f0x38_64 = 4;
    L_b54:
        a1->f0x30_64 = 1;
        *(uint32_u *)(a1->f0x28_64 + 16) = 2;
    }
    v41 = local_60;
    if (v41 != (uint64_t)local_360) {
        v42 = *(ptr_u *)&g_14251f348;
        VCALL(v42, 12)(v42, v41) /* likely */;
    }
    return;
}
