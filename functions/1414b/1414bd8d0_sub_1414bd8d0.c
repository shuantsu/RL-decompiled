/* sub_1414bd8d0 @ 0x1414bd8d0
 * registered (likely) as "toString" in the table at 0x142017180 (39 entries)
 * 2580 bytes, 115 blocks, 626 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bd90b (indirect)
 *   0x1414bdc0f class_14200f718::class_14200f718
 *   0x1414bdc20 sub_1413b0060
 *   0x1414bdc2a sub_1413af7d0
 *   0x1414bdcaf (indirect)
 *   0x1414bdcc5 class_14200f478::class_14200f478 (3)
 *   0x1414bdcda sub_1413adcc0
 *   0x1414bdce4 sub_1413af7d0
 *   0x1414bdd14 sub_1413eb9b0
 *   0x1414bdd1e sub_1413af7d0
 *   0x1414bdda5 (indirect)
 *   0x1414bddbb class_14200f578::class_14200f578
 *   0x1414bddd0 sub_1413adcc0
 *   0x1414bddda sub_1413af7d0
 *   0x1414bddf5 sub_1413af7d0
 *   0x1414bde74 (indirect)
 *   0x1414bde8a class_14200f578::class_14200f578
 *   0x1414bde9f sub_1413adcc0
 *   0x1414bdea9 sub_1413af7d0
 *   0x1414bdec4 sub_1413af7d0
 *   0x1414bdf4f (indirect)
 *   0x1414bdf65 class_14200f578::class_14200f578
 *   0x1414bdf7a sub_1413adcc0
 *   0x1414bdf84 sub_1413af7d0
 *   0x1414bdf9f sub_1413af7d0
 *   0x1414be02f (indirect)
 *   0x1414be045 class_14200f578::class_14200f578
 *   0x1414be05a sub_1413adcc0
 *   0x1414be064 sub_1413af7d0
 *   0x1414be07f sub_1413af7d0
 *   0x1414be108 (indirect)
 *   0x1414be120 class_14200f578::class_14200f578
 *   0x1414be135 sub_1413adcc0
 *   0x1414be13f sub_1413af7d0
 *   0x1414be155 sub_1413af7d0
 *   0x1414be1e4 (indirect)
 *   0x1414be1fc class_14200f578::class_14200f578
 *   0x1414be211 sub_1413adcc0
 *   0x1414be21b sub_1413af7d0
 *   0x1414be236 sub_141381120
 *   0x1414be240 sub_1413aeba0
 *   0x1414be24a class_14200f718::~class_14200f718
 *   0x1414be275 sub_1413c4da0
 *   0x1414be28c sub_1414e77a0
 *   0x1414be2ad sub_1413c5580
 *   0x1414be2c6 sub_14150d4a0
 *   0x1414be2d5 __security_check_cookie
 * structure: 51 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142019308 "Date"
 *   0x142022060 "{0} {1} {2:2} {3:02}:{4:02}:{5:02} GMT{6:+03}{7:02} {8}"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 *   0x1423a2ea8 g_1423a2ea8 read|addr|indexed 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414bd8d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bd8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_0) == 56, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f478; /* likely: a class, its layout is in types.h */

struct class_14200f578; /* likely: a class, its layout is in types.h */

struct s_1414bd8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bd8d0_38 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414bd8d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_32) == 56, "");

struct s_1414bd8d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414bd8d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_33) == 240, "");

struct s_1414bd8d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bd8d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_34) == 48, "");

struct s_1414bd8d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414bd8d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_35) == 32, "");

struct s_1414bd8d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_36) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bd8d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_37) == 28, "");

