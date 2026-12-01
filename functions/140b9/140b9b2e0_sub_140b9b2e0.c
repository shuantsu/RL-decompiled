/* sub_140b9b2e0 @ 0x140b9b2e0
 * 669 bytes, 36 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9b376 (indirect)
 *   0x140b9b387 (indirect)
 *   0x140b9b3c3 sub_140324c10
 *   0x140b9b41e sub_140b8b8e0
 *   0x140b9b496 (indirect)
 *   0x140b9b4a7 (indirect)
 *   0x140b9b4e3 sub_140324c10
 *   0x140b9b54e sub_140b8b8e0
 * structure: 20 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b9b2e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9b2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b9b2e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_0) == 32, "");

struct s_140b9b2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140b9b2e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_32) == 200, "");

struct s_140b9b2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b9b2e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_33) == 16, "");

struct s_140b9b2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[196];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_34) == 332, "");

struct s_140b9b2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b9b2e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_35) == 16, "");

struct s_140b9b2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_36) == 200, "");

struct s_140b9b2e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_37) == 12, "");

struct s_140b8b8e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b9b2e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b9b2e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_38) == 16, "");

struct s_140b9b2e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_39) == 200, "");

struct s_140b9b2e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b2e0_40) == 12, "");

// 0x140b9b2e0 sub_140b9b2e0 (669 bytes)
// likely: that there is no result (heuristic)
void sub_140b9b2e0(struct s_140b9b2e0_0 *a1)
{
    struct s_140b9b2e0_33 *v1;
    struct s_140b9b2e0_34 *v2, *v20;
    int32_t v3, v4, v6, v10, v12, v14, v15, v18, v19, v21, v22, v24, v28, v30, v32, v33, v36, v37;
    uint64_t v5, v7, v9, v13, v17, v23, v25, v27, v31, v35;
    struct s_140b9b2e0_36 *v8;
    struct s_140b9b2e0_37 *v11;
    uint32_t v16, v34;
    struct s_140b9b2e0_39 *v26;
    struct s_140b9b2e0_40 *v29;

    v1 = *(ptr_u *)(a1->f0x18_64 + 192);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b9b2e0_34 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_32;
    if (v3 < 1) {
        v4 = v3;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v2->f0x68_64 + v5) + 8;
            v8 = *(ptr_u *)v7;
            if ((int32_t)v8->f0xc0_32 >= 1) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v8->f0xb8_64);
                    if (v11->f0x8_32 != 0) {
                        VCALL(v11, 1)(v11) /* likely */;
                        v11->f0x8_32 = 0;
                    }
                    VCALL(v11, 0)(v11, 1) /* likely */;
                    v8 = *(ptr_u *)v7;
                    v12 = v10 + 1;
                    v9 = v9 + 8;
                    v10 = v12;
                } while (v10 < (int32_t)v8->f0xc0_32);
            }
            v8->f0xc0_32 = 0;
            if (v8->f0xc4_32 == 0) goto continue_b12;
            v8->f0xc4_32 = 0;
            v13 = v8->f0xb8_64;
            if (v13 != 0) {
                v8->f0xb8_64 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        continue_b12:
            v14 = v2->f0x70_32;
            v15 = v6 + 1;
            v5 = v5 + 8;
            v6 = v15;
        } while (v6 < v14);
        v4 = v14;
    }
    v16 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 192) + 8) + 328);
    if (v4 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            sub_140b8b8e0(a1, *(uint64_u *)(v17 + v2->f0x68_64), v16);
            v19 = v18 + 1;
            v17 = v17 + 8;
            v18 = v19;
        } while (v18 < (int32_t)v2->f0x70_32);
    }
    v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 192) + 8);
    v21 = v20->f0x80_32;
    if (v21 < 1) {
        v22 = v21;
    } else {
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(uint64_u *)(v20->f0x78_64 + v23) + 8;
            v26 = *(ptr_u *)v25;
            if ((int32_t)v26->f0xc0_32 >= 1) {
                v27 = 0;
                v28 = 0;
                do {
                    v29 = *(ptr_u *)(v27 + v26->f0xb8_64);
                    if (v29->f0x8_32 != 0) {
                        VCALL(v29, 1)(v29) /* likely */;
                        v29->f0x8_32 = 0;
                    }
                    VCALL(v29, 0)(v29, 1) /* likely */;
                    v26 = *(ptr_u *)v25;
                    v30 = v28 + 1;
                    v27 = v27 + 8;
                    v28 = v30;
                } while (v28 < (int32_t)v26->f0xc0_32);
            }
            v26->f0xc0_32 = 0;
            if (v26->f0xc4_32 == 0) goto continue_b27;
            v26->f0xc4_32 = 0;
            v31 = v26->f0xb8_64;
            if (v31 != 0) {
                v26->f0xb8_64 = sub_140324c10(v31, 0, 8) /* likely */;
            }
        continue_b27:
            v32 = v20->f0x80_32;
            v33 = v24 + 1;
            v23 = v23 + 8;
            v24 = v33;
        } while (v24 < v32);
        v22 = v32;
    }
    v34 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 192) + 8) + 328);
    if (v22 >= 1) {
        v35 = 0;
        v36 = 0;
        do {
            sub_140b8b8e0(a1, *(uint64_u *)(v35 + v20->f0x78_64), v34);
            v37 = v36 + 1;
            v35 = v35 + 8;
            v36 = v37;
        } while (v36 < (int32_t)v20->f0x80_32);
    }
    return;
}
