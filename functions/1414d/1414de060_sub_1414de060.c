/* sub_1414de060 @ 0x1414de060
 * 1041 bytes, 45 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414de097 sub_1413c4da0
 *   0x1414de0b2 sub_1414f06f0
 *   0x1414de0bd sub_1413c4da0
 *   0x1414de0d6 (indirect)
 *   0x1414de0fc sub_1413c5580
 *   0x1414de114 sub_1413c5580
 *   0x1414de14d (indirect)
 *   0x1414de173 (indirect)
 *   0x1414de18d sub_141374040
 *   0x1414de1a2 sub_1413caf30
 *   0x1414de1b8 sub_1413741b0
 *   0x1414de1e9 sub_1413743d0
 *   0x1414de242 sub_1413ca3e0
 *   0x1414de254 (indirect)
 *   0x1414de2b9 sub_1413cc670
 *   0x1414de2cd sub_141513c20
 *   0x1414de301 (indirect)
 *   0x1414de31b sub_141374040
 *   0x1414de332 sub_1413741b0
 *   0x1414de369 sub_1413743d0
 *   0x1414de3ba sub_1413ca3e0
 *   0x1414de3cc (indirect)
 *   0x1414de42e (indirect)
 *   0x1414de442 sub_141522040
 *   0x1414de44d sub_1414de820
 * structure: 24 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x14201a5c8 g_14201a5c8 stored
 *   0x14201c0e0 g_14201c0e0 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414de060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414de060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1414de060_36 * */
    uint8_t _pad_0x18[1536];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_0) == 1568, "");

struct s_1414f06f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414de060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_32) == 28, "");

struct s_1414de060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* struct s_1414de060_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_33) == 120, "");

struct s_1414de060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_34) == 28, "");

struct s_1414de060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_35) == 28, "");

struct s_1414de060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_36) == 104, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_16, f0x28_32, f0x30_64, f0x38_8, f0x58_8, f0x78_8, f0x98_64, f0xa0_8, f0xc0_64 */

struct s_1414de060_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de060_37) == 4, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

// 0x1414de060 sub_1414de060 (1041 bytes)
// likely: that there is no result (heuristic)
void sub_1414de060(struct s_1414de060_0 *a1, void *a2, void *a3, struct s_1414f06f0_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1413c4fb0_0 *v1;
    struct s_1414de060_34 *v2;
    struct s_1414de060_33 *v3, *v9;
    uint32_t v4, v7, v8, v11, v12, v21, v26, v29, v37;
    struct s_1414de060_32 *v5;
    struct s_1414de060_35 *v6;
    void *v10, *v13, *v16, *v19, *v24, *v27, *v30, *v31, *v34, *v35, *v36, *v38;
    struct class_14201c0e0 *v14;
    struct s_1414de060_37 *v15, *v18, *v33;
    uint64_t v17, v20, v23, v25, v32;
    struct s_1414de060_36 *v22;
    bool v28;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_3 = 0;
    v1 = (struct s_1413c4fb0_0 *)a1->f0x618_64;
    if (a4 == NULL) {
        v2 = (struct s_1414de060_34 *)sub_1413c4da0(v1, a2);
        local_38 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = (struct s_1414de060_33 *)VCALL(a1, 8)(a1, &local_38) /* likely */;
        v4 = 2;
        v5 = (struct s_1414de060_32 *)local_40;
    } else {
        v5 = (struct s_1414de060_32 *)sub_1413c4da0(v1, a2);
        local_40 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v3 = (struct s_1414de060_33 *)sub_1414f06f0(a4, &local_40, 0);
        v4 = 1;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v6 = (struct s_1414de060_35 *)local_38;
        v4 = v4 & 0xfffffffd;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        v4 = v4 & 0xfffffffe;
        v8 = v5->f0x18_32;
        v5->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v5);
        }
    }
    if (v3 != NULL) {
        v9 = ((uint8_t)(v3->f0x6a_16 >> 10) & 1) != 0 ? v3 : NULL;
        if (v9 != NULL) {
            v10 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2) + 48;
            v11 = (uint32_t)VCALL(v10, 29)(v10) /* likely */;
            if (v11 != -1) {
                v12 = v11;
                goto L_b31;
            }
        }
        v13 = *(ptr_u *)(a1->f0x10_64 + 64);
        v14 = (struct class_14201c0e0 *)VCALL(v13, 10)(v13, 200, 0) /* likely */;
        if (v14 != NULL) {
            sub_141374040(&local_48, a3);
            v15 = (struct s_1414de060_37 *)v3->f0x70_64;
            if (v15 == NULL) {
                v15 = (struct s_1414de060_37 *)sub_1413caf30(v3);
            }
            v16 = (void *)v14 + 24;
            v14->vt = (void *)&g_14201a5c8;
            sub_1413741b0(v16);
            v17 = local_48 & 0xfffffffffffffffc;
            v14->f0x8_64 = 0;
            v14->f0x14_32 = a5;
            v14->f0x10_32 = v17 == -12;
            sub_1413743d0(v16, &local_48);
            v14->f0x20_32 = 0xffffffff;
            v14->vt = (void *)&g_14201c0e0;
            v14->f0x24_16 = 0;
            v14->f0x30_64 = 0;
            v14->f0x38_8 = 0;
            v14->f0x58_8 = 0;
            v14->f0x78_8 = 0;
            v14->f0x98_64 = 0;
            v14->f0xa0_8 = 0;
            v14->f0xc0_64 = 0;
            if (v15 != NULL) {
                v15->f0x0_32 = v15->f0x0_32 + 1;
            }
            v18 = (struct s_1414de060_37 *)v14->f0x30_64;
            if (v18 != NULL) {
                v18->f0x0_32 = v18->f0x0_32 - 1;
                if ((int32_t)v18->f0x0_32 <= 0) {
                    sub_1413ca3e0(v18);
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v18) /* likely */;
                }
            }
            v14->f0x30_64 = (uint64_t)v15;
            v14->f0x28_32 = 0xffffffff;
            v4 = v4 | 4;
        }
        if (((uint8_t)v4 & 4) == 0) goto L_b42;
        v20 = local_48;
        v21 = 0xffffffff;
        goto L_b40;
    }
    v22 = (struct s_1414de060_36 *)a1->f0x10_64;
    local_30 = (uint64_t)&g_141f45ceb;
    v23 = v22->f0x60_64;
    if (v23 != 0) {
        v24 = (void *)v22->f0x58_64;
        v25 = 0;
        v26 = 0;
        do {
            if (*(uint32_u *)(v24 + (v25 << 4)) == 0) {
                v27 = *(ptr_u *)(v24 + ((uint64_t)v26 << 4) + 8);
                goto L_b29;
            }
            v25 = v26 + 1;
            v26 = v25;
        } while (v25 < v23);
    }
    v27 = NULL;
