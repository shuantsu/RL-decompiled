/* class_141b77418::vf89 @ 0x1403cc510
 * name: class_141b77418::vf89 (vtable); C name class_141b77418__vf89
 * 963 bytes, 50 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cc55a GetOutermost
 *   0x1403cc5a4 sub_140324c10
 *   0x1403cc5c5 memcpy (import)
 *   0x1403cc5d4 sub_1403c4d50
 *   0x1403cc613 sub_140324c10
 *   0x1403cc634 memcpy (import)
 *   0x1403cc660 sub_140324c10
 *   0x1403cc681 memcpy (import)
 *   0x1403cc690 sub_1403c4d50
 *   0x1403cc6b0 sub_140398300
 *   0x1403cc6bd sub_1402d5010
 *   0x1403cc6d0 sub_140324820
 *   0x1403cc6e6 sub_140324820
 *   0x1403cc709 GetOutermost
 *   0x1403cc718 sub_1403ad960
 *   0x1403cc757 sub_140324c10
 *   0x1403cc778 memcpy (import)
 *   0x1403cc7a4 sub_140324c10
 *   0x1403cc7c5 memcpy (import)
 *   0x1403cc7d4 sub_1403c4d50
 *   0x1403cc7f4 sub_140398300
 *   0x1403cc801 sub_1402d5010
 *   0x1403cc814 sub_140324820
 *   0x1403cc82a sub_140324820
 *   0x1403cc840 sub_140324820
 *   0x1403cc870 sub_1402d7bd0
 *   0x1403cc88e sub_140324c10
 * structure: 24 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b73520 u"%s'%s'"
 *   0x141b73530 u"%s'%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b77418 (slot 89, overrides class_141a8bc00::vf89; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 89 of 0x141b77418 vtable_141b77418 [code]
 *   slot 89 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77418__vf89(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cc510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc510_1) == 16, "");

struct s_1403cc510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403cc510_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403cc510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc510_32) == 88, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cc510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403cc510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc510_33) == 72, "");

struct s_1403cc510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc510_34) == 60, "");

// 0x1403cc510 class_141b77418__vf89 (963 bytes)
// likely: that there is no result (heuristic)
void class_141b77418__vf89(uint64_t a1, struct s_1403cc510_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1403cc510_32 *v1;
    int32_t v2, v3, v4, v14, v19, v21, v29, v31;
    uint64_t v5, v6, v7, v10, v13, v15, v18, v20, v22, v23, v25, v28, v30, v32, v33, v34;
    uint16_t v8;
    struct s_1403ac990_0 *v9;
    struct s_1403cc510_33 *v11;
    uint32_t v12, v17, v27;
    struct s_1403cc510_34 *v16, *v26;
    void *v24;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        v2 = a2->f0x8_32;
        v3 = -(int32_t)(v2 != 0) + (v2 + 5);
        a2->f0x8_32 = v3;
        v4 = a2->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
            a2->f0xc_32 = v5;
            v6 = a2->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
            }
        }
        v7 = a2->f0x0_64 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
        *(uint64_u *)v7 = 0x65006e006f004e;
        *(uint16_u *)(v7 + 8) = 0;
    } else {
        v8 = a6;
        v9 = (struct s_1403ac990_0 *)a5;
        if (((uint8_t)v8 & 8) != 0 && v9 != NULL) {
            v10 = GetOutermost(v9);
            v11 = (struct s_1403cc510_33 *)v1->f0x40_64;
            while (v11 != NULL) {
                if ((uint64_t)v11 == v10) goto L_1403cc57f;
                v11 = (struct s_1403cc510_33 *)v11->f0x40_64;
            }
            if (v10 != 0) goto L_1403cc6fb;
        L_1403cc57f:
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_38);
                v12 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v13;
                v14 = *(uint32_u *)local_30;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_30;
                }
            }
            v15 = v12 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            v16 = (struct s_1403cc510_34 *)v1->f0x50_64;
            if (v16 != NULL) {
                if (v16->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v16 + 72, &local_48);
                    v17 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v18 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v18;
                    v19 = *(uint32_u *)local_40;
                    if (v19 == 0) {
                        v17 = v19;
                    } else {
                        memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                        v17 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v20 = sub_140324c10(v16, 10, 8) /* likely */;
                local_48 = v20;
                v21 = *(uint32_u *)local_40;
                if (v21 == 0) {
                    v17 = v21;
                } else {
                    memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                    v17 = *(uint32_u *)local_40;
                }
            }
            sub_140398300(&local_28, u"%s'%s'", v17 != 0 ? local_48 : (uint64_t)&g_141a682c0, v15) /* likely */;
            sub_1402d5010(a2, &local_28);
            local_20 = 0;
            v22 = local_28;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v23 = local_48;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
            goto L_b41;
        }
    L_1403cc6fb:
        if ((v8 >> 13) & 1 && v9 != NULL) {
            v24 = (void *)GetOutermost(v9);
        } else {
            v24 = NULL;
        }
        sub_1403ad960(v1, &local_38, v24);
        v25 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        v26 = (struct s_1403cc510_34 *)v1->f0x50_64;
        if (v26 != NULL) {
            if (v26->f0x38_32 != -1) {
                sub_1403c4d50((void *)v26 + 72, &local_48);
                v27 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v28 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v28;
                v29 = *(uint32_u *)local_40;
                if (v29 == 0) {
                    v27 = v29;
                } else {
                    memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                    v27 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v30 = sub_140324c10(v26, 10, 8) /* likely */;
            local_48 = v30;
            v31 = *(uint32_u *)local_40;
            if (v31 == 0) {
                v27 = v31;
            } else {
                memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                v27 = *(uint32_u *)local_40;
            }
        }
        sub_140398300(&local_28, u"%s'%s'", v27 != 0 ? local_48 : (uint64_t)&g_141a682c0, v25) /* likely */;
        sub_1402d5010(a2, &local_28);
        local_20 = 0;
        v32 = local_28;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v33 = local_48;
        if (v33 == 0) {
            *(uint64_u *)local_30 = 0;
        } else {
            sub_140324820(v33) /* likely */;
            local_48 = 0;
            *(uint64_u *)local_30 = 0;
        }
    L_b41:
        v34 = local_38;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
    }
    return;
}
