/* sub_14163fda0 @ 0x14163fda0
 * 1149 bytes, 56 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163fe1c sub_141622970
 *   0x14163fe36 sub_141622970
 *   0x14163fe50 sub_1416414d0
 *   0x14163ff7b sub_141622a30
 *   0x14163ffd4 sub_1413c4ca0
 *   0x141640025 sub_1413c5580
 *   0x141640048 sub_1416413a0
 *   0x141640050 sub_1416410f0
 *   0x141640080 sub_14163e190
 *   0x141640094 sub_1416411b0
 *   0x14164009f sub_141622970
 *   0x1416400bc sub_1416413a0
 *   0x1416400c4 sub_1416410f0
 *   0x1416400d3 sub_1416411b0
 *   0x1416400fb sub_141613380
 *   0x14164010d sub_14165ad40
 *   0x14164011c sub_1413c5580
 *   0x141640154 (indirect)
 *   0x141640160 sub_141650390
 *   0x141640187 sub_141633190
 *   0x1416401b4 (indirect)
 *   0x1416401c0 sub_141650390
 *   0x1416401d3 sub_141613380
 *   0x1416401e5 sub_14165ad40
 *   0x1416401f4 sub_1413c5580
 * structure: 20 ifs, 1 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14163fda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163fda0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163fda0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_3) == 24, "");

struct s_14163fda0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163fda0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_2) == 24, "");

struct s_14163fda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163fda0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_32) == 24, "");

struct s_14163fda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_33) == 184, "");

struct s_14163fda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_34) == 24, "");

struct s_14163fda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_35) == 24, "");

struct s_14163fda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_36) == 24, "");

struct s_14163fda0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14163fda0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_37) == 48, "");

struct s_14163fda0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_38) == 113, "");

struct s_14163fda0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_39) == 24, "");

struct s_14163fda0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_40) == 24, "");

struct s_14163fda0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_41) == 24, "");

struct s_14163fda0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_42) == 24, "");

struct s_14163fda0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_43) == 24, "");

struct s_141622a30_1; /* likely: accessed elsewhere (types.h) */

struct s_14163fda0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_44) == 24, "");

struct s_14163fda0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_45) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fda0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_46) == 28, "");

struct s_14163fda0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_47) == 28, "");

struct s_14163e190_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fda0_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163e190_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_48) == 24, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e190_3; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416413a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fda0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_49) == 28, "");

struct s_14163fda0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fda0_50) == 28, "");

