/* sub_1403607e0 @ 0x1403607e0
 * 484 bytes, 30 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036084c (indirect)
 *   0x140360880 sub_1403a9c70
 *   0x140360891 (indirect)
 *   0x1403608b0 sub_1403a9c70
 *   0x1403608c1 (indirect)
 *   0x1403608e1 sub_1403a9c70
 *   0x1403608f2 (indirect)
 *   0x1403608fc sub_140375010
 *   0x140360919 sub_1403702b0
 *   0x140360975 sub_1403378d0
 *   0x140360999 sub_1403702b0
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403607e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403607e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403607e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1403607e0_32 * */
    uint64_t f0x30_64; /* struct s_1403607e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_1) == 56, "");

struct s_1403607e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403607e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_0) == 88, "");

struct s_1403607e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint64_t f0x1_64; /* struct s_1403607e0_33 * */
    uint64_t f0x9_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_32) == 17, "");

struct s_1403607e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403607e0_35 * */
    uint8_t _pad_0x48[80];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[52];
    uint64_t f0xd0_64; /* struct s_140375010_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_33) == 216, "");

struct s_1403607e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_34) == 8, "");

struct s_140375010_3; /* likely: accessed elsewhere (types.h) */

struct s_1403607e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403607e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_35) == 88, "");

struct s_1403607e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_36) == 489, "");

struct s_1403607e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403607e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403607e0_37) == 136, "");

// 0x1403607e0 sub_1403607e0 (484 bytes)
// likely: that there is no result (heuristic)
void sub_1403607e0(struct s_1403607e0_0 *a1, struct s_1403607e0_1 *a2, uint64_t a3)
{
    struct s_1403607e0_32 *v1, *v8;
    uint8_t v2;
    struct s_1403607e0_33 *v3;
    uint64_t v4, v6, v13, v14, v15, v19;
    struct s_1403607e0_0 *v5;
    void *v7, *v9, *v11, *v20;
    struct s_1403607e0_34 *v10;
    struct s_140375010_3 *v12;
    struct s_1403607e0_35 *v16;
    struct s_1403607e0_37 *v17, *v18;

    v1 = (struct s_1403607e0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_64;
    v3 = (struct s_1403607e0_33 *)v1->f0x1_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x9_64;
    v4 = (int32_t)v3->f0x98_32;
    if (v2 == 0) {
        v5 = a1;
    } else {
        v5 = (struct s_1403607e0_0 *)a2->f0x30_64;
    }
    v6 = v1->f0x9_64;
    v7 = (void *)v5 + v4;
    v8 = (void *)v1 + 17;
    a2->f0x28_64 = (uint64_t)v8;
    v9 = *(ptr_u *)v7;
    if (v9 != NULL) {
        if ((uint32_t)VCALL(v9, 14)(v9, v2, a3, (void *)v1 + 9) /* likely */ != 0) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(v7 + 8) = 0;
        }
    }
    v10 = *(ptr_u *)v7;
    if (v10 == NULL) {
        v11 = v7 + 8;
        if (*(uint64_u *)v11 == 0) {
            v12 = (struct s_140375010_3 *)v3->f0xd0_64;
            if (v12 != NULL) {
                sub_140375010(__noarg, a2, a3, v12);
            } else {
                v13 = *(uint64_u *)(a1->f0x0_64 + 608);
                ((fn_t)v13)(a1, a2, a3, sub_1403a9c70(a1, v6, 0)) /* likely */;
            }
        } else {
            v14 = *(uint64_u *)(a1->f0x0_64 + 608);
            ((fn_t)v14)(a1, a2, a3, sub_1403a9c70(a1, *(uint64_u *)v11, 0)) /* likely */;
        }
    } else {
        v15 = *(uint64_u *)(v10->f0x0_64 + 608);
        ((fn_t)v15)(v10, a2, a3, sub_1403a9c70(v10, *(uint64_u *)(v7 + 8), 0)) /* likely */;
    }
    if (*(uint64_u *)(v7 + 24) != 0) {
        sub_1403702b0(a1, v7, a2, v8, a3);
    }
    if (v2 != 0) {
        return;
    }
    v16 = (struct s_1403607e0_35 *)v3->f0x40_64;
    if (v16 != NULL) {
        if ((*(uint8_t *)(v16->f0x50_64 + 488) & 0x20) != 0) {
            v17 = (struct s_1403607e0_37 *)a1->f0x50_64;
            if (v17 == NULL) {
                return;
            }
            while ((void *)v17 != v16) {
                v17 = (struct s_1403607e0_37 *)v17->f0x80_64;
                if (v17 == NULL) {
                    return;
                }
            }
            v18 = (struct s_1403607e0_37 *)a1->f0x50_64;
            goto L_b25;
        }
    }
    v18 = (struct s_1403607e0_37 *)a1->f0x50_64;
    if (v18 == NULL) {
        return;
    }
    v16 = NULL;
    do {
    L_b25:
        v19 = sub_1403378d0(v18, 0);
        v20 = (void *)((int32_t)v3->f0x98_32 + v19);
        if (*(uint64_u *)(v20 + 24) != 0) {
            sub_1403702b0(__noarg, v20, a2, v8, a3);
        }
        if ((void *)v18 == v16) break;
        v18 = (struct s_1403607e0_37 *)v18->f0x80_64;
    } while (v18 != NULL);
    return;
}
