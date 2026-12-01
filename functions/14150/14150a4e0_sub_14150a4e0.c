/* sub_14150a4e0 @ 0x14150a4e0
 * 540 bytes, 37 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150a58a sub_1413cda30
 *   0x14150a5b6 (indirect)
 *   0x14150a604 (indirect)
 *   0x14150a653 sub_1415245a0
 *   0x14150a692 sub_1414f2130
 *   0x14150a6ae sub_1414e77a0
 *   0x14150a6bb sub_14135f720
 *   0x14150a6d7 sub_14151f780
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14150a4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414f2130_1; /* likely: accessed elsewhere (types.h) */

struct s_14150a4e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14150a4e0_33 * */
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
    uint64_t f0x10_64; /* struct s_14150a4e0_37 * */
    uint64_t f0x18_64; /* struct s_1415245a0_1 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_2) == 33, "");

struct s_14150a4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14150a4e0_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_32) == 104, "");

struct s_14150a4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_33) == 28, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_14150a4e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_34) == 110, "");

struct s_14150a4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_35) == 110, "");

struct s_14150a4e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_36) == 52, "");

struct s_14150a4e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a4e0_37) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14150a4e0 sub_14150a4e0 (540 bytes)
// likely: the result (heuristic)
int8_t sub_14150a4e0(struct class_14201c170 *this, void *a2, struct s_14150a4e0_2 *a3, struct s_1414f2130_1 *a4, uint32_t a5)
{
    uint64_t rax; // = rax at entry
    struct s_14150a4e0_32 *v1, *v3, *v13;
    uint64_t v2, v12, v14, v16, v22;
    uint32_t v4, v17, v23;
    struct s_14150a4e0_33 *v5, *v7;
    struct s_1413cda30_0 *v6;
    struct s_14150a4e0_34 *v8;
    bool v9;
    void *v10, *v11, *v18;
    struct s_14150a4e0_35 *v15;
    struct s_14150a4e0_36 *v19;
    struct s_14150a4e0_37 *v20;
    struct s_1415245a0_1 *v21;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_14150a4e0_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14150a4e0_32 *)v1->f0x58_64;
    rax = 0;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v3 + (rax << 4)) == 0) break;
        rax = v4 + 1;
        if (rax >= v2) {
            return 0;
        }
        v4 = rax;
    }
    rax = (uint64_t)v4 << 4;
    if (*(uint64_u *)((void *)v3 + rax + 8) == 0) {
        return 0;
    }
    v5 = (struct s_14150a4e0_33 *)a3->f0x0_64;
    if (v5 != NULL) {
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    v6 = (struct s_1413cda30_0 *)a3->f0x8_64;
    v7 = (struct s_14150a4e0_33 *)a3->f0x0_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_14150a4e0_34 *)sub_1413cda30(v6, this->f0x10_64);
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
    }
    v9 = v7 == NULL;
    if (v9) {
        if (v8 == NULL) {
            v10 = NULL;
        } else {
            v11 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
            v12 = VCALL(v11, 1)(v11) /* likely */;
            if (v12 == 0) {
                v10 = NULL;
            } else {
                v10 = (void *)(v12 + 8);
            }
        }
    } else {
        v10 = (void *)v7 + 32;
    }
    v13 = (struct s_14150a4e0_32 *)this->f0x10_64;
    v14 = v13->f0x60_64;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        v13 = (struct s_14150a4e0_32 *)v13->f0x58_64;
        v16 = 0;
        v17 = 0;
        while (*(uint32_u *)((void *)v13 + (v16 << 4)) != 0) {
            v16 = v17 + 1;
            if (v16 >= v14) {
                v15 = NULL;
                goto L_b23;
            }
            v17 = v16;
        }
        v15 = *(ptr_u *)((void *)v13 + ((uint64_t)v17 << 4) + 8);
    }
L_b23:
    v18 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
    v19 = (struct s_14150a4e0_36 *)VCALL(v18, 30)(v18, v14, v13) /* likely */;
    v20 = (struct s_14150a4e0_37 *)a3->f0x10_64;
    local_38 = 8;
    local_20 = 0;
    local_30 = (uint64_t)v20;
    if (v20 != NULL) {
        v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
    }
    v21 = (struct s_1415245a0_1 *)a3->f0x18_64;
    local_28 = 0;
    if (v21 != NULL) {
        sub_1415245a0(&local_30, v21, a3->f0x20_8 & 1);
    }
    v22 = sub_1414f2130(&local_38, a4, v10, v19, a5, (uint32_t)((v19->f0x8_64 - v19->f0x10_64) >> 5) + ((v19->f0x30_32 << 5) - 32), a2);
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    if (!v9) {
        v23 = v7->f0x18_32;
        if ((v23 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v23 - 1;
            sub_14151f780(v7);
        }
    }
    return v22;
}