struct s_1414bd8d0_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414bd8d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bd8d0_38) == 16, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bd8d0 sub_1414bd8d0 (2580 bytes)
// likely: that there is no result (heuristic)
void sub_1414bd8d0(struct s_1414bd8d0_0 *a1)
{
    void *v1, *v2, *v5, *v31, *v38, *v41, *v43, *v46, *v48, *v51, *v53, *v56, *v58, *v61, *v63, *v66,
        *v69, *v72, *v74;
    uint64_t v3, v11, v25, v28, v30, v40, v45, v50, v55, v60, v65, v71;
    int32_t v4, v6, v7, v13, v29, v32, v33, v34, v35, v36;
    bool v8;
    uint32_t v9, v14, v15, v16, v18, v20, v22, v37, v68, v78;
    int64_t v10, v24, v26, v27;
    uint8_t v12, v17, v19, v21, v23;
    struct class_14200f478 *v39;
    struct class_14200f478 *v42;
    struct class_14200f578 *v44;
    struct class_14200f578 *v47;
    struct class_14200f578 *v49;
    struct class_14200f578 *v52;
    struct class_14200f578 *v54;
    struct class_14200f578 *v57;
    struct class_14200f578 *v59;
    struct class_14200f578 *v62;
    struct class_14200f578 *v64;
    struct class_14200f578 *v67;
    struct class_14200f578 *v70;
    struct class_14200f578 *v73;
    struct s_1414bd8d0_32 *v75;
    struct s_1414bd8d0_37 *v76;
    struct s_1414bd8d0_38 *v77;
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint32_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint8_t local_4b8[9];
    uint8_t local_4af;
    uint64_t local_2d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[128];

    local_4d8 = (uint64_t)a1;
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 35) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    v4 = *(uint32_u *)(v3 + 144);
    v5 = (void *)(v3 + 140);
    v6 = *(uint32_u *)v5;
    local_4e0 = (uint64_t)v5;
    v7 = (uint32_t)v6 & 0x80000003;
    v8 = v7 > -1;
    if (v8) {
        v9 = v7;
    } else {
        v9 = ((uint32_t)(v7 - 1) | 0xfffffffc) + 1;
    }
    v10 = 0;
    v11 = 0;
    for (;;) {
        if (v9 != 0) {
            v12 = 0;
        } else if (v6 != v6 / 100 * 100) {
            v12 = 1;
        } else if (v6 != v6 / 400 * 400) {
            v12 = 0;
        } else {
            v12 = 1;
        }
        if (v4 >= *(int32_u *)(g_142018560 + ((v10 + (uint64_t)v12 * 12) << 2))) goto continue_1414bd9f8;
        v13 = v11;
        if ((uint32_t)v11 == 0) {
            v14 = 0;
            v15 = v4 - v14 + 1;
            break;
        }
        if (v8) {
            v16 = v7;
        } else {
            v16 = ((uint32_t)(v7 - 1) | 0xfffffffc) + 1;
        }
        if (v16 != 0) {
            v17 = 0;
            v18 = *(uint32_u *)(g_142018560 + (((int32_t)(v11 - 1) + (uint64_t)v17 * 12) << 2));
            v15 = v4 - v18 + 1;
            break;
        }
        if (v6 != v6 / 100 * 100) {
            v19 = 1;
            v20 = *(uint32_u *)(g_142018560 + (((int32_t)(v11 - 1) + (uint64_t)v19 * 12) << 2));
        } else {
            if (v6 == v6 / 400 * 400) {
                v21 = 1;
                v22 = *(uint32_u *)(g_142018560 + (((int32_t)(v11 - 1) + (uint64_t)v21 * 12) << 2));
                v15 = v4 - v22 + 1;
                break;
            }
            v23 = 0;
            v20 = *(uint32_u *)(g_142018560 + (((int32_t)(v11 - 1) + (uint64_t)v23 * 12) << 2));
        }
        v15 = v4 - v20 + 1;
        break;
    continue_1414bd9f8:
        v10 = v10 + 1;
        if (v10 >= 12) {
            v13 = 0;
            v15 = 0;
            break;
        }
        v11 = (uint32_t)v11 + 1;
    }
    v24 = *(uint64_u *)(v3 + 128);
    if (v24 < 0) {
        v25 = v24 >> 63;
        v26 = (3 - (int64_t)((v24 ^ v25) - v25) / 86400000) % 7 + 7;
        v27 = 0x4924924924924925;
    } else {
        v28 = (int64_t)mulhi_s64((uint64_t)v24, 0x636ba875fd33dc87) >> 25;
        v26 = (v28 >> 63) + (v28 + 4);
        v27 = 0x4924924924924925;
    }
    v29 = *(uint32_u *)(v3 + 136);
    v30 = (int64_t)mulhi_s64((uint64_t)v27, (uint64_t)v26) >> 1;
    local_4d0 = 2;
    local_4c0 = 128;
    v31 = *(ptr_u *)(g_1423a2ea8 + ((v26 - (v30 + (v30 >> 63)) * 7) << 3));
    v32 = *(uint32_u *)(v3 + 148);
    v33 = v32 / 3600000;
    local_4e8 = v33;
    local_4e4 = v32 % 3600000 / 60000;
    v34 = v29 % 60000 / 1000;
    v35 = v29 / 3600000;
    v36 = v29 % 3600000 / 60000;
    local_4c8 = (uint64_t)local_b8;
    class_14200f718__ctor((struct class_14200f718 *)local_4b8, &local_4d0);
    sub_1413b0060(local_4b8, "{0} {1} {2:2} {3:02}:{4:02}:{5:02} GMT{6:+03}{7:02} {8}");
    if ((uint8_t)sub_1413af7d0(local_4b8) == 0) {
        v37 = v33;
    } else {
        do {
            if (local_c8 < 40) {
                v38 = (void *)local_2d8;
                if (v38 == NULL) {
                    v38 = *(ptr_u *)&g_14251f348;
                }
                v39 = (struct class_14200f478 *)VCALL(v38, 9)(v38, 40, 8, 0) /* likely */;
            } else {
                v39 = (struct class_14200f478 *)local_d0;
                v40 = (((uint64_t)v39 + 39) & 0xfffffffffffffff8) + 8;
                local_d0 = v40;
                v41 = (void *)(v40 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v41 - 8 > 511 ? 0 : 520 - (uint64_t)v41;
            }
            if (v39 == NULL) {
                v42 = NULL;
            } else {
                v42 = (struct class_14200f478 *)class_14200f478__ctor_3(v39, local_4b8, v31);
            }
            sub_1413adcc0(local_4b8, v42, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
        v37 = local_4e8;
    }
    local_4af = local_4af + 1;
    sub_1413eb9b0(local_4b8, ((int64_t)v13 << 3) + 5406072880);
    if ((uint8_t)sub_1413af7d0(local_4b8) != 0) {
        do {
            if (local_c8 < 96) {
                v43 = (void *)local_2d8;
                if (v43 == NULL) {
                    v43 = *(ptr_u *)&g_14251f348;
                }
                v44 = (struct class_14200f578 *)VCALL(v43, 9)(v43, 96, 8, 0) /* likely */;
            } else {
                v44 = (struct class_14200f578 *)local_d0;
                v45 = (((uint64_t)v44 + 95) & 0xfffffffffffffff8) + 8;
                local_d0 = v45;
                v46 = (void *)(v45 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v46 - 8 > 511 ? 0 : 520 - (uint64_t)v46;
            }
            if (v44 == NULL) {
                v47 = NULL;
            } else {
                v47 = (struct class_14200f578 *)class_14200f578__ctor(v44, local_4b8, v15);
            }
            sub_1413adcc0(local_4b8, v47, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
        v37 = local_4e8;
    }
    local_4af = local_4af + 1;
    if ((uint8_t)sub_1413af7d0(local_4b8) != 0) {
        do {
            if (local_c8 < 96) {
                v48 = (void *)local_2d8;
                if (v48 == NULL) {
                    v48 = *(ptr_u *)&g_14251f348;
                }
                v49 = (struct class_14200f578 *)VCALL(v48, 9)(v48, 96, 8, 0) /* likely */;
            } else {
                v49 = (struct class_14200f578 *)local_d0;
                v50 = (((uint64_t)v49 + 95) & 0xfffffffffffffff8) + 8;
                local_d0 = v50;
                v51 = (void *)(v50 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v51 - 8 > 511 ? 0 : 520 - (uint64_t)v51;
            }
            if (v49 == NULL) {
                v52 = NULL;
            } else {
                v52 = (struct class_14200f578 *)class_14200f578__ctor(v49, local_4b8, (uint32_t)v35);
            }
            sub_1413adcc0(local_4b8, v52, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
        v37 = local_4e8;
    }
    local_4af = local_4af + 1;
    if ((uint8_t)sub_1413af7d0(local_4b8) != 0) {
        do {
            if (local_c8 < 96) {
                v53 = (void *)local_2d8;
                if (v53 == NULL) {
                    v53 = *(ptr_u *)&g_14251f348;
                }
                v54 = (struct class_14200f578 *)VCALL(v53, 9)(v53, 96, 8, 0) /* likely */;
            } else {
                v54 = (struct class_14200f578 *)local_d0;
                v55 = (((uint64_t)v54 + 95) & 0xfffffffffffffff8) + 8;
                local_d0 = v55;
                v56 = (void *)(v55 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v56 - 8 > 511 ? 0 : 520 - (uint64_t)v56;
            }
            if (v54 == NULL) {
                v57 = NULL;
            } else {
                v57 = (struct class_14200f578 *)class_14200f578__ctor(v54, local_4b8, (uint32_t)v36);
            }
            sub_1413adcc0(local_4b8, v57, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
        v37 = local_4e8;
    }
    local_4af = local_4af + 1;
    if ((uint8_t)sub_1413af7d0(local_4b8) != 0) {
        do {
            if (local_c8 < 96) {
                v58 = (void *)local_2d8;
                if (v58 == NULL) {
                    v58 = *(ptr_u *)&g_14251f348;
                }
                v59 = (struct class_14200f578 *)VCALL(v58, 9)(v58, 96, 8, 0) /* likely */;
            } else {
                v59 = (struct class_14200f578 *)local_d0;
                v60 = (((uint64_t)v59 + 95) & 0xfffffffffffffff8) + 8;
                local_d0 = v60;
                v61 = (void *)(v60 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v61 - 8 > 511 ? 0 : 520 - (uint64_t)v61;
            }
            if (v59 == NULL) {
                v62 = NULL;
            } else {
                v62 = (struct class_14200f578 *)class_14200f578__ctor(v59, local_4b8, (uint32_t)v34);
            }
            sub_1413adcc0(local_4b8, v62, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
        v37 = local_4e8;
    }
    local_4af = local_4af + 1;
    if ((uint8_t)sub_1413af7d0(local_4b8) != 0) {
        do {
            if (local_c8 < 96) {
                v63 = (void *)local_2d8;
                if (v63 == NULL) {
                    v63 = *(ptr_u *)&g_14251f348;
                }
                v64 = (struct class_14200f578 *)VCALL(v63, 9)(v63, 96, 8, 0) /* likely */;
            } else {
                v64 = (struct class_14200f578 *)local_d0;
                v65 = (((uint64_t)v64 + 95) & 0xfffffffffffffff8) + 8;
                local_d0 = v65;
                v66 = (void *)(v65 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v66 - 8 > 511 ? 0 : 520 - (uint64_t)v66;
            }
            if (v64 == NULL) {
                v67 = NULL;
            } else {
                v67 = (struct class_14200f578 *)class_14200f578__ctor(v64, local_4b8, v37);
            }
            sub_1413adcc0(local_4b8, v67, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
    }
    local_4af = local_4af + 1;
    if ((uint8_t)sub_1413af7d0(local_4b8) != 0) {
        v68 = local_4e4;
        do {
            if (local_c8 < 96) {
                v69 = (void *)local_2d8;
                if (v69 == NULL) {
                    v69 = *(ptr_u *)&g_14251f348;
                }
                v70 = (struct class_14200f578 *)VCALL(v69, 9)(v69, 96, 8, 0) /* likely */;
            } else {
                v70 = (struct class_14200f578 *)local_d0;
                v71 = (((uint64_t)v70 + 95) & 0xfffffffffffffff8) + 8;
                local_d0 = v71;
                v72 = (void *)(v71 - (uint64_t)&local_2d8);
                local_c8 = (uint64_t)v72 - 8 > 511 ? 0 : 520 - (uint64_t)v72;
            }
            if (v70 == NULL) {
                v73 = NULL;
            } else {
                v73 = (struct class_14200f578 *)class_14200f578__ctor(v70, local_4b8, v68);
            }
            sub_1413adcc0(local_4b8, v73, 1);
        } while ((uint8_t)sub_1413af7d0(local_4b8) != 0);
    }
    v74 = (void *)local_4e0;
    local_4af = local_4af + 1;
    sub_141381120(local_4b8, v74);
    sub_1413aeba0(local_4b8);
    class_14200f718__dtor((struct class_14200f718 *)local_4b8);
    v75 = (struct s_1414bd8d0_32 *)local_4d8;
    v76 = (struct s_1414bd8d0_37 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v75->f0x30_64 + 232) + 40) + 24) + 1560), local_b8);
    v76->f0x18_32 = v76->f0x18_32 + 1;
    v77 = (struct s_1414bd8d0_38 *)v75->f0x8_64;
    if (v77->f0x0_8 >= 5) {
        sub_1414e77a0(v77);
    }
    v77->f0x0_8 = 5;
    v77->f0x8_64 = (uint64_t)v76;
    v78 = v76->f0x18_32;
    v76->f0x18_32 = v78;
    if (v78 != 0) {
        return;
    }
    sub_1413c5580(v76);
    return;
}
