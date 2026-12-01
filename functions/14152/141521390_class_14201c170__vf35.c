/* class_14201c170::vf35 @ 0x141521390
 * name: class_14201c170::vf35 (vtable); C name class_14201c170__vf35
 * 467 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415213af sub_1413caf30
 *   0x1415213cc (indirect)
 *   0x1415213fd sub_141382830
 *   0x141521474 (indirect)
 *   0x141521497 (indirect)
 *   0x1415214d5 (indirect)
 *   0x141521529 sub_14138eb00
 *   0x141521546 sub_1414c91d0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c170::vf17 at 0x141508428, through class_14201c170::vf35
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141521390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* struct s_141521390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_1) == 120, "");

struct s_141521390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141521390_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_32) == 32, "");

struct s_141521390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15544];
    uint64_t f0x3cb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_33) == 15552, "");

struct s_141521390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_34) == 32, "");

struct s_141521390_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141521390_35 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_35) == 25, "");

struct s_141521390_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_36) == 16, "");

struct s_141521390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521390_37) == 24, "");

// 0x141521390 class_14201c170__vf35 (467 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf35(struct class_14201c170 *this, struct s_141521390_1 *a2)
{
    struct s_141521390_32 *v1;
    uint64_t v2, v4, v16;
    void *v3, *v5, *v6, *v8, *v10, *v14, *v15, *v18;
    int64_t v7;
    struct s_141521390_35 *v9, *v12, *v13, *v17;
    struct s_141521390_36 *v11;
    struct s_141521390_37 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (struct s_141521390_32 *)a2->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_141521390_32 *)sub_1413caf30(a2);
    }
    v2 = a2->f0x6d_8;
    shadow_2 = (uint64_t)&v1->f0x18_64;
    v3 = (void *)a2 + (v2 << 2);
    v4 = VCALL(v3, 1)(v3) /* likely */;
    v5 = (void *)(this->f0x10_64 + 0x3cb8);
    *(uint64_u *)shadow_1 = v4;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    v7 = sub_141382830(v5, (void *)v1 + 24, *(uint32_u *)(v1->f0x18_64 + 28) & *(uint64_u *)(v6 + 8));
    if (v7 < 0) {
        return;
    }
    v8 = v6 + ((v7 * 3 + 3) << 3);
    if (v8 == NULL) {
        return;
    }
    v9 = *(ptr_u *)(v8 + 8);
    shadow_3 = (uint64_t)v9;
    if (v9 == NULL) {
        v10 = (void *)v1 + 24;
        sub_1414c91d0(this->f0x10_64 + 0x3cb8, v10);
        return;
    }
    v11 = *(ptr_u *)shadow_1;
    v12 = NULL;
    v13 = NULL;
    do {
        v14 = (void *)v11->f0x0_64;
        v15 = (void *)v11->f0x8_64;
        *(uint8_t *)shadow_1 = 0;
        v16 = VTCALL(v14, 30)(v11) /* likely */;
        VTCALL(v15, 3)((void *)v11 + 8, v16, (void *)v9 + 8, (void *)v9 + 32, shadow_1) /* likely */;
        v17 = (struct s_141521390_35 *)v9->f0x10_64;
        if (v9->f0x18_8 == 0) {
            VCALL(v9, 0)(v9, 1) /* likely */;
        } else if (v12 != NULL) {
            v13->f0x10_64 = (uint64_t)v9;
            v9->f0x10_64 = 0;
            v13 = v9;
        } else {
            v9->f0x10_64 = 0;
            v12 = v9;
            v13 = v9;
        }
        v9 = v17;
    } while (v9 != NULL);
    v10 = (void *)shadow_2;
    v18 = (void *)shadow_3;
    if (v12 != NULL) {
        if (v12 == v18) {
            return;
        }
        v19 = (struct s_141521390_37 *)shadow_0;
        *(ptr_u *)shadow_1 = v12;
        sub_14138eb00(v19->f0x10_64 + 0x3cb8, v10, shadow_1);
        return;
    }
    this = (struct class_14201c170 *)shadow_0;
    sub_1414c91d0(this->f0x10_64 + 0x3cb8, v10);
    return;
}
