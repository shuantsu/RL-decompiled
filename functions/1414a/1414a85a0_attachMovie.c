/* attachMovie @ 0x1414a85a0
 * name: attachMovie (registration table, likely)
 * registered (likely) as "attachMovie" in the table at 0x1420177e0 (28 entries)
 * 1030 bytes, 39 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a85d2 sub_1414e77a0
 *   0x1414a85f9 (indirect)
 *   0x1414a866d sub_141533860
 *   0x1414a8688 sub_141374040
 *   0x1414a869b (indirect)
 *   0x1414a86b1 sub_141387500
 *   0x1414a86db (indirect)
 *   0x1414a86f2 sub_1413cc0b0
 *   0x1414a870b sub_14150d6a0
 *   0x1414a871f sub_1413c5580
 *   0x1414a8731 (indirect)
 *   0x1414a8749 sub_1413cc0b0
 *   0x1414a8762 sub_14150d6a0
 *   0x1414a8775 sub_1413c5580
 *   0x1414a87b0 sub_1414e0020
 *   0x1414a87bc sub_141532de0
 *   0x1414a8837 sub_1414e0020
 *   0x1414a8843 sub_141533300
 *   0x1414a8858 sub_1414e0020
 *   0x1414a8872 sub_141533860
 *   0x1414a88ac (indirect)
 *   0x1414a88c8 sub_1413c5580
 *   0x1414a88da (indirect)
 *   0x1414a88e3 sub_1413cc670
 *   0x1414a8902 sub_141521f30
 *   0x1414a890a sub_14135f720
 *   0x1414a891b sub_1413cc0b0
 *   0x1414a893b sub_14150d6a0
 *   0x1414a894a sub_1413c5580
 *   0x1414a8960 sub_14135f700
 *   0x1414a896f sub_14137b5a0
 *   0x1414a897d sub_1413c5580
 *   0x1414a8989 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142021510 "%s.attachMovie() failed - export name \"%s\" is not found."
 *   0x142021550 "%s.attachMovie() failed - \"%s\" is not a movieclip."
 *   0x142021588 "%s.attachMovie(\"%s\") failed - depth (%d) must be >= 0"
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 *   0x1423a0ff0 g_1423a0ff0 read 16
 *   0x1423a1000 g_1423a1000 read 16
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void attachMovie(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a85a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a85a0_32 * */
    uint64_t f0x10_64; /* struct s_1414a85a0_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a85a0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_0) == 64, "");

struct s_1414a85a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_32) == 1, "");

struct s_1414a85a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a85a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_33) == 32, "");

struct s_1414a85a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a85a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_34) == 232, "");

struct s_1414a85a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414a85a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_35) == 40, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a85a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_36) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a85a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_37) == 28, "");

struct s_1414a85a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_38) == 28, "");

struct s_1414a85a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_39) == 28, "");

struct s_1414a85a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_40) == 28, "");

struct s_1414a85a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_41) == 80, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a85a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_42) == 107, "");

struct s_1414a85a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_43) == 28, "");

struct s_1414a85a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a85a0_44) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a85a0 attachMovie (1030 bytes)
// likely: that there is no result (heuristic)
void attachMovie(struct s_1414a85a0_0 *a1)
{
    struct s_1414a85a0_32 *v1;
    struct s_1414a85a0_33 *v2;
    struct s_1414a85a0_35 *v3;
    struct s_1414a85a0_34 *v4;
    uint32_t v5, v12, v17, v22, v26, v33, v37, v40, v42;
    struct s_141533860_0 *v6;
    void *v7, *v10, *v11, *v13, *v14;
    struct s_141387500_0 *v8;
    uint8_t v9;
    struct s_1414a85a0_40 *v15;
    struct s_1414a85a0_41 *v16;
    struct s_141532de0_0 *v18;
    uint128_t v19, v20;
    struct s_1414a85a0_37 *v21;
    uint64_t v23, v24, v27, v35, v38;
    struct s_1414a85a0_44 *v25;
    struct s_141533300_0 *v28;
    struct s_141533860_0 *v29;
    struct s_1414a85a0_42 *v30;
    bool v31;
    struct s_1414a85a0_43 *v32;
    struct s_14135f700_0 *v34;
    struct s_1414a85a0_39 *v36;
    struct s_1414a85a0_38 *v39;
    struct s_14137b5a0_0 *v41;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint16_t local_34;

    v1 = (struct s_1414a85a0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a85a0_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1414a85a0_35 *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 3) {
        return;
    }
    v4 = (struct s_1414a85a0_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533860_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141533860(v6, &local_f8, v4, 0xffffffff, 0);
    v7 = (void *)local_f8;
    *(uint128_u *)local_e0 = 0;
    sub_141374040(&local_f0, *(uint64_u *)v7);
    v8 = *(ptr_u *)(v3->f0x20_64 + 16);
    v9 = (uint8_t)sub_141387500(v8, VCALL(v3, 67)(v3) /* likely */, local_e0, &local_f0);
    v10 = (void *)(local_f0 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    if (v9 != 0) {
        v14 = *(ptr_u *)local_e0;
        if ((VCALL(v14, 2)(v14) /* likely */ >> 15) & 1) {
            v15 = *(ptr_u *)local_e0;
            v16 = *(ptr_u *)&local_e0[8];
            *(uint128_u *)local_b0 = 0;
            local_b8 = (uint64_t)v15;
            *(uint64_u *)local_b0 = v16->f0x48_64;
            v17 = v15->f0x18_32;
            v18 = (struct s_141532de0_0 *)sub_1414e0020(a1, 2);
            sub_141532de0(v18, a1->f0x30_64, /*out xmm0*/ &v19);
            v20 = *(uint128_u *)&g_1423a1000;
            local_48 = v17;
            v21 = (struct s_1414a85a0_37 *)local_f8;
            local_58 = 0;
            local_38 = 0xc0000;
            local_34 = 256;
            local_40 = 0;
            local_98 = *(uint128_u *)&g_1423a0ff0;
            v22 = f64_to_i32_trunc(as_f64((uint64_t)v19)) + 0x4000;
            local_78 = *(uint128_u *)&g_1422b5a40;
            local_68 = *(uint128_u *)&g_1422b5a50;
            local_50 = 0;
            local_88 = v20;
            local_4c = v22;
            if (v22 > 0x7efffffd) {
                v23 = v21->f0x0_64;
                v24 = sub_1413cc0b0(v3, &local_c0);
                sub_14150d6a0((void *)v3 + 24, "%s.attachMovie(\"%s\") failed - depth (%d) must be >= 0", *(uint64_u *)*(uint64_u *)v24, v23, local_4c) /* likely */;
                v25 = (struct s_1414a85a0_44 *)local_c0;
                v26 = v25->f0x18_32;
                v25->f0x18_32 = v26 - 1;
                if (v26 == 1) {
                    sub_1413c5580(v25);
                }
            } else {
                if (a1->f0x38_32 != 4) {
                    v27 = 0;
                } else {
                    v28 = (struct s_141533300_0 *)sub_1414e0020(a1, 3);
                    v27 = sub_141533300(v28, a1->f0x30_64);
                }
                v29 = (struct s_141533860_0 *)sub_1414e0020(a1, 1);
                sub_141533860(v29, &local_e8, a1->f0x30_64, 0xffffffff, 0);
                v30 = (struct s_1414a85a0_42 *)VCALL(v3, 122)(v3, &local_98, &local_e8, 0, v27, 0xffffffff, 1, &local_b8, 0) /* likely */;
                v31 = v30 == NULL;
                if (!v31) {
                    v30->f0x8_32 = v30->f0x8_32 + 1;
                }
                v32 = (struct s_1414a85a0_43 *)local_e8;
                v33 = v32->f0x18_32;
                v32->f0x18_32 = v33 - 1;
                if (v33 == 1) {
                    sub_1413c5580(v32);
                }
                if (!v31) {
                    VCALL(v30, 53)(v30, 0) /* likely */;
                    if ((uint32_t)sub_1413cc670(v3) >= 6) {
                        sub_141521f30(a1->f0x8_64, v30->f0x6a_8 >> 7 != 0 ? (uint64_t)v30 : 0);
                    }
                    sub_14135f720(v30);
                }
            }
            v34 = (struct s_14135f700_0 *)local_58;
            if (v34 != NULL) {
                sub_14135f700(v34);
            }
        } else {
            v21 = (struct s_1414a85a0_37 *)local_f8;
            v35 = v21->f0x0_64;
            sub_14150d6a0((void *)v3 + 24, "%s.attachMovie() failed - \"%s\" is not a movieclip.", *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v3, &local_c8), v35) /* likely */;
            v36 = (struct s_1414a85a0_39 *)local_c8;
            v37 = v36->f0x18_32;
            v36->f0x18_32 = v37 - 1;
            if (v37 == 1) {
                sub_1413c5580(v36);
            }
        }
    } else {
        v21 = (struct s_1414a85a0_37 *)local_f8;
        v38 = v21->f0x0_64;
        sub_14150d6a0((void *)v3 + 24, "%s.attachMovie() failed - export name \"%s\" is not found.", *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v3, &local_d0), v38) /* likely */;
        v39 = (struct s_1414a85a0_38 *)local_d0;
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_1413c5580(v39);
        }
    }
    v41 = *(ptr_u *)local_e0;
    if (v41 != NULL) {
        sub_14137b5a0(v41);
    }
    v42 = v21->f0x18_32;
    v21->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_1413c5580(v21);
    }
    return;
}
