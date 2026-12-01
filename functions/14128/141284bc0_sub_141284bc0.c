/* sub_141284bc0 @ 0x141284bc0
 * 427 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284bce __chkstk
 *   0x141284c03 sub_1411f2410
 *   0x141284c1b sub_1411f2410
 *   0x141284c40 sub_1411f2410
 *   0x141284c58 sub_1411f2410
 *   0x141284c73 sub_1411f2410
 *   0x141284c8b sub_1411f2410
 *   0x141284cb5 sub_1411ec540
 *   0x141284cc5 sub_1411ec790
 *   0x141284cd3 sub_1411e8120
 *   0x141284cdd sub_1411ec540
 *   0x141284ceb sub_1411ec540
 *   0x141284d05 sub_1411ec790
 *   0x141284d14 sub_1411e8120
 *   0x141284d1e sub_1411ec540
 *   0x141284d2a sub_1411ec540
 *   0x141284d38 sub_1411ec790
 *   0x141284d4b sub_1411ec540
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141284bc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_141284bc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284bc0_0) == 40, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141284bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284bc0_32) == 56, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e8120_0; /* likely: accessed elsewhere (types.h) */

struct s_141284bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411e8120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284bc0_33) == 40, "");

struct s_141284bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284bc0_34) == 72, "");

// 0x141284bc0 sub_141284bc0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_141284bc0(struct s_141284bc0_0 *a1)
{
    uint64_t v1, v4, v5;
    bool v2;
    void *v3;
    struct s_141284bc0_32 *v6;
    struct s_1411ec790_0 *v7;
    struct s_1411ec790_0 *v8;
    struct s_1411ec790_0 *v9;
    uint32_t v10, v12, v14;
    int32_t v11, v13, v16;
    struct s_141284bc0_34 *v15;

    __chkstk();
    v1 = a1 == NULL ? 0 : (uint64_t)a1 + 40;
    v2 = v1 == 0;
    if (v2) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = *(ptr_u *)(v1 + 8);
        v4 = *(uint64_u *)v1;
    }
    if ((uint32_t)sub_1411f2410(a1->f0x18_64) != 24) {
        v5 = sub_1411f2410(a1->f0x18_64);
        v6 = (struct s_141284bc0_32 *)a1->f0x20_64;
        if ((uint32_t)v5 != 23) {
            v7 = NULL;
        } else {
            v7 = (struct s_1411ec790_0 *)v6->f0x8_64;
        }
    } else {
        v6 = (struct s_141284bc0_32 *)a1->f0x20_64;
        v7 = (struct s_1411ec790_0 *)v6->f0x30_64;
    }
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((uint32_t)sub_1411f2410(a1->f0x18_64) != 22) {
        if ((uint32_t)sub_1411f2410(a1->f0x18_64) != 24) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)(a1->f0x20_64 + 32);
        }
    } else {
        v8 = *(ptr_u *)(a1->f0x20_64 + 32);
    }
    if ((uint32_t)sub_1411f2410(a1->f0x18_64) != 22) {
        if ((uint32_t)sub_1411f2410(a1->f0x18_64) != 24) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(a1->f0x20_64 + 16);
        }
    } else {
        v9 = *(ptr_u *)(a1->f0x20_64 + 16);
    }
    if (v2) {
        return;
    }
    if ((int32_t)sub_1411ec540(v9) >= 1) {
        v10 = 0;
        for (;;) {
            sub_1411e8120(sub_1411ec790(v9, v10), v4, v3);
            v11 = v10 + 1;
            if (v11 < (int32_t)sub_1411ec540(v9)) {
                v10 = v11;
            } else {
                break;
            }
        }
    }
    if ((int32_t)sub_1411ec540(v7) >= 1) {
        v12 = 0;
        for (;;) {
            sub_1411e8120(*(uint64_u *)(sub_1411ec790(v7, v12) + 32), v4, v3);
            v13 = v12 + 1;
            if (v13 < (int32_t)sub_1411ec540(v7)) {
                v12 = v13;
            } else {
                break;
            }
        }
    }
    if ((int32_t)sub_1411ec540(v8) >= 1) {
        v14 = 0;
        for (;;) {
            v15 = (struct s_141284bc0_34 *)sub_1411ec790(v8, v14);
            if (v15 != NULL) {
                v15->f0x40_64 = v1;
            }
            v16 = v14 + 1;
            if (v16 < (int32_t)sub_1411ec540(v8)) {
                v14 = v16;
            } else {
                break;
            }
        }
    }
    return;
}
