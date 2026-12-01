/* sub_1415b5800 @ 0x1415b5800
 * 1209 bytes, 59 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b5855 sub_141613380
 *   0x1415b5860 sub_14165ad20
 *   0x1415b5874 sub_1413c5580
 *   0x1415b589d sub_1413741d0
 *   0x1415b58d0 sub_141625d40
 *   0x1415b58ed sub_14137fae0
 *   0x1415b58fe sub_141374e20
 *   0x1415b5926 sub_141625d40
 *   0x1415b5935 sub_141616f10
 *   0x1415b594a sub_141613d70
 *   0x1415b5969 sub_141650600
 *   0x1415b5970 sub_141650390
 *   0x1415b5992 sub_141636070
 *   0x1415b59e3 sub_14163fcd0
 *   0x1415b5a09 sub_14137fae0
 *   0x1415b5a1a sub_141374e20
 *   0x1415b5a35 sub_141625d40
 *   0x1415b5a46 sub_141374ba0
 *   0x1415b5a63 sub_14137fae0
 *   0x1415b5a74 sub_141374e20
 *   0x1415b5a85 sub_141374ba0
 *   0x1415b5aa4 sub_141650600
 *   0x1415b5aab sub_141650390
 *   0x1415b5ac8 sub_141650600
 *   0x1415b5acf sub_141650390
 *   0x1415b5aec sub_141650600
 *   0x1415b5af3 sub_141650390
 *   0x1415b5b15 sub_141543270
 *   0x1415b5b36 sub_141374e20
 *   0x1415b5b58 sub_1413c4da0
 *   0x1415b5b6d sub_141622670
 *   0x1415b5b7d sub_1413c5580
 *   0x1415b5b9d sub_1413c5580
 *   0x1415b5ba6 sub_1413743b0
 *   0x1415b5bb5 __security_check_cookie
 *   0x1415b5be6 sub_141650600
 *   0x1415b5bed sub_141650390
 *   0x1415b5c0c sub_14137fae0
 *   0x1415b5c1e sub_141613380
 *   0x1415b5c29 sub_14165b0d0
 *   0x1415b5c39 sub_1413c5580
 *   0x1415b5c56 sub_141650600
 *   0x1415b5c5d sub_141650390
 *   0x1415b5c7a sub_141650600
 *   0x1415b5c81 sub_141650390
 *   0x1415b5caf sub_141543270
 * structure: 31 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200c8fc "%s"
 *   0x1420372f8 "[%s"
 *   0x142037300 "Property %s not found on flash.events.Event and there is no ..."
 *   0x14203734c " %s="
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142028318 g_142028318 arg
 * interface:
 *   signature: void sub_1415b5800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b5800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b5800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b5800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b5800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_32) == 136, "");

struct s_1415b5800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b5800_38 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[368];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
    uint8_t _pad_0x1b8[288];
    uint64_t f0x2d8_64; /* struct s_1415b5800_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_33) == 736, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b5800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_34) == 28, "");

struct s_1415b5800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_1415b5800_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_35) == 360, "");

struct s_1415b5800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_36) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b5800_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_37) == 36, "");

struct s_1415b5800_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_38) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b5800_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_39) == 28, "");

struct s_1415b5800_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_40) == 28, "");

struct s_1415b5800_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_41) == 28, "");

struct s_1415b5800_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_42) == 28, "");

struct s_1415b5800_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5800_43) == 36, "");

// 0x1415b5800 sub_1415b5800 (1209 bytes)
// likely: that there is no result (heuristic)
void sub_1415b5800(struct s_1415b5800_0 *a1, struct s_141622670_0 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_1415b5800_32 *v1;
    struct s_1415b5800_33 *v2, *v28;
    struct s_1415b5800_36 *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v21, v25, v27, v30;
    uint64_t v6, v22;
    bool v9;
    struct s_1415b5800_37 *v13;
    struct s_1415b5800_42 *v15;
    struct s_1415b5800_43 *v20;
    struct s_1415b5800_39 *v23;
    struct s_1415b5800_40 *v24;
    struct s_1415b5800_41 *v26;
    struct s_1415b5800_34 *v29;
    uint8_t local_538[8];
    uint64_t local_530;
    uint8_t local_528[1];
    uint8_t local_527[7];
    uint8_t local_520[8];
    uint64_t local_518;
    uint32_t local_500;
    uint64_t local_4f8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint8_t local_4d0[4];
    uint64_t local_4c8;
    uint8_t local_4b0[8];
    uint64_t local_4a8;
    uint32_t local_4a0;
    uint64_t local_480;
    uint8_t local_448[1024];

    v1 = (struct s_1415b5800_32 *)a1->f0x28_64;
    if (a3 != 0) {
        sub_1413741d0(&local_480, *(uint64_u *)(v1->f0x80_64 + 56));
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        v3 = *(ptr_u *)(v2->f0x2d8_64 + 352);
        local_530 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        sub_141625d40(a4, local_538, &local_530);
        sub_14137fae0(local_448, 1024, "[%s", *(uint64_u *)local_530) /* likely */;
        sub_141374e20(&local_480, local_448, 0xffffffffffffffff);
        if (a3 >= 2) {
            v4 = 1;
            for (;;) {
                sub_141625d40((void *)a4 + ((uint64_t)v4 << 5), local_538, &local_530);
                sub_141616f10(local_520, &local_530);
                sub_141613d70(local_4b0, v2->f0x1b0_64, local_520);
                v5 = *(uint32_u *)local_520;
                if ((uint8_t)(v5 & 0x1f) >= 10) {
                    if (((uint8_t)(v5 >> 9) & 1) == 0) {
                        sub_141650390(local_520);
                    } else {
                        sub_141650600(local_520);
                    }
                }
                local_4e0 = 0;
                local_4d8 = 0;
                *(uint32_u *)local_4d0 = 0;
                local_4c8 = 0;
                sub_141636070(a1, &local_4e0, local_4b0, 0);
                if ((*(uint8_t *)local_4d0 & 0x1f) != 0) {
                    v6 = local_4e0;
                    if (v6 != 1) {
                        if ((((uint8_t)v6 >> 1) & 1) == 0 || (v6 & 0xfffffffffffffffd) != 0) {
                            local_500 = 0;
                            local_4f8 = 0;
                            if (*(uint8_t *)sub_14163fcd0(&local_4e0, local_528, v2, &local_500, 0) == 0) {
                                v7 = local_500;
                                if ((uint8_t)(v7 & 0x1f) < 10) break;
                                if (((uint8_t)(v7 >> 9) & 1) == 0) {
                                    sub_141650390(&local_500);
                                    break;
                                }
                                sub_141650600(&local_500);
                                break;
                            }
                            sub_14137fae0(local_448, 1024, " %s=", *(uint64_u *)local_530) /* likely */;
                            sub_141374e20(&local_480, local_448, 0xffffffffffffffff);
                            v8 = local_500 & 0x1f;
                            sub_141625d40(&local_500, local_527, &local_530);
                            v9 = v8 != 10;
                            if (!v9) {
                                sub_141374ba0(&local_480, v8 + 24);
                            }
                            sub_14137fae0(local_448, 1024, "%s", *(uint64_u *)local_530) /* likely */;
                            sub_141374e20(&local_480, local_448, 0xffffffffffffffff);
                            if (!v9) {
                                sub_141374ba0(&local_480, v8 + 24);
                            }
                            v10 = local_500;
                            if ((uint8_t)(v10 & 0x1f) >= 10) {
                                if (((uint8_t)(v10 >> 9) & 1) == 0) {
                                    sub_141650390(&local_500);
                                } else {
                                    sub_141650600(&local_500);
                                }
                            }
                            v11 = *(uint32_u *)local_4d0;
                            if ((uint8_t)(v11 & 0x1f) >= 10) {
                                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                                    sub_141650390(local_4d0);
                                } else {
                                    sub_141650600(local_4d0);
                                }
                            }
                            v12 = local_4a0;
                            if ((uint8_t)(v12 & 0x1f) >= 10) {
                                if (((uint8_t)(v12 >> 9) & 1) == 0) {
                                    sub_141650390(&local_4a0);
                                } else {
                                    sub_141650600(&local_4a0);
                                }
                            }
                            v13 = (struct s_1415b5800_37 *)local_4a8;
                            if (v13 == NULL || ((uint8_t)(uint64_t)v13 & 1) != 0) goto continue_b33;
                            v14 = v13->f0x20_32;
                            if ((v14 & 0x3fffff) == 0) goto continue_b33;
                            v13->f0x20_32 = v14 - 1;
                            sub_141543270(v13);
                            goto continue_b33;
                        }
                    }
                }
                sub_14137fae0(local_448, 1024, "Property %s not found on flash.events.Event and there is no default value.", *(uint64_u *)local_530) /* likely */;
                sub_14165b0d0(v2, sub_141613380(local_520, 1069, v2));
                v15 = (struct s_1415b5800_42 *)local_518;
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 != 1) break;
                sub_1413c5580(v15);
                break;
            continue_b33:
                v17 = v4 + 1;
                if (v17 >= a3) goto L_b34;
                v4 = v17;
            }
            v18 = *(uint32_u *)local_4d0;
            if ((uint8_t)(v18 & 0x1f) >= 10) {
                if (((uint8_t)(v18 >> 9) & 1) == 0) {
                    sub_141650390(local_4d0);
                } else {
                    sub_141650600(local_4d0);
                }
            }
            v19 = local_4a0;
            if ((uint8_t)(v19 & 0x1f) >= 10) {
                if (((uint8_t)(v19 >> 9) & 1) == 0) {
                    sub_141650390(&local_4a0);
                } else {
                    sub_141650600(&local_4a0);
                }
            }
            v20 = (struct s_1415b5800_43 *)local_4a8;
            if (v20 == NULL || ((uint8_t)(uint64_t)v20 & 1) != 0) goto L_b36;
            v21 = v20->f0x20_32;
            if ((v21 & 0x3fffff) == 0) goto L_b36;
            v20->f0x20_32 = v21 - 1;
            sub_141543270(v20);
            goto L_b36;
        }
    L_b34:
        sub_141374e20(&local_480, &g_142028318, 2);
        v22 = local_480;
        v23 = (struct s_1415b5800_39 *)sub_1413c4da0(*(uint64_u *)(v2->f0x10_64 + 504), v22 != 0 ? v22 : (uint64_t)&g_141f45ceb);
        *(ptr_u *)local_520 = v23;
        v23->f0x18_32 = v23->f0x18_32 + 1;
        sub_141622670(a2, local_520);
        v24 = *(ptr_u *)local_520;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
    L_b36:
        v26 = (struct s_1415b5800_41 *)local_530;
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v26);
        }
        sub_1413743b0(&local_480);
    } else {
        v28 = (struct s_1415b5800_33 *)v1->f0x80_64;
        sub_14165ad20(v28, sub_141613380(local_520, 1063, v28));
        v29 = (struct s_1415b5800_34 *)local_518;
        v30 = v29->f0x18_32;
        v29->f0x18_32 = v30 - 1;
        if (v30 == 1) {
            sub_1413c5580(v29);
        }
    }
    return;
}
