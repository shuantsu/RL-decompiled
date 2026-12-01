/* sub_140483fc0 @ 0x140483fc0
 * 660 bytes, 31 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140484032 sub_1403a9c70
 *   0x140484043 (indirect)
 *   0x140484086 (indirect)
 *   0x1404840aa sub_140469720
 *   0x1404840ba (indirect)
 *   0x1404840e5 (indirect)
 *   0x1404840fe (indirect)
 *   0x140484126 (indirect)
 *   0x14048415c sub_140396550
 *   0x140484171 (indirect)
 *   0x140484180 (indirect)
 *   0x1404841a4 sub_140396550
 *   0x1404841d0 sub_1403963c0
 *   0x140484212 sub_1403a9c70
 *   0x140484223 (indirect)
 * structure: 15 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96ad0 u"UGameplayEventsReader unknown data type [%d], skipping %d by..."
 *   0x141b96b50 u"UGameplayEventsReader data size does not match archive posit..."
 *   0x141b96be0 u"Game Stats stream offset outside of file bounds. [%d/%d]"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f4a70 g_1424f4a70 read 8
 *   0x1424fc3a8 g_1424fc3a8 read 8
 *   0x1424fc400 g_1424fc400 read 8
 * interface:
 *   signature: void sub_140483fc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140483fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140483fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140483fc0_33 * */
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[380];
    uint64_t f0x210_64; /* pointer */
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483fc0_0) == 540, "");

struct s_140483fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483fc0_32) == 8, "");

struct s_140483fc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483fc0_33) == 8, "");

struct s_140483fc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140483fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483fc0_34) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140483fc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140483fc0_35) == 8, "");

// 0x140483fc0 sub_140483fc0 (660 bytes)
// likely: that there is no result (heuristic)
void sub_140483fc0(struct s_140483fc0_0 *a1)
{
    uint64_t v1, v4, v10, v14, v16, v23, v24, v27;
    int32_t v2, v5, v6, v8, v17, v19, v22, v25, v28;
    struct s_140483fc0_32 *v3;
    struct s_140483fc0_33 *v7, *v9, *v20, *v21;
    struct s_140483fc0_34 *v11;
    uint32_t v12;
    void *v13, *v15, *v18;
    struct s_140483fc0_35 *v26;
    uint8_t local_38[16];

    if (a1->f0x60_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0x218_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x210_64);
            v4 = *(uint64_u *)(v3->f0x0_64 + 536);
            ((fn_t)v4)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fc400, 0), 0, 0) /* likely */;
            v5 = v2 + 1;
            v1 = v1 + 8;
            v2 = v5;
        } while (v2 < (int32_t)a1->f0x218_32);
    }
    v6 = a1->f0x80_32;
    if (v6 < 1 || v6 >= (int32_t)a1->f0x90_32) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Game Stats stream offset outside of file bounds. [%d/%d]", (int64_t)v6, a1->f0x90_32) /* likely */;
    } else {
        v7 = (struct s_140483fc0_33 *)a1->f0x60_64;
        VCALL(v7, 14)(v7, (int64_t)v6, (int64_t)v6, (void *)a1 + 144) /* likely */;
        *(uint128_u *)local_38 = 0;
        if ((int32_t)a1->f0x8c_32 >= 1) {
            v8 = 0;
            do {
                sub_140469720(a1->f0x60_64, local_38);
                v9 = (struct s_140483fc0_33 *)a1->f0x60_64;
                v10 = VCALL(v9, 11)(v9) /* likely */;
                v11 = *(ptr_u *)&g_1424f4a70;
                if (v11 != NULL) {
                    v12 = *(uint32_u *)local_38;
                    for (;;) {
                        v13 = (void *)v11->f0x0_64;
                        if (v12 == *(uint32_u *)(v13 + 8)) break;
                        v11 = (struct s_140483fc0_34 *)v11->f0x8_64;
                        if (v11 == NULL) {
                            v14 = v12;
                            goto L_b19;
                        }
                    }
                    v15 = (void *)VTCALL(v13, 2)(v11, v13, __noarg, v12) /* likely */;
                    if (v15 != NULL) {
                        VCALL(v15, 1)(v15, a1->f0x60_64) /* likely */;
                        if ((int32_t)a1->f0x218_32 < 1) goto L_b20;
                        v16 = 0;
                        v17 = 0;
                        do {
                            v18 = *(ptr_u *)(v16 + a1->f0x210_64);
                            VCALL(v18, 78)(v18, local_38, v15) /* likely */;
                            v19 = v17 + 1;
                            v16 = v16 + 8;
                            v17 = v19;
                        } while (v17 < (int32_t)a1->f0x218_32);
                        goto L_b20;
                    }
                }
                v14 = *(uint32_u *)local_38;
            L_b19:
                sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"UGameplayEventsReader unknown data type [%d], skipping %d bytes", v14, *(uint32_u *)&local_38[12]) /* likely */;
                v20 = (struct s_140483fc0_33 *)a1->f0x60_64;
                VCALL(v20, 14)(v20, (int64_t)(int32_t)(*(uint32_u *)&local_38[12] + (uint32_t)v10)) /* likely */;
            L_b20:
                v21 = (struct s_140483fc0_33 *)a1->f0x60_64;
                v22 = v8 + 10 + *(uint32_u *)&local_38[12];
                v23 = VCALL(v21, 11)(v21) /* likely */;
                if ((uint64_t)(int32_t)(*(uint32_u *)&local_38[12] + (uint32_t)v10) != v23) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"UGameplayEventsReader data size does not match archive position!") /* likely */;
                }
                v8 = v22;
            } while (v8 < (int32_t)a1->f0x8c_32);
        }
    }
    if ((int32_t)a1->f0x218_32 >= 1) {
        v24 = 0;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(v24 + a1->f0x210_64);
            v27 = *(uint64_u *)(v26->f0x0_64 + 536);
            ((fn_t)v27)(v26, sub_1403a9c70(v26, *(uint64_u *)&g_1424fc3a8, 0), 0, 0) /* likely */;
            v28 = v25 + 1;
            v24 = v24 + 8;
            v25 = v28;
        } while (v25 < (int32_t)a1->f0x218_32);
    }
    return;
}
