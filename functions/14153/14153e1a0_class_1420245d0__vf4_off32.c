/* class_1420245d0::vf4_off32 @ 0x14153e1a0
 * name: class_1420245d0::vf4_off32 (vtable); C name class_1420245d0__vf4_off32
 * 1321 bytes, 91 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e1d6 sub_14153e820
 *   0x14153e20f class_141f1f920::vf4
 *   0x14153e241 sub_14153e000
 *   0x14153e24c sub_141522040
 *   0x14153e269 sub_14151f780
 *   0x14153e278 sub_1414e77a0
 *   0x14153e2d1 (indirect)
 *   0x14153e2df class_14201e418::class_14201e418 (2)
 *   0x14153e316 sub_1414d6820
 *   0x14153e322 sub_141517050
 *   0x14153e32b sub_1414d8660
 *   0x14153e340 sub_14153e000
 *   0x14153e34c sub_1414d6820
 *   0x14153e357 sub_141517050
 *   0x14153e360 sub_1414d8660
 *   0x14153e37d sub_14151f780
 *   0x14153e395 sub_141522040
 *   0x14153e3bb sub_14151f780
 *   0x14153e3f6 sub_1414fee50
 *   0x14153e405 sub_1413c4da0
 *   0x14153e422 sub_1413c4b20
 *   0x14153e440 sub_1413c4b20
 *   0x14153e44d sub_1414e77a0
 *   0x14153e46e sub_1413c5580
 *   0x14153e481 sub_1414fee50
 *   0x14153e490 sub_1413c4da0
 *   0x14153e4a3 sub_1414e77a0
 *   0x14153e4c0 sub_1413c5580
 *   0x14153e4e6 sub_1414e77a0
 *   0x14153e522 (indirect)
 *   0x14153e530 class_14201a758::class_14201a758 (7)
 *   0x14153e555 sub_14151f780
 *   0x14153e565 sub_141522040
 *   0x14153e58b class_141f1f920::vf4
 *   0x14153e5b9 sub_141522040
 *   0x14153e696 sub_14152b730
 *   0x14153e6ab sub_1414f6560
 * structure: 51 ifs, 1 switches, 2 loops, 34 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142022c38 g_142022c38 arg
 * class: class_1420245d0 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x142024618 vtable_142024618 [code]
 * interface:
 *   signature: i64@rax class_1420245d0__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_14153e1a0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14153e1a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_3) == 16, "");

struct s_14153e1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153e1a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_1) == 240, "");

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8, f0x48_64, f0x50_64, f0x68_64, f0x70_64 */

struct s_14153e1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14153e1a0_32 * */
    uint64_t f0x38_64; /* struct s_14153e1a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_32) == 64, "");

struct s_14153e1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153e1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_33) == 16, "");

struct s_14153e1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_34) == 28, "");

struct s_14153e000_3; /* likely: accessed elsewhere (types.h) */

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_14153e1a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_35) == 28, "");

struct s_14153e1a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_36) == 28, "");

struct s_14153e1a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_37) == 56, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_14153e1a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_38) == 28, "");

struct s_1414d6820_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14153e1a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_39) == 28, "");

struct s_14153e1a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_40) == 24, "");

struct s_14153e1a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_41) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153e1a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_42) == 28, "");

struct s_14153e1a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_43) == 28, "");

struct s_14153e1a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_44) == 1256, "");

struct s_14153e1a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153e1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153e1a0_45) == 24, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

