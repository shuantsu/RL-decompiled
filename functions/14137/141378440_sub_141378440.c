/* sub_141378440 @ 0x141378440
 * 673 bytes, 34 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137851e (indirect)
 *   0x141378540 (indirect)
 *   0x1413785ad (indirect)
 *   0x1413785db (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141378440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141378440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141378440_32 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_141378440_38 * */
    uint64_t f0x58_64; /* struct s_141378440_38 * */
    uint8_t _pad_0x60[40];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64; /* struct s_141378440_39 * */
    uint64_t f0x98_64; /* struct s_141378440_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_1) == 160, "");

struct s_141378440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141378440_37 * */
    uint64_t f0x30_64; /* struct s_141378440_37 * */
    uint64_t f0x38_64; /* struct s_141378440_36 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* struct s_141378440_38 * */
    uint8_t _pad_0x60[40];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[15];
    uint64_t f0x98_64; /* struct s_141378440_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_0) == 160, "");

struct s_141378440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141378440_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_32) == 12, "");

struct s_141378440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_33) == 24, "");

struct s_141378440_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_34) == 24, "");

struct s_141378440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_35) == 12, "");

struct s_141378440_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141378440_33 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_36) == 16, "");

struct s_141378440_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_37) == 12, "");

struct s_141378440_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141378440_38 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_38) == 16, "");

struct s_141378440_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141378440_39 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378440_39) == 16, "");

// 0x141378440 sub_141378440 (673 bytes)
// likely: that there is no result (heuristic)
void sub_141378440(struct s_141378440_0 *a1, struct s_141378440_1 *a2)
{
    struct s_141378440_32 *v1;
    uint32_t v2, v13, v20, v27;
    uint64_t v3, v5, v8, v9, v10, v16, v22, v23, v24, v25;
    struct s_141378440_33 *v4;
    void *v6, *v7, *v11, *v15, *v18, *v21;
    struct s_141378440_36 *v12;
    struct s_141378440_37 *v14, *v17, *v19;
    struct s_141378440_35 *v26;
    uint8_t v28;
    struct s_141378440_38 *v29, *v30;
    struct s_141378440_39 *v31, *v32;

    v1 = (struct s_141378440_32 *)a2->f0x28_64;
    while (v1 != NULL) {
        if (v1->f0x8_32 == 0) goto continue_b24;
        v2 = 0;
        do {
            v3 = (((uint64_t)v2 + 1) << 4) + (uint64_t)v1;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b23;
            v5 = (uint64_t)v4 & 0xfffffffffffff000;
            v6 = (void *)(v5 + 32);
            v7 = *(ptr_u *)v6;
            v8 = (uint64_t)(uint32_t)((int64_t)((uint64_t)v4 - v5 - 56) / 56) << 3;
            v9 = *(uint64_u *)(v7 + v8 + 40);
            v10 = v8 + 40;
            v11 = *(ptr_u *)(v10 + *(uint64_u *)(v7 + 24));
            if (v9 == (uint64_t)v11) {
                v12 = (struct s_141378440_36 *)a1->f0x38_64;
                v13 = *(uint32_u *)(v3 + 8);
                if (v12 == NULL) {
                    v14 = (struct s_141378440_37 *)a1->f0x30_64;
                    if (v14 != NULL) {
                        if (v14->f0x8_32 + 1 < 64) goto L_b20;
                        v15 = *(ptr_u *)&g_14251f348;
                        v16 = VCALL(v15, 14)(v15, (void *)a1 + 40, 1024, 0) /* likely */;
                        a1->f0x30_64 = v16;
                        v14->f0x0_64 = v16;
                        v17 = (struct s_141378440_37 *)a1->f0x30_64;
                    } else {
                        v18 = *(ptr_u *)&g_14251f348;
                        v17 = (struct s_141378440_37 *)VCALL(v18, 14)(v18, (void *)a1 + 40, 1024, 0) /* likely */;
                        a1->f0x28_64 = (uint64_t)v17;
                        a1->f0x30_64 = (uint64_t)v17;
                    }
                    v17->f0x0_64 = 0;
                    *(uint32_u *)(a1->f0x30_64 + 8) = 0;
                L_b20:
                    v19 = (struct s_141378440_37 *)a1->f0x30_64;
                    v20 = v19->f0x8_32;
                    v19->f0x8_32 = v20 + 1;
                    v12 = (void *)v19 + (((uint64_t)v20 + 1) << 4);
                } else {
                    a1->f0x38_64 = v12->f0x8_64;
                }
                v12->f0x0_64 = (uint64_t)v4;
                v12->f0x8_32 = v13;
            } else {
                v21 = (void *)(v3 + 8);
                if ((uint8_t)(*(uint32_u *)v21 >> 31) == 0) {
                    v22 = v9 & 0xfffffffffffffffe;
                    if (v22 != (uint64_t)v11) {
                        v23 = 0;
                    } else {
                        VCALL(v11, 2)(v11, v4->f0x10_64 & 0xfffffffffffffffe, 0) /* likely */;
                        v23 = *(uint64_u *)v6;
                        v24 = *(uint64_u *)v3 + 16;
                        v25 = v23 + v10;
                        v22 = ((*(uint32_u *)v24 ^ *(uint32_u *)v25) & 1) ^ *(uint64_u *)v24;
                        *(uint64_u *)v25 = v22;
                    }
                    VCALL(v11, 4)(v11, v22, v23) /* likely */;
                }
                v26 = *(ptr_u *)*(uint64_u *)v3;
                if (v26 != NULL && (*(uint8_t *)(v10 + *(uint64_u *)v6) & 1) == 0) {
                    v26->f0x8_32 = v26->f0x8_32 | (*(uint32_u *)v21 & 0x7fffffff);
                }
            }
        continue_b23:
            v27 = v2 + 1;
            v2 = v27;
        } while (v2 < v1->f0x8_32);
    continue_b24:
        v1 = (struct s_141378440_32 *)v1->f0x0_64;
    }
    v28 = a2->f0x88_8;
    if (v28 != 0) {
        a1->f0x88_8 = v28;
    }
    v29 = (struct s_141378440_38 *)a2->f0x58_64;
    if ((void *)v29 != &a2->f0x50_64) {
        v30 = (struct s_141378440_38 *)a2->f0x50_64;
        a2->f0x50_64 = (uint64_t)&a2->f0x50_64;
        a2->f0x58_64 = (uint64_t)&a2->f0x50_64;
        v30->f0x8_64 = a1->f0x58_64;
        v29->f0x0_64 = (uint64_t)a1 + 80;
        *(ptr_u *)a1->f0x58_64 = v30;
        a1->f0x58_64 = (uint64_t)v29;
    }
    v31 = (struct s_141378440_39 *)a2->f0x98_64;
    if ((void *)v31 != &a2->f0x90_64) {
        v32 = (struct s_141378440_39 *)a2->f0x90_64;
        a2->f0x90_64 = (uint64_t)&a2->f0x90_64;
        a2->f0x98_64 = (uint64_t)&a2->f0x90_64;
        v32->f0x8_64 = a1->f0x98_64;
        v31->f0x0_64 = (uint64_t)a1 + 144;
        *(ptr_u *)a1->f0x98_64 = v32;
        a1->f0x98_64 = (uint64_t)v31;
    }
    return;
}
