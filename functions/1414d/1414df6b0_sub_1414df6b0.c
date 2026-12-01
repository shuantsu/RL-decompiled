/* sub_1414df6b0 @ 0x1414df6b0
 * 910 bytes, 40 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414df6da sub_1413c4da0
 *   0x1414df6f2 (indirect)
 *   0x1414df703 sub_1413c5580
 *   0x1414df744 (indirect)
 *   0x1414df769 (indirect)
 *   0x1414df783 sub_141374040
 *   0x1414df794 sub_1413caf30
 *   0x1414df7aa sub_1413741b0
 *   0x1414df7c7 sub_1413743d0
 *   0x1414df820 sub_1413ca3e0
 *   0x1414df832 (indirect)
 *   0x1414df899 sub_1413cc670
 *   0x1414df8ad sub_141513c20
 *   0x1414df8e0 (indirect)
 *   0x1414df8f7 sub_141374040
 *   0x1414df90a sub_1413741b0
 *   0x1414df927 sub_1413743d0
 *   0x1414df978 sub_1413ca3e0
 *   0x1414df98a (indirect)
 *   0x1414df9db (indirect)
 *   0x1414df9f3 (indirect)
 *   0x1414df9fe sub_14135f700
 *   0x1414dfa09 sub_1414de480
 *   0x1414dfa17 sub_141384a50
 * structure: 21 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14201c0e0 g_14201c0e0 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414df6b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414df6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1414df6b0_35 * */
    uint8_t _pad_0x18[1536];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df6b0_0) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414df6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df6b0_32) == 28, "");

struct s_1414df6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* struct s_1414df6b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df6b0_33) == 120, "");

struct s_1414df6b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df6b0_34) == 28, "");

struct s_1414df6b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df6b0_35) == 104, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_16, f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_1414df6b0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414df6b0_36) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414df6b0 sub_1414df6b0 (910 bytes)
// likely: that there is no result (heuristic)
void sub_1414df6b0(struct s_1414df6b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1414df6b0_32 *v1;
    struct s_1414df6b0_33 *v2, *v5;
    struct s_1414df6b0_34 *v3;
    uint32_t v4, v7, v8, v17, v22, v25, v33;
    void *v6, *v9, *v13, *v15, *v20, *v23, *v26, *v28, *v30, *v31, *v32, *v34, *v35;
    struct class_14201c0e0 *v10;
    uint8_t v11, v27;
    struct s_1414df6b0_36 *v12, *v14, *v29;
    uint64_t v16, v19, v21;
    struct s_1414df6b0_35 *v18;
    bool v24;
    struct s_14135f700_0 *v36;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_1414df6b0_32 *)sub_1413c4da0(a1->f0x618_64, a2);
    *(ptr_u *)shadow_0 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1414df6b0_33 *)VCALL(a1, 8)(a1, shadow_0) /* likely */;
    v3 = *(ptr_u *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    if (v2 != NULL) {
        v5 = ((uint8_t)(v2->f0x6a_16 >> 10) & 1) != 0 ? v2 : NULL;
        if (v5 != NULL) {
            v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2) + 48;
            v7 = (uint32_t)VCALL(v6, 29)(v6) /* likely */;
            if (v7 != -1) {
                v8 = v7;
                goto L_b24;
            }
        }
        v9 = *(ptr_u *)(a1->f0x10_64 + 64);
        v10 = (struct class_14201c0e0 *)VCALL(v9, 10)(v9, 200, 0) /* likely */;
        if (v10 == NULL) {
            v11 = 0;
            v10 = NULL;
        } else {
            sub_141374040(&local_48, a3);
            v12 = (struct s_1414df6b0_36 *)v2->f0x70_64;
            if (v12 == NULL) {
                v12 = (struct s_1414df6b0_36 *)sub_1413caf30(v2);
            }
            v13 = (void *)v10 + 24;
            v10->vt = (void *)&g_14201a5c8;
            sub_1413741b0(v13);
            v10->f0x10_32 = 4;
            v10->f0x14_32 = a4;
            v10->f0x8_64 = 0;
            sub_1413743d0(v13, &local_48);
            v10->f0x20_32 = 0xffffffff;
            v10->vt = (void *)&g_14201c0e0;
            v10->f0x24_16 = 0;
            v10->f0x30_64 = 0;
            v10->f0x38_8 = 0;
            v10->f0x58_8 = 0;
            v10->f0x78_8 = 0;
            v10->f0x98_64 = 0;
            v10->f0xa0_8 = 0;
            v10->f0xc0_64 = 0;
            if (v12 != NULL) {
                v12->f0x0_32 = v12->f0x0_32 + 1;
            }
            v14 = (struct s_1414df6b0_36 *)v10->f0x30_64;
            if (v14 != NULL) {
                v14->f0x0_32 = v14->f0x0_32 - 1;
                if ((int32_t)v14->f0x0_32 <= 0) {
                    sub_1413ca3e0(v14);
                    v15 = *(ptr_u *)&g_14251f348;
                    VCALL(v15, 12)(v15, v14) /* likely */;
                }
            }
            v10->f0x30_64 = (uint64_t)v12;
            v10->f0x28_32 = 0xffffffff;
            v11 = 1;
        }
        if ((v11 & 1) == 0) goto L_b35;
        v16 = local_48;
        v17 = 0xffffffff;
        goto L_b33;
    }
    v18 = (struct s_1414df6b0_35 *)a1->f0x10_64;
    local_40 = (uint64_t)&g_141f45ceb;
    v19 = v18->f0x60_64;
    if (v19 != 0) {
        v20 = (void *)v18->f0x58_64;
        v21 = 0;
        v22 = 0;
        do {
            if (*(uint32_u *)(v20 + (v21 << 4)) == 0) {
                v23 = *(ptr_u *)(v20 + ((uint64_t)v22 << 4) + 8);
                goto L_b22;
            }
            v21 = v22 + 1;
            v22 = v21;
        } while (v21 < v19);
    }
    v23 = NULL;
