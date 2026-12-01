/* class_142022220::vf4 @ 0x1414f6570
 * name: class_142022220::vf4 (vtable); C name class_142022220__vf4
 * 473 bytes, 31 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f65ac (indirect)
 *   0x1414f65c5 sub_1413cda30
 *   0x1414f65db (indirect)
 *   0x1414f660b (indirect)
 *   0x1414f663a sub_1413c4da0
 *   0x1414f665a (indirect)
 *   0x1414f666e sub_1413c5580
 *   0x1414f6697 (indirect)
 *   0x1414f66b4 (indirect)
 *   0x1414f66c2 sub_1415329e0
 *   0x1414f66d6 (indirect)
 *   0x1414f66e4 sub_141532a30
 *   0x1414f6702 sub_1414fd6f0
 *   0x1414f6715 sub_1414dc8a0
 *   0x1414f6728 sub_1414e77a0
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142022220::vf33 at 0x1414fef1e, through class_142022220::vf4
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414f6570_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_3) == 40, "");

struct s_1414f6570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_1) == 8, "");

struct s_1414f6570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f6570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_32) == 32, "");

struct s_1414f6570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f6570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_33) == 24, "");

struct s_1414f6570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414f6570_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_34) == 88, "");

struct s_1414f6570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_35) == 110, "");

struct s_1414f6570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[122];
    uint64_t f0xe8_64; /* struct s_1414f6570_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_36) == 240, "");

struct s_1414f6570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f6570_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_37) == 48, "");

struct s_1414f6570_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f6570_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_38) == 32, "");

struct s_1414f6570_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_39) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f6570_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_40) == 28, "");

struct s_1414f6570_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6570_41) == 28, "");

// 0x1414f6570 class_142022220__vf4 (473 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf4(struct class_142022220 *this, struct s_1414f6570_1 *a2, void *a3, struct s_1414f6570_3 *a4, uint8_t a5)
{
    struct s_1414f6570_32 *v1;
    struct s_1414f6570_33 *v2;
    struct s_1414f6570_35 *v3;
    void *v4, *v7, *v12, *v16, *v18;
    struct s_1414f6570_36 *v5, *v6;
    struct s_1414f6570_40 *v8;
    uint64_t v9, v13, v14;
    struct s_1414f6570_41 *v10;
    uint32_t v11, v17;
    uint8_t v15;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f6570_32 *)this->f0x8_64;
    v2 = (struct s_1414f6570_33 *)v1->f0x18_64;
    v3 = *(ptr_u *)(v2->f0x10_64 + 80);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_1414f6570_36 *)VCALL(v4, 30)(v4) /* likely */;
    if (a5 == 0) {
        v6 = v5;
    } else {
        v6 = (struct s_1414f6570_36 *)sub_1413cda30(a2, v1);
        if (v6 == NULL) goto L_b5;
        v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
        v6 = (struct s_1414f6570_36 *)VCALL(v7, 1)(v7) /* likely */;
        if (v6 == NULL) goto L_b5;
        a2 = (void *)v6 + 8;
    }
    if (a2 != NULL) {
        local_38 = 0;
        v8 = (struct s_1414f6570_40 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24) + 1560), a3);
        shadow_0 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = VCALL(a2, 4)(a2, v5, &shadow_0, &local_38) /* likely */;
        v10 = (struct s_1414f6570_41 *)shadow_0;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
        if ((uint8_t)v9 != 0) {
            if (local_38 == 9) {
                if ((uint32_t)VCALL(a2, 2)(a2) /* likely */ - 6 > 38) {
                    v12 = NULL;
                } else {
                    v13 = sub_1415329e0(a2);
                    if (v13 == 0) {
                        v12 = NULL;
                    } else {
                        v12 = (void *)(v13 + 32);
                    }
                }
                if ((uint32_t)VCALL(a2, 2)(a2) /* likely */ - 2 <= 3) {
                    v14 = sub_141532a30(a2);
                    if (v14 != 0) {
                        v12 = (void *)(v14 + 8);
                    }
                }
                sub_1414fd6f0(&local_38, v5, v12, &local_38);
            }
            sub_1414dc8a0(v2, v5, &local_38, a4);
            v15 = 1;
        } else {
            if (a4 != NULL) {
                if (((uint8_t)(a4->f0x18_32 >> 6) & 1) != 0) {
                    v16 = (void *)a4->f0x10_64;
                    VCALL(v16, 2)(v16, a4, a4->f0x20_64) /* likely */;
                    a4->f0x10_64 = 0;
                }
                a4->f0x18_32 = 0;
            }
            v15 = 0;
        }
        if (local_38 >= 5) {
            sub_1414e77a0(&local_38);
        }
        return v15;
    }
L_b5:
    if (a4 != NULL) {
        v17 = a4->f0x18_32;
        if (((uint8_t)(v17 >> 6) & 1) == 0) {
            v6 = (struct s_1414f6570_36 *)(uint64_t)(v17 >> 6);
        } else {
            v18 = (void *)a4->f0x10_64;
            VCALL(v18, 2)(v18, a4, a4->f0x20_64, /*out rax*/ &v6) /* likely */;
            a4->f0x10_64 = 0;
        }
        a4->f0x18_32 = 0;
    }
    return 0;
}