// 0x14153e1a0 class_1420245d0__vf4_off32 (1321 bytes)
// likely: the result (heuristic)
uint64_t class_1420245d0__vf4_off32(struct class_14201a6b0 *this, struct s_14153e1a0_1 *a2, void *a3, struct s_14153e1a0_3 *a4)
{
    void *v1, *v8, *v14, *v38, *v40, *v52;
    uint64_t v2, v5, v7, v41, v45, v51;
    uint32_t v3, v12, v21, v23, v43, v54, v56;
    struct class_141f1f920 *v4, *v13, *v24, *v27, *v30, *v33, *v34, *v36, *v44, *v46, *v47, *v48, *v49;
    struct s_14153e1a0_34 *v6, *v10, *v11, *v19, *v29;
    struct class_14201a758 *v9;
    struct class_14201e418 *v15;
    struct s_14153e1a0_38 *v16;
    struct s_14153e1a0_32 *v17, *v25;
    struct s_14153e1a0_33 *v18, *v26, *v28, *v35, *v50;
    struct s_14153e1a0_39 *v20;
    struct s_14153e1a0_35 *v22, *v53;
    struct s_14153e1a0_40 *v31, *v37;
    struct s_14153e1a0_37 *v32;
    struct s_14153e1a0_42 *v39;
    struct s_14153e1a0_43 *v42;
    struct s_14153e1a0_36 *v55;
    uint8_t local_38[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 80;
    if (*(uint64_u *)v1 == 0) {
        v2 = sub_1414f6560(this, a2) /* likely */;
        return v2;
    }
    v3 = (uint32_t)sub_14153e820((void *)this - 32, a2, a3);
    if (v3 > 12) {
        v2 = sub_1414f6560(this, a2) /* likely */;
        return v2;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v4 = *(ptr_u *)v1;
        if (v4 == NULL) goto L_b12;
        v5 = v4->f0x38_64 + 16;
        if (*(uint64_u *)v5 != 0) {
            v6 = *(ptr_u *)v5;
            sub_141522040(a4, v6, /*out rax*/ &v7);
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v8 = *(ptr_u *)(a2->f0xe8_64 + 48);
        v9 = (struct class_14201a758 *)VCALL(v8, 10)(v8, 104, 0) /* likely */;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_14153e1a0_34 *)class_14201a758__ctor_7(v9, a2);
        }
        v11 = *(ptr_u *)v5;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
        *(ptr_u *)v5 = v10;
        v6 = *(ptr_u *)v5;
        sub_141522040(a4, v6, /*out rax*/ &v7);
        return (v7 & 0xffffffffffffff00) | 1;
    case 1:
        v13 = *(ptr_u *)v1;
        if (v13 == NULL) goto L_b12;
        if (v13->f0x40_8 != 1) goto L_b12;
        v14 = *(ptr_u *)(a2->f0xe8_64 + 48);
        v15 = (struct class_14201e418 *)VCALL(v14, 10)(v14, 152, 0) /* likely */;
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v16 = (struct s_14153e1a0_38 *)class_14201e418__ctor_2(v15, a2);
        }
        v17 = *(ptr_u *)(*(uint64_u *)v1 + 104);
        while (v17 != NULL) {
            v18 = (struct s_14153e1a0_33 *)v17->f0x38_64;
            if (v18 != NULL) {
                v19 = (struct s_14153e1a0_34 *)v18->f0x8_64;
                if (v19 != NULL) {
                    sub_1414d6820(local_38, v19);
                    sub_141517050(v16, local_38);
                    sub_1414d8660(local_38);
                    goto continue_b32;
                }
            }
            sub_141517050(v16, sub_1414d6820(local_38, *(uint64_u *)sub_14153e000(&shadow_0, a2, v17, *(uint64_u *)((void *)this + 72))));
            sub_1414d8660(local_38);
            v20 = (struct s_14153e1a0_39 *)shadow_0;
            if (v20 == NULL) goto continue_b32;
            v21 = v20->f0x18_32;
            if ((v21 & 0x3ffffff) != 0) {
                v20->f0x18_32 = v21 - 1;
                sub_14151f780(v20);
            }
        continue_b32:
            v17 = (struct s_14153e1a0_32 *)v17->f0x30_64;
        }
        sub_141522040(a4, v16, /*out rax*/ &v22);
        if (v16 == NULL) {
            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        }
        v23 = v16->f0x18_32;
        if ((v23 & 0x3ffffff) == 0) {
            v22 = (struct s_14153e1a0_35 *)(uint64_t)v23;
            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        }
        v16->f0x18_32 = v23 - 1;
        v2 = (sub_14151f780(v16) & 0xffffffffffffff00) | 1;
        return v2;
    case 2:
        v24 = *(ptr_u *)v1;
        if (v24 == NULL) goto L_b12;
        if (v24->f0x40_8 != 1) goto L_b52;
        if ((uint8_t)class_141f1f920__vf4(v24) == 0) goto L_b52;
        v25 = (struct s_14153e1a0_32 *)v24->f0x68_64;
        v26 = (struct s_14153e1a0_33 *)v25->f0x38_64;
        if (v26 == NULL) goto L_b9;
        v6 = (struct s_14153e1a0_34 *)v26->f0x8_64;
        goto L_b8;
    case 3:
        v27 = *(ptr_u *)v1;
        if (v27 == NULL) goto L_b12;
        if (v27->f0x40_8 != 1) goto L_b52;
        if ((uint8_t)class_141f1f920__vf4(v27) == 0) goto L_b52;
        v25 = (struct s_14153e1a0_32 *)v27->f0x70_64;
        v28 = (struct s_14153e1a0_33 *)v25->f0x38_64;
        if (v28 == NULL) goto L_b9;
        v29 = (struct s_14153e1a0_34 *)v28->f0x8_64;
        goto L_b69;
    case 4:
        v30 = *(ptr_u *)v1;
        if (v30 == NULL || v30->f0x40_8 != 1) goto L_b12;
        v31 = (struct s_14153e1a0_40 *)v30->f0x18_64;
        v32 = (struct s_14153e1a0_37 *)a2->f0xe8_64;
        goto L_b46;
    case 5:
        v33 = *(ptr_u *)v1;
        if (v33 == NULL || v33->f0x40_8 != 1) goto L_b12;
        v31 = (struct s_14153e1a0_40 *)v33->f0x50_64;
        v32 = (struct s_14153e1a0_37 *)a2->f0xe8_64;
        goto L_b46;
    case 6:
        v34 = *(ptr_u *)v1;
        if (v34 == NULL) goto L_b12;
        v25 = (struct s_14153e1a0_32 *)v34->f0x30_64;
        if (v25 == NULL) goto L_b52;
        v35 = (struct s_14153e1a0_33 *)v25->f0x38_64;
        if (v35 == NULL) goto L_b9;
        v6 = (struct s_14153e1a0_34 *)v35->f0x8_64;
        goto L_b8;
    case 7:
        v36 = *(ptr_u *)v1;
        if (v36 == NULL) goto L_b12;
        if (v36->f0x40_8 != 1) goto L_b52;
        v37 = (struct s_14153e1a0_40 *)v36->f0x48_64;
        v32 = (struct s_14153e1a0_37 *)a2->f0xe8_64;
        if (v37->f0x14_32 == 0) {
            v31 = (struct s_14153e1a0_40 *)v36->f0x18_64;
            goto L_b46;
        }
        v38 = (void *)v37->f0x0_64;
        v39 = (struct s_14153e1a0_42 *)sub_1413c4da0(*(uint64_u *)(sub_1414fee50(v32) + 1248), v38);
        shadow_0 = (uint64_t)v39;
        v39->f0x18_32 = v39->f0x18_32 + 1;
        sub_1413c4b20(&shadow_0, &g_142022c38, 1);
        v40 = *(ptr_u *)v36->f0x18_64;
        v41 = 0xffffffffffffffff;
        do {
            v41 = v41 + 1;
        } while (*(uint8_t *)(v40 + v41) != 0);
        sub_1413c4b20(&shadow_0, v40, v41);
        if (a4->f0x0_8 >= 5) {
            sub_1414e77a0(a4);
        }
        v22 = (struct s_14153e1a0_35 *)shadow_0;
        a4->f0x0_8 = 5;
        a4->f0x8_64 = (uint64_t)v22;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        v42 = (struct s_14153e1a0_43 *)shadow_0;
        v43 = v42->f0x18_32;
        v42->f0x18_32 = v43 - 1;
        if (v43 != 1) {
            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        }
        v2 = (sub_1413c5580(v42) & 0xffffffffffffff00) | 1;
        return v2;
    case 8:
        v44 = *(ptr_u *)v1;
        if (v44 == NULL) goto L_b13;
        sub_14152b730(a4, v_sitof32to64x2((uint64_t)v44->f0x40_8), /*out rax*/ &v45);
        return (v45 & 0xffffffffffffff00) | 1;
    case 9:
        v46 = *(ptr_u *)v1;
        if (v46 == NULL) goto L_b12;
        if (v46->f0x40_8 == 1) goto L_b52;
        v31 = (struct s_14153e1a0_40 *)v46->f0x18_64;
        v32 = (struct s_14153e1a0_37 *)a2->f0xe8_64;
        goto L_b46;
    case 10:
        v47 = *(ptr_u *)v1;
        if (v47 == NULL) goto L_b12;
        v25 = (struct s_14153e1a0_32 *)v47->f0x20_64;
        break;
    case 11:
        v48 = *(ptr_u *)v1;
        if (v48 == NULL || v48->f0x40_8 != 1) goto L_b12;
        v31 = (struct s_14153e1a0_40 *)v48->f0x48_64;
        v32 = (struct s_14153e1a0_37 *)a2->f0xe8_64;
        goto L_b46;
    case 12:
        v49 = *(ptr_u *)v1;
        if (v49 == NULL) goto L_b12;
        v25 = (struct s_14153e1a0_32 *)v49->f0x28_64;
        break;
    default:
        __unreachable();
    }
    if (v25 != NULL) {
        v50 = (struct s_14153e1a0_33 *)v25->f0x38_64;
        if (v50 != NULL) {
            v29 = (struct s_14153e1a0_34 *)v50->f0x8_64;
        L_b69:
            if (v29 == NULL) goto L_b9;
            sub_141522040(a4, v29, /*out rax*/ &v51);
            return (v51 & 0xffffffffffffff00) | 1;
        L_b8:
            if (v6 == NULL) goto L_b9;
            sub_141522040(a4, v6, /*out rax*/ &v7);
            return (v7 & 0xffffffffffffff00) | 1;
        L_b12:
        L_b13:
            v22 = (struct s_14153e1a0_35 *)sub_1414e77a0(a4);
            a4->f0x0_8 = 0;
            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        L_b46:
            v52 = (void *)v31->f0x0_64;
            v53 = (struct s_14153e1a0_35 *)sub_1413c4da0(*(uint64_u *)(sub_1414fee50(v32) + 1248), v52);
            v53->f0x18_32 = v53->f0x18_32 + 1;
            if (a4->f0x0_8 >= 5) {
                sub_1414e77a0(a4);
            }
            a4->f0x0_8 = 5;
            a4->f0x8_64 = (uint64_t)v53;
            v54 = v53->f0x18_32;
            v53->f0x18_32 = v54;
            if (v54 != 0) {
                v22 = (struct s_14153e1a0_35 *)(uint64_t)v54;
                return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
            }
            v2 = (sub_1413c5580(v53) & 0xffffffffffffff00) | 1;
            return v2;
        }
    L_b9:
        sub_141522040(a4, *(uint64_u *)sub_14153e000(&shadow_0, a2, v25, *(uint64_u *)((void *)this + 72)), /*out rax*/ &v22);
        v55 = (struct s_14153e1a0_36 *)shadow_0;
        if (v55 == NULL) {
            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        }
        v56 = v55->f0x18_32;
        if ((v56 & 0x3ffffff) == 0) {
            v22 = (struct s_14153e1a0_35 *)(uint64_t)v56;
            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        }
        v55->f0x18_32 = v56 - 1;
        v2 = (sub_14151f780(v55) & 0xffffffffffffff00) | 1;
        return v2;
    }
L_b52:
    v2 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
    a4->f0x0_8 = 1;
    return v2;
}
