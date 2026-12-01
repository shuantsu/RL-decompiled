/* sub_1418e9810 @ 0x1418e9810
 * 530 bytes, 20 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e982a sub_1418e9d30
 *   0x1418e98cd (indirect)
 *   0x1418e991e (indirect)
 *   0x1418e992c sub_14178c890
 *   0x1418e99d6 sub_14178c890
 *   0x1418e99fc (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418e9810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418e96b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h */

struct s_1418e9810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1418e9810_0 * */
    uint8_t _pad_0x38[6];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_1) == 63, "");

struct s_1418e9810_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_0) == 32, "");

struct s_1418e9810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_32) == 62, "");

struct s_1418e9810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_33) == 62, "");

struct s_1418e9810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_34) == 62, "");

struct s_1418e9810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_35) == 62, "");

struct s_1418e9810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9810_36) == 62, "");

// 0x1418e9810 sub_1418e9810 (530 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_1418e9810(struct s_1418e9810_0 *a1, struct s_1418e9810_1 *a2, fn_t a3, struct class_1420a0d28 *a4)
{
    uint64_t v1, v5, v6, v8, v14, v15, v23, v28, v29, v30, v31;
    uint16_t v2;
    uint8_t v3;
    void *v4, *v10, *v11, *v12, *v13, *v19, *v20, *v21, *v22, *v24, *v25, *v26, *v27;
    uint32_t v7, v9, v16, v17, v18;

    v1 = sub_1418e9d30(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0xc_16;
    a1->f0xc_16 = v2 + 1;
    v3 = a2->f0x3e_8;
    if (v3 != 0) {
        if (v3 != 1) {
            v4 = (void *)a1->f0x10_64;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            sub_14178c890(v4 + (uint64_t)v2 * 24);
            v5 = (uint64_t)v2 << 3;
            *(ptr_u *)(a1->f0x18_64 + v5) = a2;
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v5) + 60) = v2;
            if (a3 == NULL) {
                a2->f0x30_64 = (uint64_t)a1;
                return 1;
            }
            v6 = v2;
            a3(0xffffffff, v6, a4) /* likely */;
            a2->f0x30_64 = (uint64_t)a1;
            return 1;
        }
        v7 = a1->f0x4_32;
        v8 = a1->f0x0_32 + v7;
        v9 = a1->f0x8_32;
        a1->f0x4_32 = v7 + 1;
        if (v9 != 0) {
            v10 = (void *)a1->f0x10_64;
            v11 = v10 + v8 * 24;
            v12 = v10 + (uint64_t)v2 * 24;
            *(uint128_u *)v12 = *(uint128_u *)v11;
            *(uint64_u *)(v12 + 16) = *(uint64_u *)(v11 + 16);
            v13 = (void *)a1->f0x18_64;
            v14 = (uint64_t)v2 << 3;
            *(uint64_u *)(v13 + v14) = *(uint64_u *)(v13 + (v8 << 3));
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v14) + 60) = v2;
            if (a3 != NULL) {
                v15 = v2;
                a3((uint32_t)v8, v15, a4) /* likely */;
            }
        }
    } else {
        v16 = a1->f0x0_32;
        v17 = a1->f0x4_32 + v16;
        v18 = a1->f0x8_32;
        a1->f0x0_32 = v16 + 1;
        if (v18 != 0) {
            v19 = (void *)a1->f0x10_64;
            v20 = v19 + (uint64_t)v17 * 24;
            v21 = v19 + (uint64_t)v2 * 24;
            *(uint128_u *)v21 = *(uint128_u *)v20;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)(v20 + 16);
            v22 = (void *)a1->f0x18_64;
            v23 = (uint64_t)v2 << 3;
            *(uint64_u *)(v22 + v23) = *(uint64_u *)(v22 + ((uint64_t)v17 << 3));
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v23) + 60) = v2;
            if (a3 != NULL) {
                a3(v17, v2, a4) /* likely */;
            }
        }
        if (a1->f0x4_32 == 0) {
            v8 = v16;
        } else {
            v24 = (void *)a1->f0x10_64;
            v25 = v24 + (uint64_t)v16 * 24;
            v26 = v24 + (uint64_t)v17 * 24;
            *(uint128_u *)v26 = *(uint128_u *)v25;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
            v27 = (void *)a1->f0x18_64;
            v28 = (uint64_t)v17 << 3;
            *(uint64_u *)(v27 + v28) = *(uint64_u *)(v27 + ((uint64_t)v16 << 3));
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v28) + 60) = v17;
            if (a3 == NULL) {
                v8 = v16;
            } else {
                v8 = v16;
                v29 = v17;
                a3((uint32_t)v8, v29, a4) /* likely */;
            }
        }
    }
    sub_14178c890(a1->f0x10_64 + v8 * 24);
    v30 = v8 << 3;
    *(ptr_u *)(a1->f0x18_64 + v30) = a2;
    *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v30) + 60) = v8;
    if (a3 == NULL) {
        a2->f0x30_64 = (uint64_t)a1;
        return 1;
    }
    v31 = (uint32_t)v8;
    a3(0xffffffff, v31, a4) /* likely */;
    a2->f0x30_64 = (uint64_t)a1;
    return 1;
}