L_b29:
    v28 = (uint32_t)sub_1413cc670(v27) > 6;
    v29 = (uint32_t)sub_141513c20(a2, &local_30, v28);
    if (*(uint8_t *)local_30 != 0 || v29 == -1) {
        return;
    }
    v12 = v29;
L_b31:
    v30 = *(ptr_u *)(a1->f0x10_64 + 64);
    v14 = (struct class_14201c0e0 *)VCALL(v30, 10)(v30, 200, 0) /* likely */;
    if (v14 != NULL) {
        sub_141374040(shadow_3, a3);
        v31 = (void *)v14 + 24;
        v14->vt = (void *)&g_14201a5c8;
        sub_1413741b0(v31);
        v32 = *(uint64_u *)shadow_3 & 0xfffffffffffffffc;
        v14->f0x8_64 = 0;
        v14->f0x14_32 = a5;
        v14->f0x10_32 = v32 == -12;
        sub_1413743d0(v31, shadow_3);
        v14->f0x20_32 = 0xffffffff;
        v14->vt = (void *)&g_14201c0e0;
        v14->f0x24_16 = 0;
        v14->f0x30_64 = 0;
        v14->f0x38_8 = 0;
        v14->f0x58_8 = 0;
        v14->f0x78_8 = 0;
        v14->f0x98_64 = 0;
        v14->f0xa0_8 = 0;
        v14->f0xc0_64 = 0;
        v33 = (struct s_1414de060_37 *)v14->f0x30_64;
        if (v33 != NULL) {
            v33->f0x0_32 = v33->f0x0_32 - 1;
            if ((int32_t)v33->f0x0_32 <= 0) {
                sub_1413ca3e0(v33);
                v34 = *(ptr_u *)&g_14251f348;
                VCALL(v34, 12)(v34, v33) /* likely */;
            }
        }
        v14->f0x30_64 = 0;
        v14->f0x28_32 = v12;
        v14->f0x10_32 = (uint32_t)((*(uint64_u *)shadow_3 & 0xfffffffffffffffc) == -12) | 2;
        v4 = v4 | 8;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v20 = *(uint64_u *)shadow_3;
        v21 = 0xffffffff;
    L_b40:
        v35 = (void *)(v20 & 0xfffffffffffffffc);
        v36 = v35 + 8;
        v37 = *(uint32_u *)v36;
        *(uint32_u *)v36 = v37 + v21;
        if (v37 == 1) {
            v38 = *(ptr_u *)&g_14251f348;
            VCALL(v38, 12)(v38, v35) /* likely */;
        }
    }
L_b42:
    if (v14 == NULL) {
        return;
    }
    sub_141522040((void *)v14 + 56, a6);
    sub_1414de820(a1, v14);
    return;
}
