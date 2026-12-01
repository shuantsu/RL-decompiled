/* sub_140f160c0 @ 0x140f160c0
 * 1010 bytes, 55 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f160f4 QueryPerformanceCounter (import)
 *   0x140f16123 sub_140f1f290
 *   0x140f16184 sub_140399330
 *   0x140f16189 sub_140f50170
 *   0x140f161e6 sub_140f71a60
 *   0x140f16220 sub_140399330
 *   0x140f16248 sub_140f4c950
 *   0x140f16252 sub_1403378d0
 *   0x140f162aa sub_1402d3fe0
 *   0x140f162c5 sub_140f4f370
 *   0x140f16345 sub_140f15f40
 *   0x140f16358 sub_1402d3fe0
 *   0x140f1636b sub_1402d3fe0
 *   0x140f16382 sub_140398ee0
 *   0x140f16399 sub_140398ee0
 *   0x140f163b0 sub_140398ee0
 *   0x140f163c7 sub_140398ee0
 *   0x140f163de sub_140398ee0
 *   0x140f163f5 sub_140398ee0
 *   0x140f1640c sub_140398ee0
 *   0x140f16423 sub_140398ee0
 *   0x140f16453 QueryPerformanceCounter (import)
 *   0x140f16490 sub_1403963c0
 * structure: 30 ifs, 0 switches, 10 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e85090 u"ProductDatabase_TA::InitProductLabels"
 *   0x141e850e0 u"{TM}"
 *   0x141e99c20 u"%s %5.2f sec total."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e850dc g_141e850dc arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * interface:
 *   signature: void sub_140f160c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f160c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_0) == 108, "");

struct s_140f160c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_32) == 284, "");

struct s_140f160c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f160c0_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_33) == 172, "");

struct s_140f160c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f160c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_34) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f160c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_35) == 168, "");

struct s_140f160c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_140f15f40_2 * */
    uint8_t _pad_0x90[128];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_36) == 284, "");

struct s_140f15f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140f160c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f160c0_38 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_37) == 140, "");

