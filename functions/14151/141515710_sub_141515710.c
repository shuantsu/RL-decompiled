/* sub_141515710 @ 0x141515710
 * 575 bytes, 32 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151575f (indirect)
 *   0x1415157cd sub_141520400
 *   0x141515818 sub_1413c4da0
 *   0x14151583e sub_1413c5580
 *   0x141515850 sub_1413c5580
 *   0x14151589b (indirect)
 *   0x1415158ac sub_14150d380
 *   0x1415158f1 sub_1413c4da0
 *   0x141515911 sub_1413c5580
 *   0x141515923 sub_1413c5580
 * tail calls:
 *   sub_14150d380
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020f70 "ProcessDeclDict(%d, %d) - DeclDict was already processed at ..."
 *   0x142020fb0 "Action buffer dict length exceeded"
 *   0x142020fd8 "<invalid>"
 * interface:
 *   signature: void sub_141515710(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141515710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141515710_32 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_0) == 60, "");

struct s_141515710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_32) == 28, "");

struct s_141515710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_33) == 8, "");

struct s_141515710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141515710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_34) == 48, "");

struct s_141515710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141515710_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_35) == 32, "");

struct s_141515710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_36) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141515710_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_37) == 28, "");

struct s_141515710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_38) == 28, "");

struct s_141515710_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_39) == 8, "");

struct s_141515710_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_40) == 28, "");

struct s_141515710_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515710_41) == 28, "");

// 0x141515710 sub_141515710 (575 bytes)
// likely: that there is no result (heuristic)
void sub_141515710(struct s_141515710_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141515710_32 *v1;
    void *v2, *v9, *v19, *v20;
    uint32_t v3, v4, v7, v14, v15, v22, v23, v24, v25;
    uint64_t v5, v6, v11, v12, v17;
    struct s_1413c4fb0_0 *v8;
    struct s_141515710_37 *v10;
    struct s_141515710_38 *v13;
    struct s_141515710_39 *v16;
    struct s_141515710_40 *v18;
    struct s_141515710_41 *v21;
    struct s_141515710_33 *v26;
    uint64_t local_48;

    v1 = (struct s_141515710_32 *)a1->f0x10_64;
    if (v1->f0x18_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
        if (*(uint8_t *)v2 == 0) {
            v2 = NULL;
        }
    }
    v3 = a1->f0x38_32;
    if (v3 == (uint32_t)a3) {
        return;
    }
    if (v3 == -1) {
        a1->f0x38_32 = a3;
        v4 = ((uint32_t)*(uint8_t *)(v2 + (uint32_t)(a3 + 4)) << 8) | *(uint8_t *)(v2 + (uint32_t)(a3 + 3));
        sub_141520400((void *)a1 + 24, v4);
        if (v4 == 0) {
            return;
        }
        v5 = (uint32_t)a3 + 2;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560);
            v9 = v2 + (uint32_t)(v5 + 3);
            local_48 = (uint64_t)v9;
            v10 = (struct s_141515710_37 *)sub_1413c4da0(v8, v9);
            v10->f0x18_32 = v10->f0x18_32 + 1;
            v11 = v6 << 3;
            v12 = a1->f0x18_64 + v11;
            v10->f0x18_32 = v10->f0x18_32 + 1;
            v13 = *(ptr_u *)v12;
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v13);
            }
            *(ptr_u *)v12 = v10;
            v15 = v10->f0x18_32;
            v10->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v10);
            }
            if (*(uint8_t *)v9 != 0) {
                for (;;) {
                    if ((uint32_t)v5 < a4) goto continue_141515864;
                    v16 = (struct s_141515710_39 *)a5;
                    if ((uint8_t)VCALL(v16, 1)(v16) /* likely */ != 0) {
                        sub_14150d380(v16, "Action buffer dict length exceeded") /* likely */;
                    }
                    if (v7 >= v4) {
                        return;
                    }
                    v17 = v4 - v7;
                    for (;;) {
                        v18 = (struct s_141515710_40 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), "<invalid>");
                        v18->f0x18_32 = v18->f0x18_32 + 1;
                        v19 = (void *)a1->f0x18_64;
                        v18->f0x18_32 = v18->f0x18_32 + 1;
                        v20 = v19 + v11;
                        v21 = *(ptr_u *)v20;
                        v22 = v21->f0x18_32;
                        v21->f0x18_32 = v22 - 1;
                        if (v22 == 1) {
                            sub_1413c5580(v21);
                        }
                        *(ptr_u *)v20 = v18;
                        v23 = v18->f0x18_32;
                        v18->f0x18_32 = v23 - 1;
                        if (v23 == 1) {
                            sub_1413c5580(v18);
                        }
                        if (v17 == 1) {
                            return;
                        }
                        v11 = v11 + 8;
                        v17 = v17 - 1;
                    }
                continue_141515864:
                    v24 = (uint32_t)v5 + 1;
                    if (*(uint8_t *)(v2 + ((uint32_t)v5 + 4)) != 0) {
                        v5 = v24;
                    } else {
                        v5 = v24;
                        break;
                    }
                }
            }
            v25 = v7 + 1;
            if (v25 >= v4) break;
            v5 = (uint32_t)v5 + 1;
            v6 = v6 + 1;
            v7 = v25;
        }
    } else {
        v26 = (struct s_141515710_33 *)a5;
        if ((uint8_t)VCALL(v26, 1)(v26) /* likely */ != 0) {
            *(uint32_u *)&a5 = a1->f0x38_32;
            sub_14150d380(v26, "ProcessDeclDict(%d, %d) - DeclDict was already processed at %d", (uint32_t)a3, a4) /* likely */; return;
        }
    }
    return;
}
