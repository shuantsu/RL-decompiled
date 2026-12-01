/* sub_1418030d0 @ 0x1418030d0
 * 721 bytes, 28 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141803130 (indirect)
 *   0x1418031bf sub_14186f800
 *   0x1418031d1 sub_14186f800
 *   0x141803218 sub_141807260
 *   0x141803221 sub_1418c7d60
 *   0x14180324c sub_141807260
 *   0x141803258 sub_1418c7d60
 *   0x141803263 sub_1418055a0
 *   0x141803276 (indirect)
 *   0x14180329f sub_1418054e0
 *   0x1418032d6 sub_1417ebcc0
 *   0x1418032e4 sub_141806020
 *   0x1418032ff (indirect)
 *   0x14180331d (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_1418030d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418030d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[24];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418030d0_0) == 280, "");

struct s_1418030d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_141807590_1 * */
    uint64_t f0x40_64; /* struct s_141807590_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418030d0_32) == 72, "");

struct s_141807590_2; /* likely: accessed elsewhere (types.h) */

struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

struct s_141805910_2; /* likely: accessed elsewhere (types.h) */

struct s_1418054e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418030d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418030d0_33) == 72, "");

struct s_1418030d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418030d0_34) == 424, "");

struct s_1418030d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418030d0_35) == 424, "");

// 0x1418030d0 sub_1418030d0 (721 bytes)
// likely: that there is no result (heuristic)
void sub_1418030d0(struct s_1418030d0_0 *a1)
{
    void *v1, *v8, *v11, *v12, *v15, *v18, *v19, *v21;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v5, v6, v9, v10, v16, v20, v22, v23, v24;
    int64_t v7;
    struct s_1418030d0_32 *v13, *v14;
    struct s_1418030d0_33 *v17;

    v1 = (void *)a1->f0x110_64;
    v2 = (int64_t)(a1->f0xd0_64 - a1->f0xc8_64) / 24;
    if (v1 != NULL) {
        if (v2 != 0) {
            VCALL(v1, 0)(v1, a1->f0xc8_64, v2) /* likely */;
            v3 = (uint32_t)((int64_t)(a1->f0xd0_64 - a1->f0xc8_64) / 24) - 1;
            if (v3 >= 0) {
                v4 = (int64_t)v3 * 24;
                v5 = (int64_t)v3 << 5;
                v6 = (uint32_t)v3;
                v7 = v3;
                do {
                    v8 = (void *)a1->f0xe0_64;
                    v9 = a1->f0xc8_64 + v4 + 16;
                    if (*(uint8_t *)v9 != 0) {
                        if ((uint8_t)sub_14186f800() != 0) {
                            if ((uint8_t)sub_14186f800() != 0) {
                                v10 = v5 + (uint64_t)v8;
                                if (*(uint32_u *)v10 == 7) {
                                    v11 = *(ptr_u *)(v10 + 24);
                                    v12 = *(ptr_u *)(v10 + 16);
                                    sub_1418c7d60(sub_141807260(a1->f0xa8_64 + 224, v12 == NULL ? 0 : (uint64_t)v12 + 8, v11 == NULL ? 0 : (uint64_t)v11 + 8) + 16);
                                    goto continue_b23;
                                }
                                v13 = *(ptr_u *)(v10 + 8);
                                if (v13->f0x30_32 != 5) {
                                    v14 = (struct s_1418030d0_32 *)sub_141807260(a1->f0xa8_64 + 224, v13->f0x38_64, v13->f0x40_64);
                                    sub_1418c7d60((void *)v14 + 16);
                                    sub_1418055a0(a1, v13);
                                    v13 = v14;
                                }
                                v15 = (void *)v13->f0x0_64;
                                v13->f0xa_16 = v13->f0xa_16 | 4;
                                VTCALL(v15, 1)(v13) /* likely */;
                                v13->f0xa_16 = v13->f0xa_16 & 0xfff7;
                                goto continue_b23;
                            }
                        }
                    }
                    v16 = v5 + (uint64_t)v8;
                    if (*(uint32_u *)v16 != 7) {
                        v17 = *(ptr_u *)(v16 + 8);
                        if (v17->f0x30_32 != 5) {
                            if (*(uint8_t *)v9 == 0) {
                                v17->f0xa_16 = v17->f0xa_16 & 0xfffb;
                            } else {
                                v17->f0xa_16 = v17->f0xa_16 | 4;
                            }
                            VCALL(v17, 1)(v17, v6, __noarg, 0) /* likely */;
                        } else {
                            v18 = (void *)v17->f0x38_64;
                            v19 = (void *)v17->f0x40_64;
                            v20 = sub_1417ebcc0(&g_14255b230, v18 == NULL ? 0 : (uint64_t)v18 - 8, v19 == NULL ? 0 : (uint64_t)v19 - 8);
                            v17 = (struct s_1418030d0_33 *)sub_141806020(a1, v17, (uint32_t)v20);
                            if (*(uint8_t *)v9 == 0) goto continue_b23;
                            v21 = (void *)v17->f0x0_64;
                            v17->f0xa_16 = v17->f0xa_16 | 4;
                            VTCALL(v21, 1)(v17) /* likely */;
                        }
                        v17->f0xa_16 = v17->f0xa_16 & 0xfff7;
                    } else {
                        sub_1418054e0(a1, *(uint64_u *)(v16 + 16), *(uint64_u *)(v16 + 24));
                    }
                continue_b23:
                    v22 = v5 + (uint64_t)v8;
                    v23 = *(uint64_u *)(v22 + 16) + 420;
                    *(uint32_u *)v23 = *(uint32_u *)v23 & 0xffffff7f;
                    v24 = *(uint64_u *)(v22 + 24) + 420;
                    *(uint32_u *)v24 = *(uint32_u *)v24 & 0xffffff7f;
                    v7 = v7 - 1;
                    v4 = v4 - 24;
                    v5 = v5 - 32;
                    v6 = __clobbered_rdx;
                } while (v7 > -1);
            }
        }
    }
    a1->f0xd0_64 = a1->f0xc8_64;
    a1->f0xe8_64 = a1->f0xe0_64;
    return;
}
