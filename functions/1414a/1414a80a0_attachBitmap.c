/* attachBitmap @ 0x1414a80a0
 * name: attachBitmap (registration table, likely)
 * registered (likely) as "attachBitmap" in the table at 0x142017830 (20 entries)
 * 1068 bytes, 40 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a80cc sub_1414e77a0
 *   0x1414a80f3 (indirect)
 *   0x1414a811a sub_1413cc670
 *   0x1414a8174 sub_141533150
 *   0x1414a819a (indirect)
 *   0x1414a81b7 sub_1413cc0b0
 *   0x1414a81d8 sub_1414e0020
 *   0x1414a81e4 sub_141532de0
 *   0x1414a825c sub_1414e0020
 *   0x1414a8268 sub_141532a70
 *   0x1414a829c sub_141386b40
 *   0x1414a82bd sub_141523d10
 *   0x1414a82ea sub_1414e61f0
 *   0x1414a82ff sub_1413617f0
 *   0x1414a8375 sub_1413d1b90
 *   0x1414a837d sub_14150e040
 *   0x1414a83b0 (indirect)
 *   0x1414a83c6 sub_1413d4470
 *   0x1414a83d3 (indirect)
 *   0x1414a83e4 sub_1413c5580
 *   0x1414a83f2 sub_14135f700
 *   0x1414a83fa sub_14135f720
 *   0x1414a8402 sub_14137b5a0
 *   0x1414a8411 sub_1413cc0b0
 *   0x1414a842b sub_14150d6a0
 *   0x1414a843b sub_1413c5580
 *   0x1414a8451 sub_14135f700
 *   0x1414a8460 sub_1413cc0b0
 *   0x1414a8476 sub_14150d6a0
 *   0x1414a8486 sub_1413c5580
 *   0x1414a84a4 sub_14151f780
 *   0x1414a84b8 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420215c0 "%s.attachBitmap() failed - the argument is not a BitmapData."
 *   0x142021600 "%s.attachBitmap() failed - no image set in BitmapData."
 *   0x142021638 "%s.attachBitmap() failed - depth (%d) must be >= 0"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 *   0x1423a0ff0 g_1423a0ff0 read 16
 *   0x1423a1000 g_1423a1000 read 16
 * interface:
 *   signature: void attachBitmap(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a80a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a80a0_32 * */
    uint64_t f0x10_64; /* struct s_1414a80a0_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a80a0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_0) == 64, "");

struct s_1414a80a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_32) == 1, "");

struct s_1414a80a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a80a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_33) == 32, "");

struct s_1414a80a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a80a0_35 * */
    uint64_t f0xe8_64; /* struct s_1414a80a0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_34) == 240, "");

struct s_1414a80a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414a80a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_35) == 40, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_36) == 120, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a80a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_37) == 24, "");

struct s_1414a80a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e61f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_38) == 32, "");

struct s_1414e61f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414a80a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_39) == 64, "");

struct s_1414a80a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a80a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_40) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141523d10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_41) == 72, "");

struct s_141523d10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_42) == 8, "");

struct s_1413617f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a80a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_43) == 48, "");

struct s_1414a80a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a80a0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_44) == 32, "");

struct s_1414a80a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414a80a0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_45) == 320, "");

struct s_1414a80a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_46) == 28, "");

struct s_1414a80a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_47) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a80a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_48) == 28, "");

struct s_1414a80a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a80a0_49) == 28, "");

// 0x1414a80a0 attachBitmap (1068 bytes)
// likely: that there is no result (heuristic)
void attachBitmap(struct s_1414a80a0_0 *a1)
{
    struct s_1414a80a0_32 *v1;
    struct s_1414a80a0_33 *v2;
    struct s_1414a80a0_35 *v3;
    struct s_1414a80a0_34 *v4, *v28;
    uint32_t v5, v15, v19, v31, v35, v36;
    struct s_141533150_0 *v6;
    struct s_1414a80a0_36 *v7;
    bool v8;
    uint64_t v9, v10, v11, v17, v20;
    struct s_141532de0_0 *v12;
    uint128_t v13, v14, v16;
    struct s_1414a80a0_48 *v18;
    struct s_141532a70_0 *v21;
    struct s_1414a80a0_38 *v22;
    struct s_1414e61f0_0 *v23;
    struct s_1414a80a0_39 *v24;
    struct s_1414a80a0_40 *v25;
    struct s_1414a80a0_42 *v26;
    struct s_1413617f0_0 *v27;
    struct s_1414a80a0_46 *v29;
    struct s_1414a80a0_47 *v30;
    struct s_14135f700_0 *v32;
    struct s_14135f700_0 *v33;
    struct s_1414a80a0_49 *v34;
    uint8_t local_148[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint16_t local_d4;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint16_t local_64;
    uint8_t local_58[32];

    v1 = (struct s_1414a80a0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a80a0_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1414a80a0_35 *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    if ((uint32_t)sub_1413cc670(v3) < 8) {
        return;
    }
    v4 = (struct s_1414a80a0_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = (struct s_1414a80a0_36 *)sub_141533150(v6, v4);
    v8 = v7 == NULL;
    if (v8) {
        v9 = sub_1413cc0b0(v3, local_148);
        v10 = (uint64_t)"%s.attachBitmap() failed - the argument is not a BitmapData.";
    } else {
        v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
        if ((uint32_t)VCALL(&v7->f0x20_64, 2)((void *)v7 + 32) /* likely */ != 26) {
            v9 = sub_1413cc0b0(v3, local_148);
            v10 = (uint64_t)"%s.attachBitmap() failed - the argument is not a BitmapData.";
        } else {
            v11 = v7->f0x68_64;
            if (v11 != 0) {
                v12 = (struct s_141532de0_0 *)sub_1414e0020(a1, 1);
                sub_141532de0(v12, a1->f0x30_64, /*out xmm0*/ &v13);
                v14 = *(uint128_u *)&g_1423a1000;
                local_f8 = 0;
                local_f0 = 0;
                local_d8 = 0xc0000;
                local_e8 = 1;
                local_d4 = 256;
                local_e0 = 0;
                local_138 = *(uint128_u *)&g_1423a0ff0;
                v15 = f64_to_i32_trunc(as_f64((uint64_t)v13)) + 0x4000;
                local_118 = *(uint128_u *)&g_1422b5a40;
                v16 = *(uint128_u *)&g_1422b5a50;
                local_128 = v14;
                local_108 = v16;
                local_ec = v15;
                if (v15 > 0x7efffffd) {
                    v17 = sub_1413cc0b0(v3, local_148);
                    sub_14150d6a0((void *)v3 + 24, "%s.attachBitmap() failed - depth (%d) must be >= 0", *(uint64_u *)*(uint64_u *)v17, local_ec) /* likely */;
                    v18 = *(ptr_u *)local_148;
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_1413c5580(v18);
                    }
                } else {
                    if ((int32_t)a1->f0x38_32 < 4) {
                        v20 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
                    } else {
                        v21 = (struct s_141532a70_0 *)sub_1414e0020(a1, 3);
                        v20 = (uint8_t)sub_141532a70(v21, a1->f0x30_64);
                    }
                    v22 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
                    v23 = (struct s_1414e61f0_0 *)v22->f0x18_64;
                    v24 = (struct s_1414a80a0_39 *)sub_141386b40(v22, v11, v20, &g_141f45ceb, 0);
                    if (v24 != NULL) {
                        sub_141523d10(*(uint64_u *)(*(uint64_u *)(v24->f0x38_64 + 24) + 64), v7->f0x70_64);
                        v25 = (struct s_1414a80a0_40 *)v24->f0x38_64;
                        *(uint32_u *)local_148 = 0x10001;
                        v26 = (struct s_1414a80a0_42 *)sub_1414e61f0(v23, v25->f0x18_64, v24, v3, local_148, 1);
                        if (v26 != NULL) {
                            v27 = (struct s_1413617f0_0 *)sub_1413617f0(local_58);
                            local_c8 = *(uint128_u *)v27;
                            v28 = (struct s_1414a80a0_34 *)a1->f0x30_64;
                            local_b8 = *(uint128_u *)((void *)v27 + 16);
                            local_98 = 0x3f80000000000000;
                            local_a8 = 0x3f800000;
                            local_88 = 0;
                            local_80 = 0;
                            local_68 = 0x40000;
                            local_7c = 1;
                            local_78 = 1;
                            local_64 = 256;
                            local_70 = 0;
                            v29 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v28->f0xe8_64 + 40) + 24) + 312);
                            *(ptr_u *)local_148 = v29;
                            v29->f0x18_32 = v29->f0x18_32 + 1;
                            sub_1413d1b90(v26);
                            sub_14150e040(v26);
                            VCALL(v26, 122)(v26, &local_c8, local_148, 0, 0, 1, 0, 0, 0) /* likely */;
                            sub_1413d4470(v3, &local_138, v26, local_148);
                            VCALL(v3, 53)(v3, 0) /* likely */;
                            v30 = *(ptr_u *)local_148;
                            v31 = v30->f0x18_32;
                            v30->f0x18_32 = v31 - 1;
                            if (v31 == 1) {
                                sub_1413c5580(v30);
                            }
                            v32 = (struct s_14135f700_0 *)local_88;
                            if (v32 != NULL) {
                                sub_14135f700(v32);
                            }
                            sub_14135f720(v26);
                        }
                        sub_14137b5a0(v24);
                    }
                }
                v33 = (struct s_14135f700_0 *)local_f8;
                if (v33 == NULL) goto L_b33;
                sub_14135f700(v33);
                goto L_b33;
            }
            v9 = sub_1413cc0b0(v3, local_148);
            v10 = (uint64_t)"%s.attachBitmap() failed - no image set in BitmapData.";
        }
    }
    sub_14150d6a0((void *)v3 + 24, v10, *(uint64_u *)*(uint64_u *)v9) /* likely */;
    v34 = *(ptr_u *)local_148;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v34);
    }
L_b33:
    if (!v8) {
        v36 = v7->f0x18_32;
        if ((v36 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v36 - 1;
            sub_14151f780(v7);
        }
    }
    return;
}
