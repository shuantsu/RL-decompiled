/* sub_140df2af0 @ 0x140df2af0
 * 676 bytes, 38 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df2b41 (indirect)
 *   0x140df2b6e (indirect)
 *   0x140df2b8a (indirect)
 *   0x140df2bcb (indirect)
 *   0x140df2d11 (indirect)
 *   0x140df2d80 __security_check_cookie
 * structure: 21 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df2af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df2af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140df2af0_36 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140df2af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_1) == 48, "");

struct s_140df2af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_0) == 124, "");

struct s_140df2af0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_32) == 2, "");

struct s_140df2af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140df2af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_33) == 24, "");

struct s_140df2af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df2af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_34) == 88, "");

struct s_140df2af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df2af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_35) == 136, "");

struct s_140df2af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2af0_36) == 160, "");

// 0x140df2af0 sub_140df2af0 (676 bytes)
// likely: that there is no result (heuristic)
void sub_140df2af0(struct s_140df2af0_0 *a1, struct s_140df2af0_1 *a2)
{
    struct s_140df2af0_32 *v1, *v4, *v9, *v11, *v12, *v28, *v31;
    uint64_t v2, v3, v5, v7, v8, v10, v14, v17, v19, v25, v26, v32;
    void *v6, *v18, *v24;
    int32_t v13, v15, v20, v27;
    int64_t v16;
    struct s_140df2af0_33 *v21;
    struct s_140df2af0_34 *v22;
    struct s_140df2af0_35 *v23;
    uint8_t v29, v30, v33, v34;
    uint16_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_140df2af0_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_d0 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_d0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_140df2af0_32 *)a2->f0x28_64;
    local_c8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c8;
    v9 = (struct s_140df2af0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    if (local_d0 == 0) {
        return;
    }
    v11 = (struct s_140df2af0_32 *)a2->f0x28_64;
    v12 = (void *)v11 + 2;
    local_d8 = v11->f0x0_16;
    local_c0 = (uint64_t)v12;
    a2->f0x28_64 = (uint64_t)v12;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v13 >= (int32_t)a1->f0x78_32) {
            a2->f0x28_64 = (uint64_t)local_d8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            return;
        }
        v17 = v14 << 7;
        v18 = (void *)local_d0;
        for (;;) {
            v19 = v17 + a1->f0x70_64;
            v20 = *(uint32_u *)(v19 + 32);
            if (v20 >= 1) {
                v21 = *(ptr_u *)(v19 + 24);
                v22 = (struct s_140df2af0_34 *)v21->f0x10_64;
                if (v22 != NULL) {
                    if (v18 != NULL) {
                        v23 = (struct s_140df2af0_35 *)v22->f0x50_64;
                        if (v23 == NULL) goto L_b22;
                        while (v23 != v18) {
                            v23 = (struct s_140df2af0_35 *)v23->f0x80_64;
                            if (v23 == NULL) goto L_b22;
                        }
                    }
                    if (v15 < v20) {
                        v24 = (void *)v21 + ((v16 + ((v16 + 1) << 1)) << 3);
                        for (;;) {
                            v25 = *(uint64_u *)v24;
                            v15 = v15 + 1;
                            v16 = v16 + 1;
                            if (v25 != 0) break;
                            if (v16 >= v20) goto L_b22;
                            v24 = v24 + 24;
                        }
                        *(uint64_u *)v8 = v25;
                        v18 = (void *)local_d0;
                    }
                }
            }
        L_b22:
            v26 = *(uint64_u *)v8;
            if (v26 != 0) break;
            v27 = v13 + 1;
            v14 = v14 + 1;
            if (v27 >= (int32_t)a1->f0x78_32) {
                if (v26 != 0) {
                    v13 = v27;
                    v15 = 0;
                    v16 = 0;
                    break;
                }
                a2->f0x28_64 = (uint64_t)local_d8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                return;
            }
            v17 = v17 + 128;
            v15 = 0;
            v16 = 0;
            v13 = v27;
        }
        v28 = (struct s_140df2af0_32 *)a2->f0x28_64;
        v29 = v28->f0x0_8;
        if (v29 == 48) {
            v30 = v29;
        } else {
            v30 = v29;
            v31 = v28;
            while (v30 != 49) {
                v32 = v28->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v28->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v32 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v28 = (struct s_140df2af0_32 *)a2->f0x28_64;
                v33 = v28->f0x0_8;
                if (v33 == 48) {
                    v31 = v28;
                    v30 = v33;
                    break;
                }
                v30 = v33;
                v31 = v28;
            }
            v28 = v31;
            v12 = (struct s_140df2af0_32 *)local_c0;
        }
        v34 = v28->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v28->f0x1_8;
        if (v34 != 49) goto continue_140df2d3b;
        a2->f0x28_64 = (uint64_t)v12;
    continue_140df2d3b:
        if (v30 == 48) break;
    }
    return;
}
