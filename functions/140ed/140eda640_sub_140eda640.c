/* sub_140eda640 @ 0x140eda640
 * 674 bytes, 47 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8210
 * calls:
 *   0x140eda683 sub_140f4c950
 *   0x140eda68d sub_1403378d0
 *   0x140eda69c sub_140f13980
 *   0x140eda6b3 sub_140f509a0
 *   0x140eda710 sub_140f509a0
 *   0x140eda76b (indirect)
 *   0x140eda79c (indirect)
 *   0x140eda7ba (indirect)
 *   0x140eda7d8 (indirect)
 *   0x140eda7f6 (indirect)
 *   0x140eda817 (indirect)
 *   0x140eda838 (indirect)
 *   0x140eda84f (indirect)
 *   0x140eda87a (indirect)
 *   0x140eda898 (indirect)
 *   0x140eda8b6 (indirect)
 * structure: 29 ifs, 0 switches, 4 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 *   0x1425178b0 g_1425178b0 read|write 8
 *   0x1425178b8 g_1425178b8 read|write 4
 * interface:
 *   signature: i64@rax sub_140eda640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140eda640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140eda640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[168];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_1) == 284, "");

struct s_140eda640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_0) == 176, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140eda640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140eda640_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_32) == 148, "");

struct s_140eda640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140eda640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_33) == 136, "");

struct s_140eda640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140eda640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_34) == 104, "");

struct s_140eda640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_35) == 108, "");

struct s_140eda640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda640_36) == 280, "");

// 0x140eda640 sub_140eda640 (674 bytes)
// likely: the result (heuristic)
uint64_t sub_140eda640(struct s_140eda640_0 *a1, struct s_140eda640_1 *a2)
{
    uint32_t v1, v16, v27;
    uint64_t v2, v4, v5, v11, v20;
    struct s_140f13980_0 *v3;
    int32_t v6, v8, v17;
    void *v7, *v13, *v14, *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v29, *v30;
    struct s_140eda640_32 *v9;
    struct s_140eda640_33 *v10, *v12;
    struct s_140eda640_34 *v15;
    struct s_140eda640_36 *v18;

    v1 = *(uint32_u *)&g_1425178b8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425178b8 = v1 | 1;
        v2 = *(uint64_u *)&g_142515660;
        if (v2 == 0) {
            v3 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v3;
            sub_140f13980(v3);
            v2 = *(uint64_u *)&g_142515660;
        }
        *(uint64_u *)&g_1425178b0 = v2;
    }
    v4 = a2->f0x60_64;
    v5 = sub_140f509a0();
    if (v5 != 0) {
        v6 = a2->f0x118_32;
        if (v6 >= 1) {
            v7 = (void *)a2->f0x110_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)v7;
                if (v9 == NULL) goto continue_140eda703;
                v10 = (struct s_140eda640_33 *)v9->f0x50_64;
                if (v10 == NULL) goto continue_140eda703;
                do {
                    if ((uint64_t)v10 != v5) goto continue_140eda6f7;
                    v11 = sub_140f509a0();
                    if (v11 != 0) {
                        v12 = (struct s_140eda640_33 *)v9->f0x50_64;
                        if (v12 == NULL) goto L_b24;
                        while ((uint64_t)v12 != v11) {
                            v12 = (struct s_140eda640_33 *)v12->f0x80_64;
                            if (v12 == NULL) goto L_b24;
                        }
                    }
                    v13 = (void *)v9->f0x88_64;
                    v14 = v13 + ((int64_t)(int32_t)v9->f0x90_32 << 3);
                    if (v13 == v14) goto L_b24;
                    for (;;) {
                        v15 = *(ptr_u *)v13;
                        if (v15 == NULL) goto continue_b23;
                        if (v15->f0x60_64 != 0) {
                            v16 = *(uint32_u *)(v15->f0x60_64 + 104);
                            if (v16 == (uint32_t)VCALL(a2, 78)(a2) /* likely */) {
                                return 1;
                            }
                        }
                    continue_b23:
                        v13 = v13 + 8;
                        if (v13 == v14) goto L_b24;
                    }
                continue_140eda6f7:
                    v10 = (struct s_140eda640_33 *)v10->f0x80_64;
                } while (v10 != NULL);
            continue_140eda703:
                v17 = v8 + 1;
                v7 = v7 + 8;
                v8 = v17;
            } while (v8 < v6);
        }
    }
L_b24:
    v18 = *(ptr_u *)&g_1425178b0;
    if (v18->f0xa0_64 == v4) {
        v19 = (void *)a1->f0x60_64;
        v20 = VCALL(v19, 78)(v19, a2) /* likely */;
        return v20;
    }
    if (v18->f0xa8_64 == v4) {
        v21 = (void *)a1->f0x68_64;
        v20 = VCALL(v21, 78)(v21, a2) /* likely */;
        return v20;
    }
    if (v18->f0xb0_64 == v4) {
        v22 = (void *)a1->f0x70_64;
        v20 = VCALL(v22, 78)(v22, a2) /* likely */;
        return v20;
    }
    if (v18->f0xb8_64 == v4) {
        v23 = (void *)a1->f0x78_64;
        v20 = VCALL(v23, 78)(v23, a2) /* likely */;
        return v20;
    }
    if (v18->f0xc0_64 == v4) {
        v24 = (void *)a1->f0x80_64;
        v20 = VCALL(v24, 78)(v24, a2) /* likely */;
        return v20;
    }
    if (v18->f0xd0_64 == v4) {
        v25 = (void *)a1->f0x88_64;
        if ((uint32_t)VCALL(v25, 78)(v25, a2) /* likely */ == 0) {
            v26 = (void *)a1->f0x90_64;
            if ((uint32_t)VCALL(v26, 78)(v26, a2) /* likely */ == 0) {
                v27 = 0;
                return v27;
            }
        }
        v27 = 1;
        return v27;
    }
    if (v18->f0x100_64 == v4) {
        v28 = (void *)a1->f0x98_64;
        v20 = VCALL(v28, 78)(v28, a2) /* likely */;
        return v20;
    }
    if (v18->f0x108_64 == v4) {
        v29 = (void *)a1->f0xa0_64;
        v20 = VCALL(v29, 78)(v29, a2) /* likely */;
        return v20;
    }
    if (v18->f0x110_64 != v4) {
        return 1;
    }
    v30 = (void *)a1->f0xa8_64;
    v20 = VCALL(v30, 78)(v30, a2) /* likely */;
    return v20;
}
