/* class_141d4f9e0::vf107 @ 0x140b2c5b0
 * name: class_141d4f9e0::vf107 (vtable); C name class_141d4f9e0__vf107
 * 881 bytes, 67 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2c5e5 sub_1406c9dc0
 *   0x140b2c63e sub_140adad50
 *   0x140b2c64a sub_140addbb0
 *   0x140b2c693 sub_1406cb380
 *   0x140b2c6db sub_1406c9a80
 *   0x140b2c720 sub_1406c9e80
 *   0x140b2c777 sub_1406c9dc0
 *   0x140b2c7bc sub_1406ca900
 *   0x140b2c801 sub_1406cb380
 *   0x140b2c84b sub_1406c9a80
 *   0x140b2c890 sub_1406ca040
 *   0x140b2c8d1 sub_1406c9e80
 * structure: 48 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508b48 g_142508b48 read|write 8
 * class: class_141d4f9e0 (slot 107, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 107 of 0x141d4f9e0 vtable_141d4f9e0 [code]
 * interface:
 *   signature: i32@rax class_141d4f9e0__vf107(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2c5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_1) == 128, "");

struct s_140b2c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b2c5b0_33 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_32) == 124, "");

struct s_140b2c5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b2c5b0_34 * */
    uint64_t f0x8_64; /* struct s_140b2c5b0_36 * */
    uint64_t f0x10_64; /* struct s_140b2c5b0_38 * */
    uint64_t f0x18_64; /* struct s_140b2c5b0_40 * */
    uint64_t f0x20_64; /* struct s_140b2c5b0_42 * */
    uint64_t f0x28_64; /* struct s_140b2c5b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_33) == 48, "");

struct s_140b2c5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c5b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_34) == 88, "");

struct s_140b2c5b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c5b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_35) == 136, "");

struct s_140b2c5b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c5b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b2c5b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c5b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_37) == 136, "");

struct s_140b2c5b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c5b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_38) == 88, "");

struct s_140b2c5b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c5b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_39) == 136, "");

struct s_140b2c5b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c5b0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_40) == 88, "");

struct s_140b2c5b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c5b0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_41) == 136, "");

struct s_140b2c5b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c5b0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_42) == 88, "");

struct s_140b2c5b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c5b0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_43) == 136, "");

struct s_140b2c5b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2c5b0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_44) == 88, "");

struct s_140b2c5b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2c5b0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2c5b0_45) == 136, "");

// 0x140b2c5b0 class_141d4f9e0__vf107 (881 bytes)
// likely: the result (heuristic)
int32_t class_141d4f9e0__vf107(uint64_t a1, struct s_140b2c5b0_1 *a2)
{
    struct s_140b2c5b0_32 *v1;
    uint32_t v2;
    struct s_140b2c5b0_34 *v3, *v21;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v28, v31, v34;
    struct s_140b2c5b0_35 *v5, *v23;
    struct s_140b2c5b0_36 *v6, *v25;
    struct s_140b2c5b0_37 *v8, *v26;
    struct s_140b2c5b0_38 *v9, *v27;
    struct s_140b2c5b0_39 *v11, *v29;
    struct s_140b2c5b0_40 *v12, *v30;
    struct s_140b2c5b0_41 *v14, *v32;
    struct s_140b2c5b0_42 *v15, *v33;
    struct s_140b2c5b0_43 *v17, *v35;
    struct s_140b2c5b0_44 *v18;
    struct s_140b2c5b0_45 *v20;
    void *v24;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a2->f0x78_64;
    v2 = v1->f0x78_32;
    if (v2 != 5) {
        if (v2 != 6) {
            return 0;
        }
        v3 = *(ptr_u *)v1->f0x70_64;
        v4 = sub_1406c9dc0();
        if (v4 != 0) {
            v5 = (struct s_140b2c5b0_35 *)v3->f0x50_64;
            if (v5 == NULL) {
                return 0;
            }
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140b2c5b0_35 *)v5->f0x80_64;
                if (v5 == NULL) {
                    return 0;
                }
            }
        }
        v6 = *(ptr_u *)(v1->f0x70_64 + 8);
        v7 = sub_1406ca900();
        if (v7 != 0) {
            v8 = (struct s_140b2c5b0_37 *)v6->f0x50_64;
            if (v8 == NULL) {
                return 0;
            }
            while ((uint64_t)v8 != v7) {
                v8 = (struct s_140b2c5b0_37 *)v8->f0x80_64;
                if (v8 == NULL) {
                    return 0;
                }
            }
        }
        v9 = *(ptr_u *)(v1->f0x70_64 + 16);
        v10 = sub_1406cb380();
        if (v10 != 0) {
            v11 = (struct s_140b2c5b0_39 *)v9->f0x50_64;
            if (v11 == NULL) {
                return 0;
            }
            while ((uint64_t)v11 != v10) {
                v11 = (struct s_140b2c5b0_39 *)v11->f0x80_64;
                if (v11 == NULL) {
                    return 0;
                }
            }
        }
        v12 = *(ptr_u *)(v1->f0x70_64 + 24);
        v13 = sub_1406c9a80();
        if (v13 != 0) {
            v14 = (struct s_140b2c5b0_41 *)v12->f0x50_64;
            if (v14 == NULL) {
                return 0;
            }
            while ((uint64_t)v14 != v13) {
                v14 = (struct s_140b2c5b0_41 *)v14->f0x80_64;
                if (v14 == NULL) {
                    return 0;
                }
            }
        }
        v15 = *(ptr_u *)(v1->f0x70_64 + 32);
        v16 = sub_1406ca040();
        if (v16 != 0) {
            v17 = (struct s_140b2c5b0_43 *)v15->f0x50_64;
            if (v17 == NULL) {
                return 0;
            }
            while ((uint64_t)v17 != v16) {
                v17 = (struct s_140b2c5b0_43 *)v17->f0x80_64;
                if (v17 == NULL) {
                    return 0;
                }
            }
        }
        v18 = *(ptr_u *)(v1->f0x70_64 + 40);
        v19 = sub_1406c9e80();
        if (v19 == 0) {
            return 1;
        }
        v20 = (struct s_140b2c5b0_45 *)v18->f0x50_64;
        if (v20 == NULL) {
            return 0;
        }
        do {
            if ((uint64_t)v20 == v19) {
                return 1;
            }
            v20 = (struct s_140b2c5b0_45 *)v20->f0x80_64;
        } while (v20 != NULL);
        return 0;
    }
    v21 = *(ptr_u *)v1->f0x70_64;
    v22 = sub_1406c9dc0();
    if (v22 != 0) {
        v23 = (struct s_140b2c5b0_35 *)v21->f0x50_64;
        if (v23 == NULL) {
            return 0;
        }
        while ((uint64_t)v23 != v22) {
            v23 = (struct s_140b2c5b0_35 *)v23->f0x80_64;
            if (v23 == NULL) {
                return 0;
            }
        }
    }
    v24 = *(ptr_u *)&g_142508b48;
    v25 = *(ptr_u *)(v1->f0x70_64 + 8);
    if (v24 == NULL) {
        *(uint64_u *)&g_142508b48 = sub_140adad50(u"Engine");
        sub_140addbb0();
        v24 = *(ptr_u *)&g_142508b48;
        if (v24 == NULL) goto L_b14;
    }
    v26 = (struct s_140b2c5b0_37 *)v25->f0x50_64;
    if (v26 == NULL) {
        return 0;
    }
    while (v26 != v24) {
        v26 = (struct s_140b2c5b0_37 *)v26->f0x80_64;
        if (v26 == NULL) {
            return 0;
        }
    }
L_b14:
    v27 = *(ptr_u *)(v1->f0x70_64 + 16);
    v28 = sub_1406cb380();
    if (v28 != 0) {
        v29 = (struct s_140b2c5b0_39 *)v27->f0x50_64;
        if (v29 == NULL) {
            return 0;
        }
        while ((uint64_t)v29 != v28) {
            v29 = (struct s_140b2c5b0_39 *)v29->f0x80_64;
            if (v29 == NULL) {
                return 0;
            }
        }
    }
    v30 = *(ptr_u *)(v1->f0x70_64 + 24);
    v31 = sub_1406c9a80();
    if (v31 != 0) {
        v32 = (struct s_140b2c5b0_41 *)v30->f0x50_64;
        if (v32 == NULL) {
            return 0;
        }
        while ((uint64_t)v32 != v31) {
            v32 = (struct s_140b2c5b0_41 *)v32->f0x80_64;
            if (v32 == NULL) {
                return 0;
            }
        }
    }
    v33 = *(ptr_u *)(v1->f0x70_64 + 32);
    v34 = sub_1406c9e80();
    if (v34 == 0) {
        return 1;
    }
    v35 = (struct s_140b2c5b0_43 *)v33->f0x50_64;
    if (v35 == NULL) {
        return 0;
    }
    do {
        if ((uint64_t)v35 == v34) {
            return 1;
        }
        v35 = (struct s_140b2c5b0_43 *)v35->f0x80_64;
    } while (v35 != NULL);
    return 0;
}
