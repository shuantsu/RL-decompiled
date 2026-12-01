/* sub_1410b3ef0 @ 0x1410b3ef0
 * 1253 bytes, 52 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b3f02 __chkstk
 *   0x1410b3f5c __chkstk
 *   0x1410b3f88 __chkstk
 *   0x1410b3fa9 __chkstk
 *   0x1410b3fc6 __chkstk
 *   0x1410b4042 __chkstk
 *   0x1410b4059 sub_1410b4da0
 *   0x1410b4085 memset (import)
 *   0x1410b4195 sub_1410b7aa0
 *   0x1410b4312 (indirect)
 *   0x1410b432a sub_1410b5350
 *   0x1410b436d sub_14170a484
 *   0x1410b4391 sub_14170a418
 *   0x1410b43a2 sub_14170a484
 *   0x1410b43cb sub_14170a418
 * structure: 27 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142519d40 g_142519d40 read|write 16
 *   0x142519d50 g_142519d50 read|arg 4
 *   0x142519d60 g_142519d60 read|write 16
 *   0x142519d70 g_142519d70 read|arg 4
 *   0x142519d78 g_142519d78 read 8
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i32@rax sub_1410b3ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2d30_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410b3ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_32) == 96, "");

struct s_1410b3ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1410b3ef0_33 * */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_0) == 73, "");

struct s_1410b3ef0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_1) == 40, "");

struct s_1410b3ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_33) == 56, "");

struct s_1410b3ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_34) == 64, "");

struct s_1410b3ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_35) == 100, "");

struct s_1410b3ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b3ef0_36) == 64, "");

