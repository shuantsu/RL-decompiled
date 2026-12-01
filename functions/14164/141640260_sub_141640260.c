/* sub_141640260 @ 0x141640260
 * 1109 bytes, 51 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416402cd sub_141622970
 *   0x1416402e3 sub_141622970
 *   0x1416402f9 sub_1416414d0
 *   0x141640406 sub_141622a30
 *   0x141640464 sub_1413c4ca0
 *   0x1416404b5 sub_1413c5580
 *   0x1416404c7 sub_1416410f0
 *   0x1416404dd sub_14163e190
 *   0x1416404ef sub_1416410f0
 *   0x1416404fe sub_1416411b0
 *   0x141640531 sub_141613380
 *   0x141640543 sub_14165ad40
 *   0x141640552 sub_1413c5580
 *   0x14164058b (indirect)
 *   0x141640597 sub_141650390
 *   0x1416405da sub_141633190
 *   0x141640606 (indirect)
 *   0x14164060f sub_141650390
 *   0x14164063c (indirect)
 *   0x141640649 sub_141650390
 *   0x14164066b sub_141613380
 *   0x14164067d sub_14165ad40
 *   0x14164068c sub_1413c5580
 * structure: 20 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141640260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640260_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141640260_34 * */
    uint8_t _pad_0x30[128];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_3) == 184, "");

struct s_141640260_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141640260_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_2) == 24, "");

struct s_141640260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141640260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_32) == 48, "");

struct s_141640260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_33) == 113, "");

struct s_141622a30_1; /* likely: accessed elsewhere (types.h) */

struct s_141640260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141640260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_34) == 136, "");

struct s_141640260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141640260_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_35) == 24, "");

struct s_141640260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_36) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141640260_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_37) == 28, "");

struct s_141640260_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_38) == 28, "");

struct s_14163e190_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141640260_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_39) == 28, "");

struct s_141640260_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640260_40) == 28, "");

