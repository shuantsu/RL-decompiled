/* sub_1418e9a30 @ 0x1418e9a30
 * 759 bytes, 27 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e9a69 (indirect)
 *   0x1418e9ae6 (indirect)
 *   0x1418e9b47 (indirect)
 *   0x1418e9ba8 (indirect)
 *   0x1418e9c27 (indirect)
 *   0x1418e9c8e (indirect)
 *   0x1418e9cfc (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418e9a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418e96b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h */

struct s_1418e9a30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_0) == 32, "");

struct s_1418e9a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_1) == 63, "");

struct s_1418e9a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_32) == 62, "");

struct s_1418e9a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_33) == 62, "");

struct s_1418e9a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_34) == 62, "");

struct s_1418e9a30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_35) == 62, "");

struct s_1418e9a30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_36) == 62, "");

struct s_1418e9a30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9a30_37) == 62, "");

// 0x1418e9a30 sub_1418e9a30 (759 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1418e9a30(struct s_1418e9a30_0 *a1, struct s_1418e9a30_1 *a2, fn_t a3, struct class_1420a0d28 *a4)
{
    bool v1;
    uint8_t v2;
    uint16_t v3, v22;
    uint32_t v4, v10, v16, v23, v29, v35;
    void *v5, *v6, *v7, *v8, *v11, *v12, *v13, *v14, *v17, *v18, *v19, *v20, *v24, *v25, *v26, *v27, *v30,
        *v31, *v32, *v33, *v36, *v37, *v38, *v39;
    uint64_t v9, v15, v21, v28, v34, v40;

    a1->f0xc_16 = a1->f0xc_16 - 1;
    v1 = a3 == NULL;
    if (!v1) {
        a3(a2->f0x3c_16, 0xffffffff, a4) /* likely */;
    }
    v2 = a2->f0x3e_8;
    if (v2 != 0) {
        v3 = a2->f0x3c_16;
        if (v2 != 1) {
            v4 = a1->f0x0_32 - 1 + (a1->f0x4_32 + a1->f0x8_32);
            if (v4 != v3) {
                v5 = (void *)a1->f0x10_64;
                v6 = v5 + (uint64_t)v4 * 24;
                v7 = v5 + (uint64_t)v3 * 24;
                *(uint128_u *)v7 = *(uint128_u *)v6;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v6 + 16);
                v8 = (void *)a1->f0x18_64;
                v9 = (uint64_t)v4 << 3;
                *(uint64_u *)(v8 + ((uint64_t)a2->f0x3c_16 << 3)) = *(uint64_u *)(v8 + v9);
                *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v9) + 60) = a2->f0x3c_16;
                if (!v1) {
                    a3(v4, a2->f0x3c_16, a4) /* likely */;
                }
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
        } else {
            v10 = a1->f0x0_32 - 1 + a1->f0x4_32;
            if (v10 != v3) {
                v11 = (void *)a1->f0x10_64;
                v12 = v11 + (uint64_t)v10 * 24;
                v13 = v11 + (uint64_t)v3 * 24;
                *(uint128_u *)v13 = *(uint128_u *)v12;
                *(uint64_u *)(v13 + 16) = *(uint64_u *)(v12 + 16);
                v14 = (void *)a1->f0x18_64;
                v15 = (uint64_t)v10 << 3;
                *(uint64_u *)(v14 + ((uint64_t)a2->f0x3c_16 << 3)) = *(uint64_u *)(v14 + v15);
                *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v15) + 60) = a2->f0x3c_16;
                if (!v1) {
                    a3(v10, a2->f0x3c_16, a4) /* likely */;
                }
            }
            v16 = a1->f0x0_32 - 1 + (a1->f0x8_32 + a1->f0x4_32);
            if (v16 != v10) {
                v17 = (void *)a1->f0x10_64;
                v18 = v17 + (uint64_t)v16 * 24;
                v19 = v17 + (uint64_t)v10 * 24;
                *(uint128_u *)v19 = *(uint128_u *)v18;
                *(uint64_u *)(v19 + 16) = *(uint64_u *)(v18 + 16);
                v20 = (void *)a1->f0x18_64;
                v21 = (uint64_t)v16 << 3;
                *(uint64_u *)(v20 + ((uint64_t)v10 << 3)) = *(uint64_u *)(v20 + v21);
                *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v21) + 60) = v10;
                if (!v1) {
                    a3(v16, v10, a4) /* likely */;
                }
            }
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    } else {
        v22 = a2->f0x3c_16;
        v23 = a1->f0x0_32 - 1;
        if (v23 != v22) {
            v24 = (void *)a1->f0x10_64;
            v25 = v24 + (uint64_t)v23 * 24;
            v26 = v24 + (uint64_t)v22 * 24;
            *(uint128_u *)v26 = *(uint128_u *)v25;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
            v27 = (void *)a1->f0x18_64;
            v28 = (uint64_t)v23 << 3;
            *(uint64_u *)(v27 + ((uint64_t)a2->f0x3c_16 << 3)) = *(uint64_u *)(v27 + v28);
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v28) + 60) = a2->f0x3c_16;
            if (!v1) {
                a3(v23, a2->f0x3c_16, a4) /* likely */;
            }
        }
        v29 = a1->f0x0_32 - 1 + a1->f0x4_32;
        if (v29 != v23) {
            v30 = (void *)a1->f0x10_64;
            v31 = v30 + (uint64_t)v29 * 24;
            v32 = v30 + (uint64_t)v23 * 24;
            *(uint128_u *)v32 = *(uint128_u *)v31;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)(v31 + 16);
            v33 = (void *)a1->f0x18_64;
            v34 = (uint64_t)v29 << 3;
            *(uint64_u *)(v33 + ((uint64_t)v23 << 3)) = *(uint64_u *)(v33 + v34);
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v34) + 60) = v23;
            if (!v1) {
                a3(v29, v23, a4) /* likely */;
            }
        }
        v35 = a1->f0x0_32 - 1 + (a1->f0x8_32 + a1->f0x4_32);
        if (v35 != v29) {
            v36 = (void *)a1->f0x10_64;
            v37 = v36 + (uint64_t)v35 * 24;
            v38 = v36 + (uint64_t)v29 * 24;
            *(uint128_u *)v38 = *(uint128_u *)v37;
            *(uint64_u *)(v38 + 16) = *(uint64_u *)(v37 + 16);
            v39 = (void *)a1->f0x18_64;
            v40 = (uint64_t)v35 << 3;
            *(uint64_u *)(v39 + ((uint64_t)v29 << 3)) = *(uint64_u *)(v39 + v40);
            *(uint16_u *)(*(uint64_u *)(a1->f0x18_64 + v40) + 60) = v29;
            if (!v1) {
                a3(v35, v29, a4) /* likely */;
            }
        }
        a1->f0x0_32 = a1->f0x0_32 - 1;
    }
    a2->f0x3c_16 = 0xffff;
    a2->f0x30_64 = 0;
    return;
}
