/* sub_1414de480 @ 0x1414de480
 * 692 bytes, 45 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414de4b7 (indirect)
 *   0x1414de4cd class_142012310::class_142012310
 *   0x1414de4e6 sub_141375930
 *   0x1414de506 (indirect)
 *   0x1414de51b class_14201c118::class_14201c118
 *   0x1414de536 sub_141533150
 *   0x1414de54a sub_141533150
 *   0x1414de587 sub_141533150
 *   0x1414de5af sub_141375930
 *   0x1414de5cf (indirect)
 *   0x1414de5e4 class_14201c148::class_14201c148
 *   0x1414de602 sub_141533150
 *   0x1414de619 sub_141533150
 *   0x1414de659 sub_141533150
 *   0x1414de687 (indirect)
 *   0x1414de699 class_14201c0e8::class_14201c0e8
 *   0x1414de707 sub_141384a90
 *   0x1414de719 (indirect)
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414de480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_1414de480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414de480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_0) == 24, "");

struct s_1414de480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17160];
    uint64_t f0x4350_64; /* struct s_1414de480_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_32) == 17240, "");

struct class_142012310; /* likely: a class, its layout is in types.h */

struct class_1420122c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_14201c118; /* likely: a class, its layout is in types.h */

struct s_1414de480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1414de480_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_33) == 56, "");

struct s_1414de480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414de480_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1414de480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_34) == 40, "");

struct s_1414de480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1414de480_37 * */
    uint8_t _pad_0x38[64];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[39];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_35) == 161, "");

struct class_14201c148; /* likely: a class, its layout is in types.h */

struct class_14201c0e8; /* likely: a class, its layout is in types.h */

struct s_1414de480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_36) == 32, "");

struct s_1414de480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de480_37) == 32, "");

// 0x1414de480 sub_1414de480 (692 bytes)
// likely: that there is no result (heuristic)
void sub_1414de480(struct s_1414de480_0 *a1, struct class_14201c0e0 *a2)
{
    uint8_t v1, v18, v25;
    void *v2, *v12, *v14, *v19, *v21, *v26;
    struct class_14201c0e8 *v3;
    struct class_1420122c8 *v4;
    struct s_1414de480_33 *v5;
    struct s_1414de480_34 *v6, *v16, *v23;
    struct s_1414de480_36 *v7;
    struct s_1414de480_35 *v8, *v17, *v24;
    uint32_t v9;
    bool v10;
    struct s_1414de480_37 *v11;
    struct class_14201c148 *v13;
    uint64_t v15, v22;
    struct class_14201c118 *v20;
    struct class_142012310 *v27;

    v1 = a2->f0x10_32;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            if ((v1 & 0x10) == 0) {
                v2 = *(ptr_u *)(a1->f0x10_64 + 64);
                v3 = (struct class_14201c0e8 *)VCALL(v2, 10)(v2, 88, 0) /* likely */;
                if (v3 == NULL) {
                    a2->vt->vf0(a2, 1) /* likely */;
                    return;
                }
                v4 = (struct class_1420122c8 *)class_14201c0e8__ctor(v3, a2, a1->f0x10_64);
                if (v4 == NULL) {
                    a2->vt->vf0(a2, 1) /* likely */;
                    return;
                }
                v5 = (struct s_1414de480_33 *)v4->f0x20_64;
                v6 = *(ptr_u *)(a1->f0x10_64 + 0x4350);
                while (v6 != NULL) {
                    v7 = (struct s_1414de480_36 *)v5->f0x30_64;
                    v8 = (struct s_1414de480_35 *)v6->f0x20_64;
                    if (v7 == NULL) {
                        v9 = v8->f0x28_32;
                        if (v9 == -1) goto continue_b40;
                        v10 = v9 == v5->f0x28_32;
                    } else {
                        v11 = (struct s_1414de480_37 *)v8->f0x30_64;
                        if (v11 == NULL) goto continue_b40;
                        v10 = v11->f0x18_64 == v7->f0x18_64;
                    }
                    if (v10) {
                        v8->f0x25_8 = 1;
                    }
                continue_b40:
                    v6 = (struct s_1414de480_34 *)v6->f0x8_64;
                }
            } else {
                if (sub_141375930((void *)a2 + 24) == 0) {
                    a2->vt->vf0(a2, 1) /* likely */;
                    return;
                }
                v12 = *(ptr_u *)(a1->f0x10_64 + 64);
                v13 = (struct class_14201c148 *)VCALL(v12, 10)(v12, 56, 0) /* likely */;
                if (v13 == NULL) {
                    a2->vt->vf0(a2, 1) /* likely */;
                    return;
                }
                v4 = (struct class_1420122c8 *)class_14201c148__ctor(v13, a2, a1);
                if (v4 == NULL) {
                    a2->vt->vf0(a2, 1) /* likely */;
                    return;
                }
                v14 = (void *)(v4->f0x20_64 + 160);
                if (sub_141533150(v14, 0) != 0) {
                    v15 = sub_141533150(v14, 0);
                    v16 = *(ptr_u *)(a1->f0x10_64 + 0x4350);
                    while (v16 != NULL) {
                        v17 = (struct s_1414de480_35 *)v16->f0x20_64;
                        v18 = v17->f0xa0_8;
                        if (v18 == 0 || v18 == 10) goto continue_b27;
                        if (v15 == sub_141533150((void *)v17 + 160, 0)) {
                            v17->f0x25_8 = 1;
                        }
                    continue_b27:
                        v16 = (struct s_1414de480_34 *)v16->f0x8_64;
                    }
                }
            }
        } else {
            if (sub_141375930((void *)a2 + 24) == 0) {
                a2->vt->vf0(a2, 1) /* likely */;
                return;
            }
            v19 = *(ptr_u *)(a1->f0x10_64 + 64);
            v20 = (struct class_14201c118 *)VCALL(v19, 10)(v19, 64, 0) /* likely */;
            if (v20 == NULL) {
                a2->vt->vf0(a2, 1) /* likely */;
                return;
            }
            v4 = (struct class_1420122c8 *)class_14201c118__ctor(v20, a2, a1);
            if (v4 == NULL) {
                a2->vt->vf0(a2, 1) /* likely */;
                return;
            }
            v21 = (void *)(v4->f0x20_64 + 120);
            if (sub_141533150(v21, 0) != 0) {
                v22 = sub_141533150(v21, 0);
                v23 = *(ptr_u *)(a1->f0x10_64 + 0x4350);
                while (v23 != NULL) {
                    v24 = (struct s_1414de480_35 *)v23->f0x20_64;
                    v25 = v24->f0x78_8;
                    if (v25 == 0 || v25 == 10) goto continue_b14;
                    if (v22 == sub_141533150((void *)v24 + 120, 0)) {
                        v24->f0x25_8 = 1;
                    }
                continue_b14:
                    v23 = (struct s_1414de480_34 *)v23->f0x8_64;
                }
            }
        }
    } else {
        v26 = *(ptr_u *)(a1->f0x10_64 + 64);
        v27 = (struct class_142012310 *)VCALL(v26, 10)(v26, 56, 0) /* likely */;
        if (v27 == NULL) {
            a2->vt->vf0(a2, 1) /* likely */;
            return;
        }
        v4 = (struct class_1420122c8 *)class_142012310__ctor(v27, a2, a1->f0x10_64);
    }
    if (v4 == NULL) {
        a2->vt->vf0(a2, 1) /* likely */;
        return;
    }
    sub_141384a90(a1->f0x10_64, v4);
    return;
}