// 0x1410b3ef0 sub_1410b3ef0 (1253 bytes)
// likely: the result (heuristic)
int32_t sub_1410b3ef0(struct s_1410b3ef0_0 *a1, struct s_1410b3ef0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_1410b3ef0_32 *gs_base; // = gs_base at entry
    uint128_t xmm6; // = xmm6 at entry
    struct s_1410b3ef0_33 *v1;
    uint64_t v2, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v32, v33, v37, v39, v48, v56, v57, v59, v60, v67, v69, v71, v75, v76, v77;
    int32_t v3, v4, v20, v29, v31, v34, v36, v42, v44, v47, v49, v50, v53, v68, v72, v73, v74, v78;
    bool v7, v12;
    void *v35, *v40, *v41, *v43, *v45, *v46, *v55, *v58, *v63;
    uint32_t v38;
    uint128_t v51, v52, v61, v62, v64, v65, v66;
    int64_t v54;
    struct s_1410b3ef0_36 *v70;
    uint8_t local_20b8[48];
    uint64_t local_2088;
    uint64_t local_2080;
    uint8_t local_2078[8224];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    __chkstk();
    v1 = (struct s_1410b3ef0_33 *)a1->f0x18_64;
    v2 = (int32_t)a1->f0x3c_32;
    v3 = a1->f0x10_32;
    local_58 = xmm6;
    shadow_1 = (uint64_t)v1;
    v4 = *(uint32_u *)((void *)v1 + (v2 << 2));
    v5 = (int64_t)v3 << 3;
    shadow_0 = v4;
    v6 = v5 + 15;
    v7 = v6 > v5;
    if (v7) {
        v8 = v6;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_20b8 - (v8 & 0xfffffffffffffff0);
    v10 = (int64_t)v3 << 2;
    shadow_2 = v9 + 48;
    v11 = v10 + 15;
    v12 = v11 > v10;
    if (v12) {
        v13 = v11;
    } else {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v9 - (v13 & 0xfffffffffffffff0);
    local_2080 = v14 + 48;
    if (!v12) {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v14 - (v11 & 0xfffffffffffffff0);
    v16 = v15 + 48;
    if (!v7) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v17 = v15 - (v6 & 0xfffffffffffffff0);
    v18 = v17 + 48;
    shadow_3 = v18;
    if (v3 >= 1) {
        local_2088 = (uint32_t)((uint64_t)((int64_t)v4 << 2) >> 1);
        v19 = 0;
        v20 = 0;
        do {
            if ((int32_t)a2->f0x0_32 < 2) {
                v21 = 0;
            } else {
                v21 = *(uint8_t *)(a2->f0x8_64 + v19);
            }
            v22 = (int64_t)*(int8_t *)(a2->f0x10_64 + (v21 << 1)) << 6;
            v23 = (int64_t)*(int32_u *)(v22 + v1->f0x30_64 + 52) << 2;
            v24 = v23 + 15;
            if (v24 <= v23) {
                v24 = 0xffffffffffffff0;
            }
            __chkstk();
            v17 = v17 - (v24 & 0xfffffffffffffff0);
            v25 = v17 + 48;
            *(uint64_u *)v18 = v25;
            v26 = sub_1410b4da0(a1, v22 + v1->f0x30_64, v25);
            v27 = local_2088;
            *(uint64_u *)v18 = v26;
            v28 = v18 - shadow_3;
            *(uint32_u *)(v16 + (v19 << 2)) = v26 != 0;
            memset(*(uint64_u *)(v28 + a1->f0x20_64), 0, v27) /* likely */;
            v29 = v20 + 1;
            v19 = v19 + 1;
            v1 = (struct s_1410b3ef0_33 *)shadow_1;
            v18 = v18 + 8;
            v20 = v29;
        } while (v20 < (int32_t)a1->f0x10_32);
    }
    if ((int32_t)a2->f0x18_32 >= 1) {
        v30 = 0;
        v31 = 0;
        do {
            v32 = a2->f0x20_64 + v30;
            v33 = v16 + ((uint64_t)*(uint8_t *)v32 << 2);
            if (*(uint32_u *)v33 != 0 || *(uint32_u *)(v16 + ((uint64_t)*(uint8_t *)(v32 + 1) << 2)) != 0) {
                *(uint32_u *)v33 = 1;
                *(uint32_u *)(v16 + ((uint64_t)*(uint8_t *)(v30 + a2->f0x20_64 + 1) << 2)) = 1;
            }
            v34 = v31 + 1;
            v30 = v30 + 2;
            v31 = v34;
        } while (v31 < (int32_t)a2->f0x18_32);
    }
    if ((int32_t)a2->f0x0_32 >= 1) {
        v35 = (void *)local_2080;
        v36 = 0;
        v37 = 0;
        do {
            if ((int32_t)a1->f0x10_32 < 1) {
                v38 = 0;
                goto continue_b31;
            }
            v39 = 0;
            v38 = 0;
            v40 = v35;
            v41 = (void *)shadow_2;
            v42 = 0;
            do {
                v43 = (void *)a2->f0x8_64;
                if (v43 == NULL || *(uint8_t *)(v43 + v39) == (uint32_t)v36) {
                    *(uint32_u *)v40 = *(uint32_u *)(v16 + (v39 << 2)) != 0;
                    *(uint64_u *)v41 = *(uint64_u *)(a1->f0x20_64 + (v39 << 3));
                    v38 = v38 + 1;
                    v40 = v40 + 4;
                    v41 = v41 + 8;
                }
                v44 = v42 + 1;
                v39 = v39 + 1;
                v42 = v44;
            } while (v42 < (int32_t)a1->f0x10_32);
        continue_b31:
            v45 = (void *)a2->f0x10_64;
            v46 = (void *)shadow_2;
            *(uint32_u *)(v17 + 32) = v38;
            sub_1410b7aa0(a1, *(uint64_u *)(shadow_1 + 56) + (int64_t)*(int8_t *)(v45 + v37 + 1) * 40, v46, v35, v38);
            v47 = v36 + 1;
            v36 = v47;
            v37 = v37 + 2;
        } while (v36 < (int32_t)a2->f0x0_32);
    }
    v48 = *(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96;
    if (*(int32_u *)&g_142519d50 > *(int32_u *)v48) {
        sub_14170a484(&g_142519d50);
        if (*(uint32_u *)&g_142519d50 == -1) {
            *(uint128_u *)&g_142519d40 = 0;
            sub_14170a418(&g_142519d50);
        }
    }
    if (*(int32_u *)&g_142519d70 > *(int32_u *)v48) {
        sub_14170a484(&g_142519d70);
        if (*(uint32_u *)&g_142519d70 == -1) {
            *(uint64_u *)&g_142519d60 = 0xffffffffffffffff;
            *(uint64_u *)((void *)&g_142519d60 + 8) = 0xffffffffffffffff;
            sub_14170a418(&g_142519d70);
        }
    }
    v49 = shadow_0;
    v50 = a2->f0x18_32 - 1;
    if (v50 >= 0) {
        v51 = *(uint128_u *)&g_142519d40;
        v52 = *(uint128_u *)&g_142519d60;
        v53 = v49 / 8;
        v54 = v50;
        do {
            v55 = (void *)a1->f0x20_64;
            v56 = a2->f0x20_64 + (v54 << 1);
            v57 = *(uint64_u *)(v55 + ((uint64_t)*(uint8_t *)v56 << 3));
            v58 = *(ptr_u *)(v55 + ((uint64_t)*(uint8_t *)(v56 + 1) << 3));
            if (v53 < 1) goto continue_b39;
            v59 = v57 - (uint64_t)v58;
            v60 = v53;
            do {
                v61 = *(uint128_u *)v58;
                v62 = *(uint128_u *)(v58 + v59);
                v63 = v58 + 16;
                v64 = v_sgt32x4(v51, v62);
                v65 = v_sgt32x4(v61, v52) ^ v64;
                v66 = v61 & v64;
                *(uint128_u *)(v63 + v59 - 16) = v_sub32x4(v_add32x4((v65 ^ v52) & v61, v62), v66);
                *(uint128_u *)v58 = v_sub32x4(v_add32x4(v62, v66), v61 & v65);
                v58 = v63;
                v60 = v60 - 1;
            } while (v60 != 0);
        continue_b39:
            v54 = v54 - 1;
        } while (v54 > -1);
    }
    if ((int32_t)a1->f0x10_32 < 1) {
        a1->f0x48_8 = 0;
    } else {
        v67 = 0;
        v68 = 0;
        do {
            if ((int32_t)a2->f0x0_32 < 2) {
                v69 = 0;
            } else {
                v69 = *(uint8_t *)(a2->f0x8_64 + v67);
            }
            v70 = (struct s_1410b3ef0_36 *)shadow_1;
            v71 = a2->f0x10_64 + (v69 << 1);
            v72 = *(int32_u *)((void *)v70 + ((int64_t)(int32_t)a1->f0x3c_32 << 2)) >> 1;
            v73 = *(uint32_u *)(v70->f0x38_64 + (int64_t)*(int8_t *)(v71 + 1) * 40 + 28);
            v74 = v73 > v72 ? v72 : v73;
            v75 = ((int64_t)*(int8_t *)v71 << 6) + v70->f0x30_64;
            v76 = v67 << 3;
            v77 = *(uint64_u *)(shadow_3 + v76);
            *(uint32_u *)(v17 + 32) = v74;
            ((fn_t)*(uint64_u *)&g_142519d78)(a1, v75, v77, local_2078, v74) /* likely */;
            sub_1410b5350((uint32_t)v49, *(uint64_u *)(a1->f0x20_64 + v76), local_2078, (uint32_t)v74);
            v78 = v68 + 1;
            v67 = v67 + 1;
            v68 = v78;
        } while (v68 < (int32_t)a1->f0x10_32);
        a1->f0x48_8 = 0;
    }
    return 0;
}
