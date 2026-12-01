/* sub_1412825b0 @ 0x1412825b0
 * 599 bytes, 42 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412825cf __chkstk
 *   0x1412825fe sub_1411e1b30
 *   0x14128261e sub_1411ecbf0
 *   0x14128262e sub_1412cab10
 *   0x141282644 sub_1411eccb0
 *   0x141282673 sub_141262a00
 *   0x141282694 sub_14120d220
 *   0x1412826c2 sub_141263210
 *   0x1412826d2 sub_141262d40
 *   0x1412826ea sub_1411ec540
 *   0x1412826f9 sub_1411ec790
 *   0x141282716 sub_1411ec540
 *   0x14128272b sub_1411eccb0
 *   0x141282735 sub_141262d40
 *   0x141282750 sub_141283040
 *   0x14128275f sub_1411ec540
 *   0x141282777 sub_1411ec790
 *   0x141282795 sub_1412630e0
 *   0x1412827ba sub_1411ec540
 *   0x1412827d1 (indirect)
 * structure: 22 ifs, 0 switches, 2 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f9d798 g_141f9d798 arg
 * interface:
 *   signature: i32@rax sub_1412825b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412825b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412825b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1412cab10_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412825b0_0) == 40, "");

struct s_1412cab10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412825b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412825b0_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141283040_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412825b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412825b0_33) == 32, "");

// 0x1412825b0 sub_1412825b0 (599 bytes)
// likely: the result (heuristic)
int32_t sub_1412825b0(struct s_1412825b0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    bool v2;
    uint64_t v3, v6;
    struct s_1412825b0_32 *v4;
    struct s_141283040_0 *v5, *v7, *v8;
    uint32_t v9, v10, v14;
    struct s_1412825b0_33 *v11, *v16;
    int32_t v12, v13, v15, v17, v18;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (void *)a5;
    __chkstk();
    v2 = a4 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a4;
    }
    if ((uint32_t)sub_1411e1b30(64, 0) == 0) {
        return 0;
    }
    if (a2 < 1 || v1 == NULL || a1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v4 = (struct s_1412825b0_32 *)sub_1412cab10(a1->f0x10_64, (int64_t)a2);
    if (v4 != NULL) {
        if (a3 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_141283040_0 *)sub_141262a00(a1->f0x0_64, a3, 0);
        }
        v6 = sub_14120d220(a1->f0x0_64, 14, &g_141f9d798);
        local_48 = (uint64_t)v5;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = *(ptr_u *)v6;
            local_48 = (uint64_t)v5;
            if (v8 == NULL) {
                v7 = v5;
            } else if (v5 != NULL) {
                v7 = (struct s_141283040_0 *)sub_141263210(v5, v8);
                local_48 = (uint64_t)v7;
                sub_141262d40(v5) /* likely */;
                if (v7 == NULL) {
                    v9 = 0;
                    goto L_b28;
                }
                v5 = v7;
            } else {
                local_48 = (uint64_t)v5;
                v7 = v5;
                v5 = v8;
            }
        }
        if (v5 == NULL) {
            if ((int32_t)sub_1411ec540(v4->f0x8_64) < 1) {
                v9 = 0;
                goto L_b28;
            }
            v10 = 0;
            for (;;) {
                v11 = (struct s_1412825b0_33 *)sub_1411ec790(v4->f0x8_64, v10);
                if (v11 != NULL && (v3 == 0 || v11->f0x0_64 == v3)) {
                    v9 = 1;
                    goto L_b39;
                }
                v12 = v10 + 1;
                if (v12 < (int32_t)sub_1411ec540(v4->f0x8_64)) {
                    v10 = v12;
                } else {
                    break;
                }
            }
            v9 = 0;
            goto L_b28;
        }
        v13 = (uint32_t)sub_141283040(v5);
        if ((int32_t)sub_1411ec540(v4->f0x8_64) < 1) {
            v9 = 0;
            goto L_b28;
        }
        local_40 = v13;
        v14 = 0;
        v15 = 0xffffffff;
        v9 = 0;
        v16 = NULL;
        for (;;) {
            v11 = (struct s_1412825b0_33 *)sub_1411ec790(v4->f0x8_64, v14);
            if (v11 == NULL || (v3 != 0 && v11->f0x0_64 != v3)) goto continue_b37;
            v17 = (uint32_t)sub_1412630e0(v5, v11->f0x8_64);
            if (v17 > v15) {
                if (v13 == 0) {
                    v9 = 1;
                    break;
                }
                v15 = v17;
                v9 = 1;
                v16 = v11;
            }
        continue_b37:
            v18 = v14 + 1;
            if (v18 >= (int32_t)sub_1411ec540(v4->f0x8_64)) {
                if (v9 != 0) {
                    v11 = v16;
                    break;
                }
                v9 = 0;
                goto L_b28;
            }
            v14 = v18;
        }
    L_b39:
        if ((uint32_t)((fn_t)v11->f0x18_64)(v11->f0x10_64) /* likely */ == 0) {
            v9 = 0;
        } else {
            *(uint64_u *)v1 = v11->f0x10_64;
            if (!v2) {
                *(uint64_u *)a4 = v11->f0x0_64;
            }
        }
    L_b28:
        sub_1411eccb0(a1->f0x20_64);
        sub_141262d40(v7) /* likely */;
        return v9;
    }
    sub_1411eccb0(a1->f0x20_64);
    return 0;
}
