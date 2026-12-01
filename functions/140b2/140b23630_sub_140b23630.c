/* sub_140b23630 @ 0x140b23630
 * 617 bytes, 39 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2368f (indirect)
 *   0x140b236b9 sub_1402fec10
 *   0x140b236e3 sub_1402d7bd0
 *   0x140b23704 sub_140324c10
 *   0x140b23753 sub_140324c10
 *   0x140b23776 memcpy (import)
 *   0x140b237a5 sub_140324c10
 *   0x140b237c8 memcpy (import)
 *   0x140b237d8 sub_1403c4d50
 *   0x140b237f0 sub_140324820
 *   0x140b2381f sub_140324820
 *   0x140b2385f (indirect)
 * structure: 23 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 85, class_141be1bf8 slot 85, class_141be1f50 slot 85, class_141be22a8 slot 85, class_141d31118 slot 85, class_141d31470 slot 85, class_141d317c8 slot 85, class_141d31b20 slot 85, … (118 in all)
 * vtable slots:
 *   slot 85 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 85 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 85 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 85 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 85 of 0x141d31118 vtable_141d31118 [code]
 *   slot 85 of 0x141d31470 vtable_141d31470 [code]
 *   slot 85 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 85 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 85 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 85 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 85 of 0x141d32538 vtable_141d32538 [code]
 *   slot 85 of 0x141d32890 vtable_141d32890 [code]
 *   slot 85 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 85 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 85 of 0x141d33298 vtable_141d33298 [code]
 *   slot 85 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: void sub_140b23630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b23630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23630_1) == 16, "");

struct class_141d4db00; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140b23630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140b23630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23630_32) == 144, "");

struct s_140b23630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140b23630_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140b23630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23630_33) == 104, "");

struct s_140b23630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23630_34) == 492, "");

struct s_140b23630_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23630_35) == 24, "");

// 0x140b23630 sub_140b23630 (617 bytes)
// likely: that there is no result (heuristic)
void sub_140b23630(struct class_141d4db00 *a1, struct s_140b23630_1 *a2)
{
    struct s_140b23630_32 *v1;
    struct s_140b23630_33 *v2;
    uint64_t v3, v7, v8, v10, v12, v14, v15;
    int32_t v4, v5, v6, v11, v13;
    struct s_140b23630_35 *v9;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_140b23630_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b23630_33 *)v1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) == 0) goto continue_140b23680;
            if (v2 == NULL) {
                return;
            }
            for (;;) {
                v3 = sub_1402fec10(v2, a1);
                if (v3 != 0) {
                    v4 = a2->f0x8_32;
                    v5 = v4 + 1;
                    a2->f0x8_32 = v5;
                    v6 = a2->f0xc_32;
                    if (v5 > v6) {
                        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 24);
                        a2->f0xc_32 = v7;
                        v8 = a2->f0x0_64;
                        if (v8 != 0 || (int32_t)v7 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v9 = (struct s_140b23630_35 *)(a2->f0x0_64 + (int64_t)v4 * 24);
                    if (v9 != NULL) {
                        v9->f0x0_64 = 0;
                        *(uint64_u *)&v9->f0x8_32 = 0;
                    }
                    v9->f0x10_64 = v3;
                    if (v2 != NULL) {
                        if (v2->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v2 + 72, &local_38);
                        } else {
                            local_38 = 0;
                            *(uint32_u *)local_30 = 16;
                            *(uint32_u *)&local_30[4] = 16;
                            v10 = sub_140324c10(0, 32, 8) /* likely */;
                            local_38 = v10;
                            v11 = *(uint32_u *)local_30;
                            if (v11 != 0) {
                                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                            }
                        }
                    } else {
                        local_38 = 0;
                        *(uint32_u *)local_30 = 5;
                        *(uint32_u *)&local_30[4] = 5;
                        v12 = sub_140324c10(0, 10, 8) /* likely */;
                        local_38 = v12;
                        v13 = *(uint32_u *)local_30;
                        if (v13 != 0) {
                            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                        }
                    }
                    if ((void *)v9 != &local_38) {
                        v14 = v9->f0x0_64;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                        }
                        v9->f0x0_64 = local_38;
                        local_38 = 0;
                        v9->f0x8_32 = *(uint32_u *)local_30;
                        v9->f0xc_32 = *(uint32_u *)&local_30[4];
                    }
                    *(uint64_u *)local_30 = 0;
                    v15 = local_38;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                        local_38 = 0;
                    }
                }
                v2 = (struct s_140b23630_33 *)v2->f0x60_64;
                if (v1 == NULL) goto L_b37;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto L_b37;
                        v2 = (struct s_140b23630_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_140b23630_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_140b23630_33 *)v1->f0x88_64;
                }
            L_b37:
                if (v2 == NULL) {
                    return;
                }
            }
        continue_140b23680:
            v2 = (struct s_140b23630_33 *)v2->f0x60_64;
        }
        v1 = (struct s_140b23630_32 *)VCALL(v1, 82)(v1) /* likely */;
        if (v1 == NULL) break;
        v2 = (struct s_140b23630_33 *)v1->f0x88_64;
    }
    return;
}
