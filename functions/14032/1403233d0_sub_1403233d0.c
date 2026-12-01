/* sub_1403233d0 @ 0x1403233d0
 * 446 bytes, 29 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b86d0
 * calls:
 *   0x14032340a sub_14038f5c0
 *   0x140323422 sub_14032afe0
 *   0x1403234bd sub_140339080
 *   0x1403234c9 sub_14033a1d0
 *   0x1403234e4 sub_140330290
 *   0x14032350d sub_140330290
 *   0x14032351d sub_140330700
 *   0x14032355c sub_140313610
 *   0x140323569 sub_1417096b8
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3f0 g_1423de3f0 read|write 8
 * interface:
 *   signature: void sub_1403233d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1403233d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_1) == 16, "");

struct s_1403233d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[460];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[40];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[24];
    uint64_t f0x230_64; /* pointer */
    uint8_t _pad_0x238[376];
    uint64_t f0x3b0_64; /* struct s_1403233d0_1 * */
    uint64_t f0x3b8_64; /* struct s_1403233d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_0) == 960, "");

struct s_1403233d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403233d0_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403233d0_34 * */
    uint64_t f0x58_64; /* struct s_1403233d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_32) == 96, "");

struct s_1403233d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403233d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_33) == 72, "");

struct s_1403233d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_34) == 492, "");

struct s_1403233d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403233d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403233d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403233d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403233d0_36) == 136, "");

// 0x1403233d0 sub_1403233d0 (446 bytes)
// likely: that there is no result (heuristic)
void sub_1403233d0(struct s_1403233d0_0 *a1, struct s_1403233d0_1 *a2)
{
    struct s_1403233d0_1 *v1, *v4, *v11;
    int32_t v2, v10;
    struct s_1403233d0_32 *v3;
    void *v5, *v8;
    struct s_1403233d0_33 *v6;
    struct s_1403233d0_35 *v7;
    struct s_1403233d0_36 *v9;

    if (a2 != NULL) {
        if (a1->f0x3b8_64 == 0) {
            v1 = (struct s_1403233d0_1 *)sub_14038f5c0(200) /* likely */;
            if (v1 != NULL) {
                v1 = (struct s_1403233d0_1 *)sub_14032afe0(v1, a2, 0);
            }
            a1->f0x3b8_64 = (uint64_t)v1;
            if (a1->f0x18_32 != 0) {
                if ((int32_t)(a1->f0x1e8_32 - a1->f0x214_32) >= 1) {
                    v2 = 0;
                    do {
                        v3 = *(ptr_u *)(a1->f0x230_64 + ((int64_t)v2 << 3));
                        v4 = (struct s_1403233d0_1 *)a1->f0x3b8_64;
                        v5 = (void *)v4->f0x8_64;
                        v6 = (struct s_1403233d0_33 *)v3->f0x40_64;
                        while (v6 != NULL) {
                            if (v6 == v5) goto L_140323489;
                            v6 = (struct s_1403233d0_33 *)v6->f0x40_64;
                        }
                        if (v5 != NULL) goto continue_b23;
                    L_140323489:
                        if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x1000000) == 0 || v3 == NULL) {
                            sub_140330700(v4, v3, 0);
                        } else {
                            v7 = (struct s_1403233d0_35 *)v3->f0x58_64;
                            if (v7 == NULL) {
                                sub_140330290(v4, 0, v3);
                            } else {
                                v8 = *(ptr_u *)&g_1423de3f0;
                                if (v8 == NULL) {
                                    *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
                                    sub_14033a1d0();
                                    v8 = *(ptr_u *)&g_1423de3f0;
                                    if (v8 == NULL) {
                                        sub_140330290(v4, v3->f0x58_64, v3);
                                        goto continue_b23;
                                    }
                                }
                                v9 = (struct s_1403233d0_36 *)v7->f0x50_64;
                                if (v9 == NULL) {
                                    sub_140330290(v4, 0, v3);
                                } else {
                                    while (v9 != v8) {
                                        v9 = (struct s_1403233d0_36 *)v9->f0x80_64;
                                        if (v9 == NULL) {
                                            sub_140330290(v4, 0, v3);
                                            goto continue_b23;
                                        }
                                    }
                                    sub_140330290(v4, v3->f0x58_64, v3);
                                }
                            }
                        }
                    continue_b23:
                        v10 = v2 + 1;
                        v2 = v10;
                    } while (v2 < (int32_t)(a1->f0x1e8_32 - a1->f0x214_32));
                    a1->f0x3b0_64 = (uint64_t)a2;
                    return;
                }
            }
        }
    }
    a1->f0x3b0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        return;
    }
    v11 = (struct s_1403233d0_1 *)a1->f0x3b8_64;
    if (v11 == NULL) {
        return;
    }
    sub_140313610(v11);
    sub_14038f780();
    a1->f0x3b8_64 = (uint64_t)a2;
    return;
}