// 0x141640260 sub_141640260 (1109 bytes)
// likely: the result (heuristic)
void *sub_141640260(void *a1, void *a2, struct s_141640260_2 *a3, struct s_141640260_3 *a4)
{
    uint32_t v1, v4, v8, v9, v11, v13, v15, v24, v26, v28, v29, v31, v33, v34, v36, v38, v40, v44;
    int32_t v2;
    uint64_t v3, v5, v20, v23;
    struct s_141640260_32 *v6;
    bool v7;
    uint128_t v10, v12, v14, v16;
    struct s_141622a30_1 *v17;
    void *v18, *v22, *v30, *v32, *v35, *v37, *v39, *v41;
    struct s_141640260_36 *v19;
    struct s_141640260_37 *v21;
    struct s_141640260_35 *v25, *v42;
    struct s_141640260_39 *v27;
    struct s_141640260_40 *v43;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = *(uint32_u *)a1;
    v2 = v1 << 5;
    v3 = (int64_t)v2 >> 15;
    v4 = ((int32_t)(v1 << 22) >> 27) - 1;
    if (v4 > 13) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    switch ((int64_t)(int32_t)v4) {
    case 0:
        sub_141622970(a3, ((uint64_t)(uint32_t)((uint64_t)v2 >> 15) << 5) + a4->f0xb0_64);
        *(uint8_t *)a2 = 1;
        return a2;
    case 1:
        sub_141622970(a3, (void *)a4 + (uint32_t)((uint64_t)v2 >> 15));
        *(uint8_t *)a2 = 1;
        return a2;
    case 2:
        sub_1416414d0((void *)a4 + (uint32_t)((uint64_t)v2 >> 15), a3);
        *(uint8_t *)a2 = 1;
        return a2;
    case 3:
        v5 = (uint32_t)((uint64_t)v2 >> 15) + (uint64_t)a4;
        if (v5 == 0) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        v6 = *(ptr_u *)v5;
        v7 = v6 == NULL;
        if (v7 || ((*(uint8_t *)(v6->f0x28_64 + 112) >> 5) & 1) == 0) {
            a3->f0x0_32 = a3->f0x0_32 & 0xffffffec;
            a3->f0x0_32 = a3->f0x0_32 | 0xc;
        } else {
            a3->f0x0_32 = a3->f0x0_32 & 0xffffffed;
            a3->f0x0_32 = a3->f0x0_32 | 0xd;
        }
        *(ptr_u *)local_48 = v6;
        *(uint128_u *)&a3->f0x10_64 = *(uint128_u *)local_48;
        if (!v7) {
            v8 = v6->f0x20_32 + 1;
            *(uint8_t *)a2 = 1;
            v6->f0x20_32 = v8 & 0x8fbfffff;
            return a2;
        }
        break;
    case 4:
        *(uint8_t *)a2 = 1;
        v9 = a3->f0x0_32;
        *(uint8_t *)local_48 = *(uint8_t *)((void *)a4 + (uint32_t)((uint64_t)v2 >> 15));
        v10 = *(uint128_u *)local_48;
        a3->f0x0_32 = (v9 & 0xffffffe1) | 1;
        *(uint128_u *)&a3->f0x10_64 = v10;
        return a2;
    case 5:
        *(uint8_t *)a2 = 1;
        v11 = a3->f0x0_32;
        *(uint32_u *)local_48 = *(uint32_u *)((void *)a4 + (uint32_t)((uint64_t)v2 >> 15));
        v12 = *(uint128_u *)local_48;
        a3->f0x0_32 = (v11 & 0xffffffe2) | 2;
        *(uint128_u *)&a3->f0x10_64 = v12;
        return a2;
    case 6:
        *(uint8_t *)a2 = 1;
        v13 = a3->f0x0_32;
        *(uint32_u *)local_48 = *(uint32_u *)((void *)a4 + (uint32_t)((uint64_t)v2 >> 15));
        v14 = *(uint128_u *)local_48;
        a3->f0x0_32 = (v13 & 0xffffffe3) | 3;
        *(uint128_u *)&a3->f0x10_64 = v14;
        return a2;
    case 7:
        *(uint8_t *)a2 = 1;
        v15 = a3->f0x0_32;
        *(uint64_u *)local_48 = *(uint64_u *)((void *)a4 + (uint32_t)((uint64_t)v2 >> 15));
        v16 = *(uint128_u *)local_48;
        a3->f0x0_32 = (v15 & 0xffffffe4) | 4;
        *(uint128_u *)&a3->f0x10_64 = v16;
        return a2;
    case 8:
        v17 = *(ptr_u *)((void *)a4 + (uint32_t)((uint64_t)v2 >> 15));
        if (v17 == NULL) {
            a3->f0x0_32 = a3->f0x0_32 & 0xffffffec;
            a3->f0x0_32 = a3->f0x0_32 | 0xc;
            *(uint8_t *)a2 = 1;
            *(uint64_u *)local_48 = 0;
            *(uint128_u *)&a3->f0x10_64 = *(uint128_u *)local_48;
            return a2;
        }
        sub_141622a30(a3, v17);
        *(uint8_t *)a2 = 1;
        return a2;
    case 9:
        v18 = *(ptr_u *)((void *)a4 + (uint32_t)(v2 >> 15));
        v19 = *(ptr_u *)(*(uint64_u *)(a4->f0x28_64 + 128) + 16);
        v20 = 0xffffffffffffffff;
        do {
            v20 = v20 + 1;
        } while (*(uint8_t *)(v18 + v20) != 0);
        v21 = (struct s_141640260_37 *)sub_1413c4ca0(v19->f0x1f8_64, v18, v20, 0);
        v22 = (void *)v21->f0x8_64;
        v21->f0x18_32 = v21->f0x18_32 + 1;
        if ((uint64_t)v21 != (uint64_t)v22 + 104) {
            a3->f0x0_32 = a3->f0x0_32 & 0xffffffea;
            a3->f0x0_32 = a3->f0x0_32 | 0xa;
            *(ptr_u *)local_48 = v21;
            *(uint128_u *)&a3->f0x10_64 = *(uint128_u *)local_48;
            v23 = a3->f0x10_64 + 24;
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
        } else {
            a3->f0x0_32 = a3->f0x0_32 & 0xffffffec;
            a3->f0x0_32 = a3->f0x0_32 | 0xc;
            *(uint64_u *)local_48 = 0;
            *(uint128_u *)&a3->f0x10_64 = *(uint128_u *)local_48;
        }
        v24 = v21->f0x18_32;
        v21->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v21);
            *(uint8_t *)a2 = 1;
            return a2;
        }
        break;
    case 10:
        sub_14163e190(sub_1416410f0(a4->f0x28_64), a3, v3, a4, 0);
        *(uint8_t *)a2 = 1;
        return a2;
    case 11: case 13:
        sub_1416411b0(sub_1416410f0(a4->f0x28_64), local_28, v3);
        v25 = *(ptr_u *)(a4->f0x28_64 + 128);
        v26 = *(uint32_u *)local_28 & 0x1f;
        if (v26 <= 11 && v26 - 5 >= 3) {
            sub_14165ad40(v25, sub_141613380(local_48, 1006, v25), &g_142025580);
            v27 = *(ptr_u *)&local_48[8];
            v28 = v27->f0x18_32;
            v27->f0x18_32 = v28 - 1;
            if (v28 == 1) {
                sub_1413c5580(v27);
            }
            v29 = *(uint64_u *)local_28;
            *(uint8_t *)a2 = 0;
            if ((uint8_t)(v29 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v29 >> 9) & 1) == 0) {
                sub_141650390(local_28);
                return a2;
            }
            v30 = (void *)local_20;
            v31 = *(uint32_u *)v30;
            *(uint32_u *)v30 = v31 - 1;
            if (v31 != 1) {
                return a2;
            }
            v32 = *(ptr_u *)&g_14251f348;
            VCALL(v32, 12)(v32, v30) /* likely */;
            return a2;
        }
        v33 = a4->f0x20_32;
        *(uint32_u *)local_48 = 12;
        *(uint64_u *)&local_48[8] = 0;
        a4->f0x20_32 = (v33 + 1) & 0x8fbfffff;
        local_38 = (uint64_t)a4;
        sub_141633190(v25, local_28, local_48, a3, 0, 0, 0) /* likely */;
        v34 = *(uint32_u *)local_48;
        if ((uint8_t)(v34 & 0x1f) >= 10) {
            if (((uint8_t)(v34 >> 9) & 1) == 0) {
                sub_141650390(local_48);
            } else {
                v35 = *(ptr_u *)&local_48[8];
                v36 = *(uint32_u *)v35;
                *(uint32_u *)v35 = v36 - 1;
                if (v36 == 1) {
                    v37 = *(ptr_u *)&g_14251f348;
                    VCALL(v37, 12)(v37, v35) /* likely */;
                }
            }
        }
        v38 = *(uint64_u *)local_28;
        if ((uint8_t)(v38 & 0x1f) < 10) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        if (((uint8_t)(v38 >> 9) & 1) == 0) {
            sub_141650390(local_28);
        } else {
            v39 = (void *)local_20;
            v40 = *(uint32_u *)v39;
            *(uint32_u *)v39 = v40 - 1;
            if (v40 == 1) {
                v41 = *(ptr_u *)&g_14251f348;
                VCALL(v41, 12)(v41, v39) /* likely */;
                *(uint8_t *)a2 = 1;
                return a2;
            }
        }
        break;
    case 12:
        v42 = *(ptr_u *)(a4->f0x28_64 + 128);
        sub_14165ad40(v42, sub_141613380(local_48, 1077, v42), &g_142026858);
        v43 = *(ptr_u *)&local_48[8];
        v44 = v43->f0x18_32;
        v43->f0x18_32 = v44 - 1;
        if (v44 != 1) {
            *(uint8_t *)a2 = 0;
            return a2;
        }
        sub_1413c5580(v43);
        *(uint8_t *)a2 = 0;
        return a2;
    default:
        __unreachable();
    }
    *(uint8_t *)a2 = 1;
    return a2;
}
