/* sub_141864e50 @ 0x141864e50
 * 548 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141864f02 sub_141865080
 *   0x141864f22 (indirect)
 *   0x141864f41 (indirect)
 *   0x141864f52 (indirect)
 *   0x141864ff2 sub_141865080
 *   0x141865005 (indirect)
 *   0x141865023 (indirect)
 *   0x141865042 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141864e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141864be0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141864e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_1) == 113, "");

struct s_141864e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_0) == 28, "");

struct s_141864e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_32) == 12, "");

struct s_141864e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_33) == 12, "");

struct s_141864e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141864e50_35 * */
    uint64_t f0x10_64; /* struct s_141864e50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_34) == 24, "");

struct s_141864e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_35) == 72, "");

struct s_141864e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_36) == 72, "");

struct s_141864e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141864e50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_37) == 16, "");

struct s_141864e50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_38) == 72, "");

struct s_141864e50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141864e50_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_39) == 24, "");

struct s_141864e50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_40) == 72, "");

struct s_141864e50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_41) == 12, "");

struct s_141864e50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_42) == 12, "");

struct s_141864e50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141864e50_44 * */
    uint64_t f0x10_64; /* struct s_141864e50_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_43) == 24, "");

struct s_141864e50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_44) == 72, "");

struct s_141864e50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_45) == 72, "");

struct s_141864e50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141864e50_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_46) == 16, "");

struct s_141864e50_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_47) == 72, "");

struct s_141864e50_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141864e50_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_48) == 24, "");

struct s_141864e50_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864e50_49) == 72, "");

// 0x141864e50 sub_141864e50 (548 bytes)
// likely: that there is no result (heuristic)
void sub_141864e50(struct s_141864e50_0 *a1, struct s_141864e50_1 *a2)
{
    uint32_t v1, v2, v11, v12, v16, v18, v26, v27, v31;
    uint64_t v3, v6, v8, v9, v21, v23, v24;
    void *v4, *v15, *v17, *v19, *v28;
    struct s_141864e50_32 *v5;
    struct s_141864e50_33 *v7;
    struct s_141864e50_34 *v10;
    struct s_141864e50_38 *v13;
    struct s_141864e50_40 *v14;
    struct s_141864e50_41 *v20;
    struct s_141864e50_42 *v22;
    struct s_141864e50_43 *v25;
    struct s_141864e50_47 *v29;
    struct s_141864e50_49 *v30;

    v1 = a2->f0x8_32;
    v2 = a1->f0x18_32;
    if (v1 >= v2) {
        if (a2->f0x70_8 != 0) {
            v3 = a1->f0x0_64;
            if (v2 < (uint32_t)((a1->f0x8_64 - v3) >> 3)) {
                v4 = (void *)(v3 + ((uint64_t)v2 << 3));
                v5 = *(ptr_u *)v4;
                v6 = (uint64_t)v1 << 3;
                v7 = *(ptr_u *)(v6 + v3);
                *(ptr_u *)v4 = v7;
                *(ptr_u *)(v6 + a1->f0x0_64) = v5;
                v5->f0x8_32 = v1;
                v7->f0x8_32 = v2;
            }
            a1->f0x18_32 = a1->f0x18_32 + 1;
            if ((uint32_t)((a2->f0x20_64 - a2->f0x18_64) >> 3) == 0) {
                return;
            }
            v8 = 0;
            do {
                v9 = v8 << 3;
                v10 = *(ptr_u *)(v9 + a2->f0x18_64);
                v11 = *(uint32_u *)(v10->f0x8_64 + 68);
                v12 = *(uint32_u *)(v10->f0x10_64 + 68);
                sub_141865080(a1, v10);
                v13 = *(ptr_u *)(*(uint64_u *)(v9 + a2->f0x18_64) + 8);
                if (v13->f0x44_32 != 0 && v11 == 0) {
                    VCALL(v13, 11)(v13, 0) /* likely */;
                }
                v14 = *(ptr_u *)(*(uint64_u *)(v9 + a2->f0x18_64) + 16);
                if (v14->f0x44_32 != 0 && v12 == 0) {
                    VCALL(v14, 11)(v14, 0) /* likely */;
                }
                v15 = *(ptr_u *)(v9 + a2->f0x18_64);
                VCALL(v15, 4)(v15, a2) /* likely */;
                v16 = (uint32_t)v8 + 1;
                v8 = v16;
            } while (v16 < (uint32_t)((a2->f0x20_64 - a2->f0x18_64) >> 3));
            return;
        }
        if (v1 >= v2) {
            return;
        }
    }
    if (a2->f0x70_8 != 0) {
        return;
    }
    if (v2 >= 2) {
        v17 = (void *)a1->f0x0_64;
        v18 = v2 - 1;
        v19 = v17 + ((uint64_t)v18 << 3);
        v20 = *(ptr_u *)v19;
        v21 = (uint64_t)v1 << 3;
        v22 = *(ptr_u *)(v17 + v21);
        *(ptr_u *)v19 = v22;
        *(ptr_u *)(v21 + a1->f0x0_64) = v20;
        v20->f0x8_32 = v1;
        v22->f0x8_32 = v18;
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    if ((uint32_t)((a2->f0x20_64 - a2->f0x18_64) >> 3) == 0) {
        return;
    }
    v23 = 0;
    for (;;) {
        v24 = v23 << 3;
        v25 = *(ptr_u *)(v24 + a2->f0x18_64);
        v26 = *(uint32_u *)(v25->f0x8_64 + 68);
        v27 = *(uint32_u *)(v25->f0x10_64 + 68);
        sub_141865080(a1, v25);
        v28 = *(ptr_u *)(v24 + a2->f0x18_64);
        VCALL(v28, 4)(v28, a2) /* likely */;
        v29 = *(ptr_u *)(*(uint64_u *)(v24 + a2->f0x18_64) + 8);
        if (v29->f0x44_32 == 0 && v26 != 0) {
            VCALL(v29, 11)(v29, 1) /* likely */;
        }
        v30 = *(ptr_u *)(*(uint64_u *)(v24 + a2->f0x18_64) + 16);
        if (v30->f0x44_32 == 0 && v27 != 0) {
            VCALL(v30, 11)(v30, 1) /* likely */;
        }
        v31 = (uint32_t)v23 + 1;
        if (v31 >= (uint32_t)((a2->f0x20_64 - a2->f0x18_64) >> 3)) {
            return;
        }
        v23 = v31;
    }
}