// 0x14163fda0 sub_14163fda0 (1149 bytes)
// likely: the result (heuristic)
void *sub_14163fda0(void *a1, void *a2, struct s_14163fda0_2 *a3, struct s_14163fda0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4, v8, v10, v13, v15, v24, v30, v32, v33, v35, v38, v39, v41;
    int64_t v2;
    uint64_t v3, v5, v20, v23;
    struct s_14163fda0_37 *v6;
    bool v7;
    struct s_14163fda0_39 *v9;
    uint128_t v11, v16, v43;
    void *v12, *v19, *v22, *v34, *v36, *v40, *v42;
    struct s_14163fda0_42 *v14;
    struct s_141622a30_1 *v17;
    struct s_14163fda0_45 *v18;
    struct s_14163fda0_46 *v21;
    struct s_14163e190_0 *v25;
    struct s_14163fda0_48 *v26;
    uint8_t v27;
    struct s_1416411b0_0 *v28;
    struct s_1416413a0_1 *v29;
    struct s_14163fda0_49 *v31;
    struct s_14163fda0_50 *v37;
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = *(uint32_u *)a1;
    v2 = (int32_t)(v1 << 5);
    v3 = v2 >> 15;
    v4 = ((int32_t)(v1 << 22) >> 27) - 1;
    if (v4 > 13) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    switch ((int64_t)(int32_t)v4) {
    case 0:
        sub_141622970(a4, ((uint64_t)(uint32_t)((uint64_t)v2 >> 15) << 5) + *(uint64_u *)(*(uint64_u *)(a5 + 16) + 176));
        *(uint8_t *)a2 = 1;
        return a2;
    case 1:
        sub_141622970(a4, (uint32_t)((uint64_t)v2 >> 15) + *(uint64_u *)(a5 + 16));
        *(uint8_t *)a2 = 1;
        return a2;
    case 2:
        sub_1416414d0((uint32_t)((uint64_t)v2 >> 15) + *(uint64_u *)(a5 + 16), a4);
        *(uint8_t *)a2 = 1;
        return a2;
    case 3:
        v5 = (uint32_t)((uint64_t)v2 >> 15) + *(uint64_u *)(a5 + 16);
        if (v5 == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v6 = *(ptr_u *)v5;
        v7 = v6 == NULL;
        if (v7 || ((*(uint8_t *)(v6->f0x28_64 + 112) >> 5) & 1) == 0) {
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffec;
            a4->f0x0_32 = a4->f0x0_32 | 0xc;
        } else {
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffed;
            a4->f0x0_32 = a4->f0x0_32 | 0xd;
        }
        *(ptr_u *)local_48 = v6;
        *(uint128_u *)&a4->f0x10_64 = *(uint128_u *)local_48;
        if (v7) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v8 = v6->f0x20_32 + 1;
        *(uint8_t *)a2 = 1;
        v6->f0x20_32 = v8 & 0x8fbfffff;
        return a2;
    case 4:
        v9 = (struct s_14163fda0_39 *)a5;
        *(uint8_t *)a2 = 1;
        v10 = (a4->f0x0_32 & 0xffffffe1) | 1;
        *(uint8_t *)local_48 = *(uint8_t *)((uint32_t)((uint64_t)v2 >> 15) + v9->f0x10_64);
        v11 = *(uint128_u *)local_48;
        a4->f0x0_32 = v10;
        *(uint128_u *)&a4->f0x10_64 = v11;
        return a2;
    case 5:
        v12 = *(ptr_u *)(a5 + 16);
        v13 = (a4->f0x0_32 & 0xffffffe2) | 2;
        goto L_b14;
    case 6:
        v12 = *(ptr_u *)(a5 + 16);
        v13 = (a4->f0x0_32 & 0xffffffe3) | 3;
        goto L_b14;
    case 7:
        v14 = (struct s_14163fda0_42 *)a5;
        *(uint8_t *)a2 = 1;
        v15 = (a4->f0x0_32 & 0xffffffe4) | 4;
        *(uint64_u *)local_48 = *(uint64_u *)((uint32_t)((uint64_t)v2 >> 15) + v14->f0x10_64);
        v16 = *(uint128_u *)local_48;
        a4->f0x0_32 = v15;
        *(uint128_u *)&a4->f0x10_64 = v16;
        return a2;
    case 8:
        v17 = *(ptr_u *)((uint32_t)((uint64_t)v2 >> 15) + *(uint64_u *)(a5 + 16));
        if (v17 == NULL) {
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffec;
            a4->f0x0_32 = a4->f0x0_32 | 0xc;
            *(uint8_t *)a2 = 1;
            *(uint64_u *)local_48 = 0;
            *(uint128_u *)&a4->f0x10_64 = *(uint128_u *)local_48;
            return a2;
        }
        sub_141622a30(a4, v17);
        *(uint8_t *)a2 = 1;
        return a2;
    case 9:
        v18 = (struct s_14163fda0_45 *)a3->f0x10_64;
        v19 = *(ptr_u *)((uint32_t)((uint64_t)v2 >> 15) + *(uint64_u *)(a5 + 16));
        v20 = 0xffffffffffffffff;
        do {
            v20 = v20 + 1;
        } while (*(uint8_t *)(v19 + v20) != 0);
        v21 = (struct s_14163fda0_46 *)sub_1413c4ca0(v18->f0x1f8_64, v19, v20, 0);
        v22 = (void *)v21->f0x8_64;
        v21->f0x18_32 = v21->f0x18_32 + 1;
        if ((uint64_t)v21 != (uint64_t)v22 + 104) {
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffea;
            a4->f0x0_32 = a4->f0x0_32 | 0xa;
            *(ptr_u *)local_48 = v21;
            *(uint128_u *)&a4->f0x10_64 = *(uint128_u *)local_48;
            v23 = a4->f0x10_64 + 24;
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
        } else {
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffec;
            a4->f0x0_32 = a4->f0x0_32 | 0xc;
            *(uint64_u *)local_48 = 0;
            *(uint128_u *)&a4->f0x10_64 = *(uint128_u *)local_48;
        }
        v24 = v21->f0x18_32;
        v21->f0x18_32 = v24 - 1;
        if (v24 != 1) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        sub_1413c5580(v21);
        *(uint8_t *)a2 = 1;
        return a2;
    case 10:
        v25 = (struct s_14163e190_0 *)a6;
        v26 = (struct s_14163fda0_48 *)a5;
        if (v25 != NULL) {
            v27 = 1;
        } else {
            v25 = (struct s_14163e190_0 *)sub_1416410f0(sub_1416413a0(a3, v26));
            v27 = 0;
        }
        if ((v26->f0x0_32 & 0x1f) - 12 <= 3 && a7 == 0) {
            sub_14163e190(v25, a4, v3, v26->f0x10_64, v27);
            *(uint8_t *)a2 = 1;
            return a2;
        }
        sub_141622970(a4, sub_1416411b0(v25, local_38, v3));
        break;
    case 11: case 13:
        v28 = (struct s_1416411b0_0 *)a6;
        v29 = (struct s_1416413a0_1 *)a5;
        if (v28 == NULL) {
            v28 = (struct s_1416411b0_0 *)sub_1416410f0(sub_1416413a0(a3, v29));
        }
        sub_1416411b0(v28, local_38, v3);
        v30 = *(uint32_u *)local_38 & 0x1f;
        if (v30 <= 11 && v30 - 5 >= 3) {
            sub_14165ad40(a3, sub_141613380(local_48, 1006, a3), &g_142025580);
            v31 = *(ptr_u *)&local_48[8];
            v32 = v31->f0x18_32;
            v31->f0x18_32 = v32 - 1;
            if (v32 == 1) {
                sub_1413c5580(v31);
            }
            v33 = *(uint64_u *)local_38;
            *(uint8_t *)a2 = 0;
            if ((uint8_t)(v33 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v33 >> 9) & 1) == 0) {
                sub_141650390(local_38);
                return a2;
            }
            v34 = (void *)local_30;
            v35 = *(uint32_u *)v34;
            *(uint32_u *)v34 = v35 - 1;
            if (v35 != 1) {
                return a2;
            }
            v36 = *(ptr_u *)&g_14251f348;
            VCALL(v36, 12)(v36, v34) /* likely */;
            return a2;
        }
        sub_141633190(a3, local_38, v29, a4, 0, 0, 0) /* likely */;
        break;
    case 12:
        sub_14165ad40(a3, sub_141613380(local_48, 1077, a3), &g_142026858);
        v37 = *(ptr_u *)&local_48[8];
        v38 = v37->f0x18_32;
        v37->f0x18_32 = v38 - 1;
        if (v38 != 1) {
            *(uint8_t *)a2 = 0;
            return a2;
        }
        sub_1413c5580(v37);
        *(uint8_t *)a2 = 0;
        return a2;
    default:
        __unreachable();
    }
    v39 = *(uint64_u *)local_38;
    if ((uint8_t)(v39 & 0x1f) < 10) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    if (((uint8_t)(v39 >> 9) & 1) == 0) {
        sub_141650390(local_38);
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v40 = (void *)local_30;
    v41 = *(uint32_u *)v40;
    *(uint32_u *)v40 = v41 - 1;
    if (v41 != 1) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v42 = *(ptr_u *)&g_14251f348;
    VCALL(v42, 12)(v42, v40) /* likely */;
    *(uint8_t *)a2 = 1;
    return a2;
L_b14:
    *(uint8_t *)a2 = 1;
    *(uint32_u *)local_48 = *(uint32_u *)(v12 + (uint32_t)((uint64_t)v2 >> 15));
    v43 = *(uint128_u *)local_48;
    a4->f0x0_32 = v13;
    *(uint128_u *)&a4->f0x10_64 = v43;
    return a2;
}