struct s_140f160c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f160c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f160c0_38) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f160c0 sub_140f160c0 (1010 bytes)
// likely: that there is no result (heuristic)
void sub_140f160c0(struct s_140f160c0_0 *a1)
{
    double v1;
    int32_t v2, v6, v8, v13, v14, v16, v22, v24, v28, v31;
    struct s_140f160c0_32 *v3;
    void *v4, *v7, *v11, *v12, *v18, *v19, *v23, *v29, *v30;
    uint64_t v5, v15, v21;
    struct s_140f160c0_33 *v9;
    struct s_140f160c0_34 *v10;
    struct s_140f160c0_36 *v17;
    struct s_140f15f40_2 *v20, *v27;
    struct s_140f160c0_37 *v25;
    struct s_140f160c0_38 *v26;
    uint32_t local_58;
    uint128_t local_50;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_58 = 1;
    local_40 = (uint64_t)u"ProductDatabase_TA::InitProductLabels";
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    local_50 = ((uint128_t)as_u64(v1) << 64) | as_u64(v1);
    sub_140f1f290(a1);
    v2 = 0;
    for (;;) {
        if (v2 >= 0) {
            if (v2 < (int32_t)a1->f0x68_32 && *(uint64_u *)(a1->f0x60_64 + ((int64_t)v2 << 3)) == 0) goto continue_140f1614b;
            for (;;) {
                if (v2 < 0 || v2 >= (int32_t)a1->f0x68_32) break;
                v3 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v2 << 3));
                v4 = (void *)v3 + 344;
                sub_140399330(v4, u"{TM}", &g_141e850dc);
                v5 = sub_140f50170();
                if (v5 != 0) {
                    v6 = v3->f0x118_32;
                    if (v6 >= 1) {
                        v7 = (void *)v3->f0x110_64;
                        v8 = 0;
                        do {
                            v9 = *(ptr_u *)v7;
                            if (v9 == NULL) goto continue_140f161d2;
                            v10 = (struct s_140f160c0_34 *)v9->f0x50_64;
                            if (v10 == NULL) goto continue_140f161d2;
                            do {
                                if ((uint64_t)v10 != v5) goto continue_140f161c6;
                                sub_140f71a60(v9, v4);
                                if (v9->f0xa8_32 == 0) {
                                    v11 = (void *)&g_141a682c0;
                                } else {
                                    v11 = (void *)v9->f0xa0_64;
                                }
                                if (v9->f0x98_32 == 0) {
                                    v12 = (void *)&g_141a682c0;
                                } else {
                                    v12 = (void *)v9->f0x90_64;
                                }
                                sub_140399330(v4, v12, v11);
                                goto L_b23;
                            continue_140f161c6:
                                v10 = (struct s_140f160c0_34 *)v10->f0x80_64;
                            } while (v10 != NULL);
                        continue_140f161d2:
                            v13 = v8 + 1;
                            v7 = v7 + 8;
                            v8 = v13;
                        } while (v8 < v6);
                    }
                }
                for (;;) {
                L_b23:
                    v14 = v2 + 1;
                    if (v14 < 0) goto break_b27;
                    if (v14 >= (int32_t)a1->f0x68_32 || *(uint64_u *)(a1->f0x60_64 + ((int64_t)v14 << 3)) != 0) {
                        v2 = v14;
                        break;
                    }
                    v2 = v14;
                }
            }
        }
    break_b27:
        v15 = *(uint64_u *)(sub_1403378d0(sub_140f4c950(), 0) + 160);
        v16 = 0;
        for (;;) {
            if (v16 >= 0) {
                if (v16 < (int32_t)a1->f0x68_32 && *(uint64_u *)(a1->f0x60_64 + ((int64_t)v16 << 3)) == 0) goto continue_140f1627b;
                for (;;) {
                    if (v16 < 0 || v16 >= (int32_t)a1->f0x68_32) break;
                    v17 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v16 << 3));
                    v18 = (void *)v17 + 344;
                    v19 = (void *)v17 + 376;
                    sub_1402d3fe0(v19, v18);
                    if (v17->f0x60_64 == v15) {
                        v20 = (struct s_140f15f40_2 *)v17->f0x88_64;
                        if (v20 != NULL) {
                            sub_140f15f40(v18, v19, v20);
                        } else {
                            v21 = sub_140f4f370();
                            if (v21 != 0) {
                                v22 = v17->f0x118_32;
                                if (v22 >= 1) {
                                    v23 = (void *)v17->f0x110_64;
                                    v24 = 0;
                                    do {
                                        v25 = *(ptr_u *)v23;
                                        if (v25 == NULL) goto continue_140f16311;
                                        v26 = (struct s_140f160c0_38 *)v25->f0x50_64;
                                        if (v26 == NULL) goto continue_140f16311;
                                        do {
                                            if ((uint64_t)v26 != v21) goto continue_140f16305;
                                            if (v25->f0x88_32 == 0) goto L_b49;
                                            v27 = *(ptr_u *)v25->f0x80_64;
                                            if (v27 == NULL) goto L_b49;
                                            sub_140f15f40(v18, v19, v27);
                                            goto L_b49;
                                        continue_140f16305:
                                            v26 = (struct s_140f160c0_38 *)v26->f0x80_64;
                                        } while (v26 != NULL);
                                    continue_140f16311:
                                        v28 = v24 + 1;
                                        v23 = v23 + 8;
                                        v24 = v28;
                                    } while (v24 < v22);
                                }
                            }
                        }
                    }
                L_b49:
                    v29 = (void *)v17 + 360;
                    sub_1402d3fe0(v29, v19);
                    v30 = (void *)v17 + 392;
                    sub_1402d3fe0(v30, v18);
                    sub_140398ee0(v29, 196, 65);
                    sub_140398ee0(v29, 201, 69);
                    sub_140398ee0(v29, 206, 73);
                    sub_140398ee0(v29, 214, 79);
                    sub_140398ee0(v30, 196, 65);
                    sub_140398ee0(v30, 201, 69);
                    sub_140398ee0(v30, 206, 73);
                    sub_140398ee0(v30, 214, 79);
                    for (;;) {
                        v31 = v16 + 1;
                        if (v31 < 0) goto break_b54;
                        if (v31 >= (int32_t)a1->f0x68_32 || *(uint64_u *)(a1->f0x60_64 + ((int64_t)v31 << 3)) != 0) {
                            v16 = v31;
                            break;
                        }
                        v16 = v31;
                    }
                }
            }
        break_b54:
            QueryPerformanceCounter(&shadow_0) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s %5.2f sec total.", u"ProductDatabase_TA::InitProductLabels", (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1) /* likely */;
            return;
        continue_140f1627b:
            v16 = v16 + 1;
        }
    continue_140f1614b:
        v2 = v2 + 1;
    }
}
