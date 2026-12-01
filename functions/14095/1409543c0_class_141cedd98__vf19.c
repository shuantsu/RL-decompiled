/* class_141cedd98::vf19 @ 0x1409543c0
 * name: class_141cedd98::vf19 (vtable); C name class_141cedd98__vf19
 * 866 bytes, 53 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140954411 sub_1403a6150
 *   0x14095442a sub_1403a7030
 *   0x14095443c sub_14095c7f0
 *   0x140954460 sub_1403a7030
 *   0x140954496 GetOutermost
 *   0x1409544b1 sub_1405efd00
 *   0x1409544bd sub_1405f4100
 *   0x1409544ff sub_140300bd0
 *   0x140954573 sub_1403ad9a0
 *   0x14095457f sub_1403ae6f0
 *   0x14095460f sub_1405efd00
 *   0x14095461b sub_1405f4100
 *   0x14095465b sub_140434480
 *   0x140954665 sub_140438e40
 *   0x1409546a5 sub_1403ad9a0
 *   0x1409546b1 sub_1403ae6f0
 * tail calls:
 *   sub_1403b21d0
 *   sub_1403b21d0
 * structure: 35 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ced038 u"Offset"
 *   0x141ced048 u"DrawColor"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fa030 g_1424fa030 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cedd98 (slot 19, overrides sub_1403b21d0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141cedd98 vtable_141cedd98 [code]
 *   slot 19 of 0x141cee018 vtable_141cee018 [code]
 *   slot 19 of 0x141cee298 vtable_141cee298 [code]
 *   slot 19 of 0x141cee518 vtable_141cee518 [code]
 *   slot 19 of 0x141cee798 vtable_141cee798 [code]
 * interface:
 *   signature: void class_141cedd98__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409543c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1409543c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_1) == 40, "");

struct class_141cedd98; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1409543c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_32) == 28, "");

struct s_1409543c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_33) == 60, "");

struct s_1409543c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_34) == 8, "");

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409543c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_35) == 20, "");

struct s_1409543c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_36) == 24, "");

struct s_1409543c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409543c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_37) == 88, "");

struct s_1409543c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409543c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_38) == 136, "");

struct s_1409543c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409543c0_40 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1409543c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_39) == 88, "");

struct s_1409543c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409543c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_40) == 72, "");

struct s_1409543c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409543c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_41) == 136, "");

struct s_1409543c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_42) == 24, "");

struct s_1409543c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409543c0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_43) == 88, "");

struct s_1409543c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409543c0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409543c0_44) == 136, "");

// 0x1409543c0 class_141cedd98__vf19 (866 bytes)
// likely: that there is no result (heuristic)
void class_141cedd98__vf19(struct class_141cedd98 *this, struct s_1409543c0_1 *a2)
{
    struct s_1409543c0_32 *v1;
    struct s_1409543c0_33 *v2;
    struct s_1409543c0_34 *v3;
    struct s_1403ac990_0 *v4;
    uint64_t v5, v6, v9, v10, v15, v23;
    uint32_t v7, v13;
    int32_t v8, v12, v14, v22;
    void *v11, *v20;
    struct s_1409543c0_36 *v16;
    struct s_1409543c0_38 *v17;
    struct s_1409543c0_39 *v18;
    struct s_1409543c0_40 *v19;
    struct s_1409543c0_41 *v21;
    struct s_1409543c0_42 *v24;
    struct s_1409543c0_44 *v25;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_1409543c0_32 *)a2->f0x20_64;
    if ((int32_t)v1->f0x18_32 < 1) {
        sub_1403b21d0(this, a2); return;
    }
    v2 = *(ptr_u *)v1->f0x8_64;
    if (v2 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    if (v2->f0x38_32 == -1) {
        v3 = (struct s_1409543c0_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v2 + 72;
    }
    shadow_1 = v3->f0x0_64;
    if ((uint32_t)sub_1403a7030(&shadow_1, u"Offset") != 0) {
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
        sub_1403b21d0(this, a2); return;
    }
    if ((uint32_t)sub_1403a7030(&shadow_1, u"DrawColor") == 0) {
        sub_1403b21d0(this, a2); return;
    }
    v4 = (struct s_1403ac990_0 *)this->f0x68_64;
    if (v4 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    v5 = GetOutermost(v4);
    v6 = *(uint64_u *)&g_1424fa030;
    if (v6 == 0) {
        *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
        sub_1405f4100();
        v6 = *(uint64_u *)&g_1424fa030;
    }
    v7 = *(uint32_u *)&g_1423c1718;
    local_48 = v6;
    local_40 = 0xffffffff;
    local_38 = v7 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v8 = local_40;
    v9 = local_38 | 0x200;
    v10 = local_48;
    v11 = *(ptr_u *)&g_1424f1f60;
    if (v8 < 0) {
        sub_1403b21d0(this, a2); return;
    }
    if (v8 >= *(int32_u *)&g_1424f1f68) {
        v12 = v8;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v11 + ((int64_t)v8 << 3)) + 16) >> 9) & 1) == 0) {
        v12 = v8;
    } else {
        v13 = v8;
        for (;;) {
            v14 = v13 + 1;
            if (v14 >= *(int32_u *)&g_1424f1f68) {
                v12 = v14;
                break;
            }
            v15 = (int64_t)v14 << 3;
            v16 = *(ptr_u *)(v11 + v15);
            if (v16 == NULL || (v16->f0x10_64 & v9) != 0) {
                v13 = v14;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v11 = *(ptr_u *)&g_1424f1f60;
            }
            if (v10 == *(uint64_u *)&g_142471e78 || v10 == 0) {
                v12 = v14;
                break;
            }
            v17 = *(ptr_u *)(*(uint64_u *)(v11 + v15) + 80);
            if (v17 == NULL) {
                v13 = v14;
                continue;
            }
            for (;;) {
                if ((uint64_t)v17 == v10) {
                    v12 = v14;
                    goto break_b25;
                }
                v17 = (struct s_1409543c0_38 *)v17->f0x80_64;
                if (v17 == NULL) {
                    v13 = v14;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b25:
        if (v12 < 0 || v12 >= *(int32_u *)&g_1424f1f68) break;
        v18 = *(ptr_u *)(v11 + ((int64_t)v12 << 3));
        v19 = (struct s_1409543c0_40 *)v18->f0x40_64;
        while (v19 != NULL) {
            if ((uint64_t)v19 == v5) goto L_1409545fa;
            v19 = (struct s_1409543c0_40 *)v19->f0x40_64;
        }
        if (v5 == 0) {
        L_1409545fa:
            if (v18 != NULL) {
                v20 = *(ptr_u *)&g_1424fa030;
                if (v20 == NULL) {
                    *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
                    sub_1405f4100();
                    v20 = *(ptr_u *)&g_1424fa030;
                    if (v20 == NULL) goto L_b39;
                    v11 = *(ptr_u *)&g_1424f1f60;
                }
                v21 = (struct s_1409543c0_41 *)v18->f0x50_64;
                if (v21 == NULL) goto L_b40;
                while (v21 != v20) {
                    v21 = (struct s_1409543c0_41 *)v21->f0x80_64;
                    if (v21 == NULL) goto L_b40;
                }
            L_b39:
                sub_140434480(&local_48, v18);
                sub_140438e40(&local_48);
                v11 = *(ptr_u *)&g_1424f1f60;
            }
        }
        for (;;) {
        L_b40:
            v22 = v12 + 1;
            if (v22 >= *(int32_u *)&g_1424f1f68) {
                v12 = v22;
                break;
            }
            v23 = (int64_t)v22 << 3;
            v24 = *(ptr_u *)(v11 + v23);
            if (v24 == NULL || (v24->f0x10_64 & v9) != 0) {
                v12 = v22;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v11 = *(ptr_u *)&g_1424f1f60;
            }
            if (v10 == *(uint64_u *)&g_142471e78 || v10 == 0) {
                v12 = v22;
                break;
            }
            v25 = *(ptr_u *)(*(uint64_u *)(v11 + v23) + 80);
            if (v25 == NULL) {
                v12 = v22;
                continue;
            }
            for (;;) {
                if ((uint64_t)v25 == v10) {
                    v12 = v22;
                    goto break_b25;
                }
                v25 = (struct s_1409543c0_44 *)v25->f0x80_64;
                if (v25 == NULL) {
                    v12 = v22;
                    break;
                }
            }
        }
    }
    sub_1403b21d0(this, a2); return;
}
