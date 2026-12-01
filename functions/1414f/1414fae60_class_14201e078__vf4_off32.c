/* class_14201e078::vf4_off32 @ 0x1414fae60
 * name: class_14201e078::vf4_off32 (vtable); C name class_14201e078__vf4_off32
 * 691 bytes, 41 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414faec4 sub_1413c4ca0
 *   0x1414faee4 sub_1413c5610
 *   0x1414faef3 sub_1413c5610
 *   0x1414faf10 sub_1413c5580
 *   0x1414faf30 (indirect)
 *   0x1414faf41 sub_1414e60c0
 *   0x1414faf4c sub_1414d8df0
 *   0x1414faf5b sub_1414e77a0
 *   0x1414faf8c sub_1413c4ca0
 *   0x1414fafac sub_1413c5610
 *   0x1414fafbb sub_1413c5610
 *   0x1414fafd8 sub_1413c5580
 *   0x1414faff8 (indirect)
 *   0x1414fb02e (indirect)
 *   0x1414fb065 sub_1413c4ca0
 *   0x1414fb085 sub_1413c5610
 *   0x1414fb094 sub_1413c5610
 *   0x1414fb0b1 sub_1413c5580
 *   0x1414fb0cd (indirect)
 *   0x1414fb0da (indirect)
 *   0x1414fb0f3 (indirect)
 *   0x1414fb0fd __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142022cb8 "visibleRect"
 *   0x142022cc8 "safeRect"
 *   0x142022cd8 "originalRect"
 * class: class_14201e078 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14201e100 vtable_14201e100 [code]
 * interface:
 *   signature: i64@rax class_14201e078__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_1414fae60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414fae60_37 * */
    uint64_t f0xe8_64; /* struct s_1414fae60_32 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_1) == 241, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fae60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fae60_33 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_32) == 105, "");

struct s_1414fae60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fae60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_33) == 32, "");

struct s_1414fae60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fae60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_35) == 28, "");

struct s_1414fae60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_36) == 24, "");

struct s_1414fae60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414fae60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_37) == 40, "");

struct s_1414fae60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_38) == 24, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414fae60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_39) == 28, "");

struct s_1414fae60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fae60_40) == 28, "");

// 0x1414fae60 class_14201e078__vf4_off32 (691 bytes)
// likely: the result (heuristic)
uint64_t class_14201e078__vf4_off32(struct class_14201a6b0 *this, struct s_1414fae60_1 *a2, void *a3, struct s_1414d8df0_0 *a4)
{
    struct s_1414fae60_32 *v1;
    uint64_t v2, v23;
    uint8_t v3, v9, v16;
    struct s_1414fae60_35 *v4;
    struct s_1414fae60_36 *v5, *v11, *v18;
    bool v6, v12, v19;
    uint32_t v7, v13, v20;
    void *v8, *v14, *v15, *v21, *v22;
    struct s_1414fae60_39 *v10;
    struct s_1414fae60_40 *v17;
    uint8_t local_88[16];
    uint8_t local_78;

    v1 = (struct s_1414fae60_32 *)a2->f0xe8_64;
    if (v1->f0x68_8 != 1) {
        v2 = this->vt->vf11__purecall(this) /* likely */;
        return v2;
    }
    v3 = a2->f0xf0_8;
    v4 = (struct s_1414fae60_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), "visibleRect", 11, 0);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if (v3 < 7) {
        if (v4->f0x10_64 == 0) {
            sub_1413c5610(v4);
        }
        v5 = *(ptr_u *)a3;
        if (v5->f0x10_64 == 0) {
            sub_1413c5610(v5);
        }
        v6 = v4->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
    } else {
        v6 = (uint64_t)v4 == *(uint64_u *)a3;
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    if (v6) {
        v8 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
        VCALL(v8, 18)(v8, local_88) /* likely */;
    } else {
        v9 = a2->f0xf0_8;
        v10 = (struct s_1414fae60_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "safeRect", 8, 0);
        v10->f0x18_32 = v10->f0x18_32 + 1;
        if (v9 < 7) {
            if (v10->f0x10_64 == 0) {
                sub_1413c5610(v10);
            }
            v11 = *(ptr_u *)a3;
            if (v11->f0x10_64 == 0) {
                sub_1413c5610(v11);
            }
            v12 = v10->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
        } else {
            v12 = (uint64_t)v10 == *(uint64_u *)a3;
        }
        v13 = v10->f0x18_32;
        v10->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v10);
        }
        if (v12) {
            v14 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
            VCALL(v14, 19)(v14, local_88) /* likely */;
            if (!(*(float_u *)local_88 >= *(float_u *)&local_88[8])) {
                if (!(*(float_u *)&local_88[4] >= *(float_u *)&local_88[12])) goto L_b12;
            }
            v15 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
            *(uint128_u *)local_88 = *(uint128_u *)VCALL(v15, 18)(v15, &local_78) /* likely */;
        } else {
            v16 = a2->f0xf0_8;
            v17 = (struct s_1414fae60_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "originalRect", 12, 0);
            v17->f0x18_32 = v17->f0x18_32 + 1;
            if (v16 < 7) {
                if (v17->f0x10_64 == 0) {
                    sub_1413c5610(v17);
                }
                v18 = *(ptr_u *)a3;
                if (v18->f0x10_64 == 0) {
                    sub_1413c5610(v18);
                }
                v19 = v17->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
            } else {
                v19 = (uint64_t)v17 == *(uint64_u *)a3;
            }
            v20 = v17->f0x18_32;
            v17->f0x18_32 = v20 - 1;
            if (v20 == 1) {
                sub_1413c5580(v17);
            }
            if (!v19) {
                v2 = this->vt->vf11__purecall(this) /* likely */;
                return v2;
            }
            v21 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
            v22 = (void *)VCALL(v21, 1)(v21) /* likely */;
            VCALL(v22, 10)(v22, local_88) /* likely */;
        }
    }
L_b12:
    sub_1414d8df0(a4, sub_1414e60c0(&local_78, a2, local_88), /*out rax*/ &v23);
    if (local_78 >= 5) {
        v23 = sub_1414e77a0(&local_78);
    }
    return (v23 & 0xffffffffffffff00) | 1;
}
