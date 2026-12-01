/* sub_1407cb570 @ 0x1407cb570
 * 698 bytes, 38 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cb58e sub_1407d48c0
 *   0x1407cb5b9 sub_1407d48c0
 *   0x1407cb5e3 sub_1407d48c0
 *   0x1407cb5eb sub_1406c8860
 *   0x1407cb610 sub_1403b9410
 *   0x1407cb61d sub_1406c8860
 *   0x1407cb647 sub_1407d48c0
 *   0x1407cb652 sub_1407d5330
 *   0x1407cb65a sub_1407d48c0
 *   0x1407cb6b6 sub_1407aed30
 *   0x1407cb700 sub_1407acfd0
 *   0x1407cb73b sub_1407b10d0
 *   0x1407cb78a sub_1407aed30
 *   0x1407cb7b6 sub_1407acfd0
 *   0x1407cb7c4 sub_1407d48c0
 *   0x1407cb7f0 sub_1407d48c0
 *   0x1407cb80f sub_1407d48c0
 *   0x1407cb81b sub_1405d54c0
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1407cb570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407cb570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_1) == 12, "");

struct s_1407cb570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_0) == 408, "");

struct s_1407cb570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_32) == 1064, "");

struct s_1407cb570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* struct s_1407cb570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_33) == 944, "");

struct s_1407cb570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407cb570_35 * */
    uint8_t _pad_0x58[664];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_34) == 756, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cb570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407cb570_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_35) == 136, "");

struct s_1407d5330_1; /* likely: accessed elsewhere (types.h) */

struct s_1407cb570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* struct s_1407cb570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_36) == 944, "");

struct s_1407cb570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_37) == 76, "");

struct s_1407cb570_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_1407cb570_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_38) == 40, "");

struct s_1407cb570_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_39) == 10, "");

struct s_1407cb570_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_40) == 40, "");

struct s_1407cb570_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_41) == 1064, "");

struct s_1407cb570_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_1407cb570_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_42) == 1064, "");

struct s_1407cb570_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_43) == 24, "");

struct s_1407cb570_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_1405d54c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb570_44) == 1064, "");

struct s_1405d54c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407cb570 sub_1407cb570 (698 bytes)
// likely: that there is no result (heuristic)
void sub_1407cb570(struct s_1407cb570_0 *a1, struct s_1407cb570_1 *a2)
{
    struct s_1407cb570_34 *v1;
    uint64_t v2, v4, v6, v14, v20;
    struct s_1403b9410_1 *v3;
    struct s_1407cb570_35 *v5;
    int32_t v7, v11, v12, v13, v15, v18, v19, v22, v24;
    uint32_t v8, v10, v21;
    struct s_1407cb570_37 *v9;
    struct s_1407cb570_38 *v16;
    struct s_1407cb570_39 *v17;
    struct s_1407cb570_40 *v23;
    bool v25;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2->f0x8_32 != 0) {
        v1 = *(ptr_u *)(sub_1407d48c0(a1) + 936);
        if (v1 == NULL) {
            v2 = *(uint64_u *)&g_1423b8e68;
            *(uint64_u *)shadow_1 = 0;
            v3 = (struct s_1403b9410_1 *)sub_1407d48c0(a1);
            v1 = (struct s_1407cb570_34 *)sub_1403b9410(sub_1406c8860(), v3, 0, 0, 0, v2, 0, 0);
            if (v1 != NULL) {
                v4 = sub_1406c8860();
                if (v4 != 0) {
                    v5 = (struct s_1407cb570_35 *)v1->f0x50_64;
                    if (v5 == NULL) {
                        v1 = NULL;
                    } else {
                        while ((uint64_t)v5 != v4) {
                            v5 = (struct s_1407cb570_35 *)v5->f0x80_64;
                            if (v5 == NULL) {
                                v1 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            sub_1407d5330(v1, sub_1407d48c0(a1));
            *(ptr_u *)(sub_1407d48c0(a1) + 936) = v1;
        }
        *(uint32_u *)shadow_1 = 0;
        if ((int32_t)a2->f0x8_32 >= 1) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + a2->f0x0_64);
                if (*(uint64_u *)v9->f0x20_64 != (uint64_t)a1) goto continue_b16;
                v10 = (uint32_t)sub_1407aed30(v9, v1, 0, 1, (void *)v9 + 40);
                if (v10 != 0 || v9->f0x48_32 != v10) {
                    v9->f0x48_32 = 1;
                    v8 = 1;
                }
            continue_b16:
                v11 = v7 + 1;
                v6 = v6 + 8;
                v7 = v11;
            } while (v7 < (int32_t)a2->f0x8_32);
            *(uint32_u *)shadow_1 = v8;
            if (v8 != 0) goto L_b19;
        }
        if (v1->f0x2f0_32 == 0) {
        L_b19:
            v1->f0x2f0_32 = 0;
            sub_1407acfd0(v1, 1);
            *(uint32_u *)shadow_1 = 0;
        }
        v12 = a2->f0x8_32;
        if (v12 < 1) {
            v13 = v12;
        } else {
            v14 = 0;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + a2->f0x0_64);
                v17 = (struct s_1407cb570_39 *)v16->f0x20_64;
                if (v17->f0x0_64 == (uint64_t)a1) {
                    sub_1407b10d0(a1, v17->f0x8_16, a2);
                    v16->f0x0_32 = 0;
                }
                v18 = a2->f0x8_32;
                v19 = v15 + 1;
                v14 = v14 + 8;
                v15 = v19;
            } while (v15 < v18);
            v13 = v18;
        }
        if (v13 >= 1) {
            v20 = 0;
            v21 = *(uint32_u *)shadow_1;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v20 + a2->f0x0_64);
                if (*(uint64_u *)v23->f0x20_64 == (uint64_t)a1) {
                    v21 = (uint32_t)sub_1407aed30(v23, v1, 1, 1, (void *)v23 + 40) != 0 ? 1 : v21;
                }
                v24 = v22 + 1;
                v20 = v20 + 8;
                v22 = v24;
            } while (v22 < (int32_t)a2->f0x8_32);
            if (v21 != 0) {
                v1->f0x2f0_32 = 0;
                sub_1407acfd0(v1, 1);
            }
        }
        a1->f0x194_32 = 0;
        v25 = *(uint64_u *)(sub_1407d48c0(a1) + 1056) == 0;
    } else {
        a1->f0x194_32 = 0;
        v25 = *(uint64_u *)(sub_1407d48c0(a1) + 1056) == 0;
    }
    if (!v25) {
        if ((*(uint64_u *)(*(uint64_u *)(sub_1407d48c0(a1) + 1056) + 16) & 0x200000000) == 0) {
            sub_1405d54c0(*(uint64_u *)(sub_1407d48c0(a1) + 1056));
        }
    }
    return;
}
