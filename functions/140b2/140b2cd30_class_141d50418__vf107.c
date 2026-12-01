/* class_141d50418::vf107 @ 0x140b2cd30
 * name: class_141d50418::vf107 (vtable); C name class_141d50418__vf107
 * 444 bytes, 35 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2cd63 sub_1406c9dc0
 *   0x140b2cdbe sub_140adad50
 *   0x140b2cdca sub_140addbb0
 *   0x140b2ce13 sub_1406c9a80
 *   0x140b2ce5b sub_1406ca980
 *   0x140b2ce9c sub_1406ca7c0
 * structure: 23 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508b48 g_142508b48 read|write 8
 * class: class_141d50418 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d50418 vtable_141d50418 [code]
 * interface:
 *   signature: i32@rax class_141d50418__vf107(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2cd30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_1) == 128, "");

struct s_140b2cd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b2cd30_33 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_32) == 124, "");

struct s_140b2cd30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b2cd30_34 * */
    uint64_t f0x8_64; /* struct s_140b2cd30_36 * */
    uint64_t f0x10_64; /* struct s_140b2cd30_38 * */
    uint64_t f0x18_64; /* struct s_140b2cd30_40 * */
    uint64_t f0x20_64; /* struct s_140b2cd30_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_33) == 40, "");

struct s_140b2cd30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2cd30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_34) == 88, "");

struct s_140b2cd30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2cd30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_35) == 136, "");

struct s_140b2cd30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2cd30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b2cd30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2cd30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_37) == 136, "");

struct s_140b2cd30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2cd30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_38) == 88, "");

struct s_140b2cd30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2cd30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_39) == 136, "");

struct s_140b2cd30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2cd30_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_40) == 88, "");

struct s_140b2cd30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2cd30_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_41) == 136, "");

struct s_140b2cd30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2cd30_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_42) == 88, "");

struct s_140b2cd30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2cd30_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cd30_43) == 136, "");

// 0x140b2cd30 class_141d50418__vf107 (444 bytes)
// likely: the result (heuristic)
int32_t class_141d50418__vf107(uint64_t a1, struct s_140b2cd30_1 *a2)
{
    struct s_140b2cd30_32 *v1;
    struct s_140b2cd30_34 *v2;
    uint64_t v3, v9, v12, v15;
    struct s_140b2cd30_35 *v4;
    void *v5;
    struct s_140b2cd30_36 *v6;
    struct s_140b2cd30_37 *v7;
    struct s_140b2cd30_38 *v8;
    struct s_140b2cd30_39 *v10;
    struct s_140b2cd30_40 *v11;
    struct s_140b2cd30_41 *v13;
    struct s_140b2cd30_42 *v14;
    struct s_140b2cd30_43 *v16;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a2->f0x78_64;
    if (v1->f0x78_32 != 5) {
        return 0;
    }
    v2 = *(ptr_u *)v1->f0x70_64;
    v3 = sub_1406c9dc0();
    if (v3 != 0) {
        v4 = (struct s_140b2cd30_35 *)v2->f0x50_64;
        if (v4 == NULL) {
            return 0;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140b2cd30_35 *)v4->f0x80_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    }
    v5 = *(ptr_u *)&g_142508b48;
    v6 = *(ptr_u *)(v1->f0x70_64 + 8);
    if (v5 == NULL) {
        *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
        sub_140addbb0();
        v5 = *(ptr_u *)&g_142508b48;
        if (v5 == NULL) goto L_b14;
    }
    v7 = (struct s_140b2cd30_37 *)v6->f0x50_64;
    if (v7 == NULL) {
        return 0;
    }
    while (v7 != v5) {
        v7 = (struct s_140b2cd30_37 *)v7->f0x80_64;
        if (v7 == NULL) {
            return 0;
        }
    }
L_b14:
    v8 = *(ptr_u *)(v1->f0x70_64 + 16);
    v9 = sub_1406c9a80();
    if (v9 != 0) {
        v10 = (struct s_140b2cd30_39 *)v8->f0x50_64;
        if (v10 == NULL) {
            return 0;
        }
        while ((uint64_t)v10 != v9) {
            v10 = (struct s_140b2cd30_39 *)v10->f0x80_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
    v11 = *(ptr_u *)(v1->f0x70_64 + 24);
    v12 = sub_1406ca980();
    if (v12 != 0) {
        v13 = (struct s_140b2cd30_41 *)v11->f0x50_64;
        if (v13 == NULL) {
            return 0;
        }
        while ((uint64_t)v13 != v12) {
            v13 = (struct s_140b2cd30_41 *)v13->f0x80_64;
            if (v13 == NULL) {
                return 0;
            }
        }
    }
    v14 = *(ptr_u *)(v1->f0x70_64 + 32);
    v15 = sub_1406ca7c0();
    if (v15 == 0) {
        return 1;
    }
    v16 = (struct s_140b2cd30_43 *)v14->f0x50_64;
    if (v16 == NULL) {
        return 0;
    }
    do {
        if ((uint64_t)v16 == v15) {
            return 1;
        }
        v16 = (struct s_140b2cd30_43 *)v16->f0x80_64;
    } while (v16 != NULL);
    return 0;
}
