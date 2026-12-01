/* class_141d4fd48::vf107 @ 0x140b2c930
 * name: class_141d4fd48::vf107 (vtable); C name class_141d4fd48__vf107
 * 561 bytes, 45 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2c962 sub_1406cb000
 *   0x140b2c9b4 sub_1406c9dc0
 *   0x140b2c9fb sub_1406ca900
 *   0x140b2ca40 sub_1406ca340
 *   0x140b2ca8b sub_1406ca980
 *   0x140b2cad0 sub_1406ca040
 *   0x140b2cb11 sub_1406c9a80
 * structure: 31 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4fd48 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d4fd48 vtable_141d4fd48 [code]
 * interface:
 *   signature: i32@rax class_141d4fd48__vf107(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2c930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_1) == 128, "");

struct s_140b2c930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b2c930_35 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b2c930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_32) == 136, "");

struct s_140b2c930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_33) == 88, "");

struct s_140b2c930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_34) == 136, "");

struct s_140b2c930_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b2c930_36 * */
    uint64_t f0x8_64; /* struct s_140b2c930_38 * */
    uint64_t f0x10_64; /* struct s_140b2c930_40 * */
    uint64_t f0x18_64; /* struct s_140b2c930_42 * */
    uint64_t f0x20_64; /* struct s_140b2c930_44 * */
    uint64_t f0x28_64; /* struct s_140b2c930_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_35) == 48, "");

struct s_140b2c930_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_36) == 88, "");

struct s_140b2c930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_37) == 136, "");

struct s_140b2c930_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_38) == 88, "");

struct s_140b2c930_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_39) == 136, "");

struct s_140b2c930_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_40) == 88, "");

struct s_140b2c930_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_41) == 136, "");

struct s_140b2c930_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_42) == 88, "");

struct s_140b2c930_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_43) == 136, "");

struct s_140b2c930_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_44) == 88, "");

struct s_140b2c930_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_45) == 136, "");

struct s_140b2c930_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c930_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_46) == 88, "");

struct s_140b2c930_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c930_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c930_47) == 136, "");

// 0x140b2c930 class_141d4fd48__vf107 (561 bytes)
// likely: the result (heuristic)
int32_t class_141d4fd48__vf107(uint64_t a1, struct s_140b2c930_1 *a2)
{
    struct s_140b2c930_32 *v1;
    struct s_140b2c930_33 *v2;
    uint64_t v3, v6, v9, v12, v15, v18, v21;
    struct s_140b2c930_34 *v4;
    struct s_140b2c930_36 *v5;
    struct s_140b2c930_37 *v7;
    struct s_140b2c930_38 *v8;
    struct s_140b2c930_39 *v10;
    struct s_140b2c930_40 *v11;
    struct s_140b2c930_41 *v13;
    struct s_140b2c930_42 *v14;
    struct s_140b2c930_43 *v16;
    struct s_140b2c930_44 *v17;
    struct s_140b2c930_45 *v19;
    struct s_140b2c930_46 *v20;
    struct s_140b2c930_47 *v22;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a2->f0x78_64;
    v2 = (struct s_140b2c930_33 *)v1->f0x80_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1406cb000();
    if (v3 != 0) {
        v4 = (struct s_140b2c930_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            return 0;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140b2c930_34 *)v4->f0x80_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    }
    if (v1->f0x78_32 != 6) {
        return 0;
    }
    v5 = *(ptr_u *)v1->f0x70_64;
    v6 = sub_1406c9dc0();
    if (v6 != 0) {
        v7 = (struct s_140b2c930_37 *)v5->f0x50_64;
        if (v7 == NULL) {
            return 0;
        }
        while ((uint64_t)v7 != v6) {
            v7 = (struct s_140b2c930_37 *)v7->f0x80_64;
            if (v7 == NULL) {
                return 0;
            }
        }
    }
    v8 = *(ptr_u *)(v1->f0x70_64 + 8);
    v9 = sub_1406ca900();
    if (v9 != 0) {
        v10 = (struct s_140b2c930_39 *)v8->f0x50_64;
        if (v10 == NULL) {
            return 0;
        }
        while ((uint64_t)v10 != v9) {
            v10 = (struct s_140b2c930_39 *)v10->f0x80_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
    v11 = *(ptr_u *)(v1->f0x70_64 + 16);
    v12 = sub_1406ca340();
    if (v12 != 0) {
        v13 = (struct s_140b2c930_41 *)v11->f0x50_64;
        if (v13 == NULL) {
            return 0;
        }
        while ((uint64_t)v13 != v12) {
            v13 = (struct s_140b2c930_41 *)v13->f0x80_64;
            if (v13 == NULL) {
                return 0;
            }
        }
    }
    v14 = *(ptr_u *)(v1->f0x70_64 + 24);
    v15 = sub_1406ca980();
    if (v15 != 0) {
        v16 = (struct s_140b2c930_43 *)v14->f0x50_64;
        if (v16 == NULL) {
            return 0;
        }
        while ((uint64_t)v16 != v15) {
            v16 = (struct s_140b2c930_43 *)v16->f0x80_64;
            if (v16 == NULL) {
                return 0;
            }
        }
    }
    v17 = *(ptr_u *)(v1->f0x70_64 + 32);
    v18 = sub_1406ca040();
    if (v18 != 0) {
        v19 = (struct s_140b2c930_45 *)v17->f0x50_64;
        if (v19 == NULL) {
            return 0;
        }
        while ((uint64_t)v19 != v18) {
            v19 = (struct s_140b2c930_45 *)v19->f0x80_64;
            if (v19 == NULL) {
                return 0;
            }
        }
    }
    v20 = *(ptr_u *)(v1->f0x70_64 + 40);
    v21 = sub_1406c9a80();
    if (v21 == 0) {
        return 1;
    }
    v22 = (struct s_140b2c930_47 *)v20->f0x50_64;
    if (v22 == NULL) {
        return 0;
    }
    do {
        if ((uint64_t)v22 == v21) {
            return 1;
        }
        v22 = (struct s_140b2c930_47 *)v22->f0x80_64;
    } while (v22 != NULL);
    return 0;
}