L_b22:
    v24 = (uint32_t)sub_1413cc670(v23) > 6;
    v25 = (uint32_t)sub_141513c20(a2, &local_40, v24);
    if (*(uint8_t *)local_40 != 0 || v25 == -1) {
        return;
    }
    v8 = v25;
L_b24:
    v26 = *(ptr_u *)(a1->f0x10_64 + 64);
    v10 = (struct class_14201c0e0 *)VCALL(v26, 10)(v26, 200, 0) /* likely */;
    if (v10 == NULL) {
        v27 = 0;
        v10 = NULL;
    } else {
        sub_141374040(&local_38, a3);
        v28 = (void *)v10 + 24;
        v10->vt = (void *)&g_14201a5c8;
        sub_1413741b0(v28);
        v10->f0x10_32 = 4;
        v10->f0x14_32 = a4;
        v10->f0x8_64 = 0;
        sub_1413743d0(v28, &local_38);
        v10->f0x20_32 = 0xffffffff;
        v10->vt = (void *)&g_14201c0e0;
        v10->f0x24_16 = 0;
        v10->f0x30_64 = 0;
        v10->f0x38_8 = 0;
        v10->f0x58_8 = 0;
        v10->f0x78_8 = 0;
        v10->f0x98_64 = 0;
        v10->f0xa0_8 = 0;
        v10->f0xc0_64 = 0;
        v29 = (struct s_1414df6b0_36 *)v10->f0x30_64;
        if (v29 != NULL) {
            v29->f0x0_32 = v29->f0x0_32 - 1;
            if ((int32_t)v29->f0x0_32 <= 0) {
                sub_1413ca3e0(v29);
                v30 = *(ptr_u *)&g_14251f348;
                VCALL(v30, 12)(v30, v29) /* likely */;
            }
        }
        v10->f0x30_64 = 0;
        v10->f0x28_32 = v8;
        v10->f0x10_32 = 6;
        v27 = 2;
    }
    if ((v27 & 2) != 0) {
        v16 = local_38;
        v17 = 0xffffffff;
    L_b33:
        v31 = (void *)(v16 & 0xfffffffffffffffc);
        v32 = v31 + 8;
        v33 = *(uint32_u *)v32;
        *(uint32_u *)v32 = v33 + v17;
        if (v33 == 1) {
            v34 = *(ptr_u *)&g_14251f348;
            VCALL(v34, 12)(v34, v31) /* likely */;
        }
    }
L_b35:
    if (v10 == NULL) {
        return;
    }
    v35 = (void *)(a1->f0x10_64 + 16);
    v36 = (struct s_14135f700_0 *)VCALL(v35, 3)(v35, 21) /* likely */;
    if (v36 == NULL) {
        sub_141384a50(a1->f0x10_64, v10);
        return;
    }
    sub_14135f700(v36);
    sub_1414de480(a1, v10);
    return;
}
