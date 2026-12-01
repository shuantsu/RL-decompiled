/* sub_141390190 @ 0x141390190
 * 573 bytes, 46 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139020a sub_14135f720
 *   0x141390220 (indirect)
 *   0x14139025e (indirect)
 *   0x141390280 (indirect)
 *   0x141390290 sub_14135f690
 *   0x1413902b0 (indirect)
 *   0x1413902d4 (indirect)
 *   0x1413902fa (indirect)
 *   0x141390317 sub_14135f690
 *   0x141390337 (indirect)
 *   0x14139035a (indirect)
 *   0x141390370 (indirect)
 *   0x1413903c4 (indirect)
 * tail calls:
 *   sub_14135f720
 * structure: 26 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141390190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141390190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141390190_34 * */
    uint8_t _pad_0x20[17156];
    uint8_t f0x4324_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390190_0) == 17189, "");

struct s_141390190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390190_1) == 8, "");

struct s_141390190_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141390190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390190_32) == 16, "");

struct s_141390190_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390190_33) == 64, "");

struct s_141390190_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390190_34) == 33, "");

// 0x141390190 sub_141390190 (573 bytes)
// likely: that there is no result (heuristic)
void sub_141390190(struct s_141390190_0 *a1, struct s_141390190_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v14, v25;
    struct s_141390190_32 *v3;
    struct s_141390190_33 *v4;
    uint32_t v5, v7, v12, v16, v19, v22, v27;
    void *v6, *v11, *v13, *v15, *v17, *v18, *v20, *v21, *v23, *v26, *v28;
    struct s_141390190_34 *v8, *v24, *v29, *v30;
    uint8_t v9;
    bool v10;

    v1 = a3;
    v2 = (uint64_t)a1 + 0x3d10 + (uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x4314) * 96 + 40;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141390190_33 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3) /* likely */;
            }
            *(uint64_u *)v2 = 0;
            v4 = NULL;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_14135f720(v4);
            } else {
                v4 = NULL;
            }
        }
    }
    if ((void *)v4 == a2) {
        if (v4 == NULL) {
            return;
        }
        sub_14135f720(v4); return;
    }
    v8 = (struct s_141390190_34 *)a1->f0x18_64;
    a1->f0x4324_8 = 1;
    v9 = v8->f0x20_8;
    if (v9 == 2) {
        v10 = a2 == NULL;
        if (!v10) {
            if ((uint8_t)VCALL(a2, 90)(a2, a4) /* likely */ == 0) {
                v11 = *(ptr_u *)v2;
                if (v11 != NULL) {
                    v12 = *(uint32_u *)v11;
                    *(uint32_u *)v11 = v12 - 1;
                    if (v12 == 1) {
                        v13 = *(ptr_u *)&g_14251f348;
                        VCALL(v13, 12)(v13, v11) /* likely */;
                    }
                }
                a2 = NULL;
                *(uint64_u *)v2 = 0;
                goto L_b25;
            }
            if (!v10) {
                v14 = sub_14135f690(a2);
                v15 = *(ptr_u *)v2;
                if (v15 != NULL) {
                    v16 = *(uint32_u *)v15;
                    *(uint32_u *)v15 = v16 - 1;
                    if (v16 == 1) {
                        v17 = *(ptr_u *)&g_14251f348;
                        VCALL(v17, 12)(v17, v15) /* likely */;
                    }
                }
                *(uint64_u *)v2 = v14;
                goto L_b25;
            }
        }
        v18 = *(ptr_u *)v2;
        if (v18 == NULL) {
            *(uint64_u *)v2 = 0;
        } else {
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 != 1) {
                *(uint64_u *)v2 = 0;
            } else {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v18) /* likely */;
                *(uint64_u *)v2 = 0;
            }
        }
    }
L_b25:
    if (v4 != NULL && v4->f0x38_64 != 0) {
        VCALL(v4, 91)(v4, 0, a2, v1, a4) /* likely */;
    }
    if (v9 == 1) {
        if (a2 == NULL) {
            v21 = *(ptr_u *)v2;
            if (v21 != NULL) {
                v22 = *(uint32_u *)v21;
                *(uint32_u *)v21 = v22 - 1;
                if (v22 == 1) {
                    v23 = *(ptr_u *)&g_14251f348;
                    VCALL(v23, 12)(v23, v21) /* likely */;
                }
            }
            *(uint64_u *)v2 = 0;
            v24 = (struct s_141390190_34 *)a1->f0x18_64;
            VCALL(v24, 21)(v24, v4, a2, v1) /* likely */;
            if (v4 == NULL) {
                return;
            }
            sub_14135f720(v4); return;
        }
        v25 = sub_14135f690(a2);
        v26 = *(ptr_u *)v2;
        if (v26 != NULL) {
            v27 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27 - 1;
            if (v27 == 1) {
                v28 = *(ptr_u *)&g_14251f348;
                VCALL(v28, 12)(v28, v26) /* likely */;
            }
        }
        *(uint64_u *)v2 = v25;
    }
    if (a2 == NULL) {
        v29 = (struct s_141390190_34 *)a1->f0x18_64;
        VCALL(v29, 21)(v29, v4, a2, v1) /* likely */;
    } else {
        VCALL(a2, 91)(a2, 1, v4, v1, a4) /* likely */;
        v30 = (struct s_141390190_34 *)a1->f0x18_64;
        VCALL(v30, 21)(v30, v4, a2, v1) /* likely */;
    }
    if (v4 == NULL) {
        return;
    }
    sub_14135f720(v4); return;
}
