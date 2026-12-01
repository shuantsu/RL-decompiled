/* class_14201e508::vf3_off32 @ 0x141525000
 * name: class_14201e508::vf3_off32 (vtable); C name class_14201e508__vf3_off32
 * 362 bytes, 23 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141525054 sub_1413c5610
 *   0x141525077 sub_141532d20
 *   0x141525089 sub_1415206f0
 *   0x1415250a8 sub_141528a50
 *   0x1415250f0 atoi (import)
 *   0x14152510c sub_1415206f0
 *   0x141525139 (indirect)
 *   0x14152515e sub_1414d8df0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e508 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201e550 vtable_14201e550 [code]
 * interface:
 *   signature: i8@rax class_14201e508__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_141525000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525000_32 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525000_1) == 241, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141525000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141525000_33 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525000_32) == 56, "");

struct s_141525000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141525000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525000_33) == 32, "");

struct s_141525000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_141525000_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525000_34) == 1560, "");

struct s_141525000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525000_35) == 24, "");

struct s_141525000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525000_36) == 24, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x141525000 class_14201e508__vf3_off32 (362 bytes)
// likely: the result (heuristic)
int8_t class_14201e508__vf3_off32(struct class_14201a6b0 *this, struct s_141525000_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v14, v15, v17, v18;
    struct s_141525000_34 *v2;
    struct s_141525000_35 *v3, *v4;
    bool v5;
    int32_t v6, v12;
    void *v7, *v10, *v13, *v16;
    uint8_t v8, v9, v11;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
    if (a2->f0xf0_8 < 7) {
        v3 = *(ptr_u *)a3;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = *(ptr_u *)a3;
        v5 = *(uint64_u *)(v2->f0x610_64 + 16) == v4->f0x10_64;
    } else {
        v4 = *(ptr_u *)a3;
        v5 = v2->f0x610_64 == (uint64_t)v4;
    }
    if (v5) {
        v6 = (uint32_t)sub_141532d20(a4, 0);
        sub_1415206f0((void *)this - 32, (uint32_t)(v6 < 0 ? 0 : v6));
        *(uint8_t *)((void *)this + 116) = 1;
    } else {
        v7 = (void *)v4->f0x0_64;
        v8 = *(uint8_t *)v7;
        v9 = v8;
        v10 = v7;
        while (v9 != 0) {
            if ((uint8_t)(v9 - 48) > 9) {
                if (*(uint8_t *)v10 != 0) goto L_b7;
                break;
            }
            v10 = v10 + 1;
            v11 = *(uint8_t *)v10;
            v9 = v11;
        }
        v12 = (uint32_t)atoi(v7) /* likely */;
        if (v12 >= 0) {
            *(uint8_t *)((void *)this + 116) = 0;
            if (v12 >= *(int32_u *)((void *)this + 88)) {
                sub_1415206f0((void *)this - 32, (uint32_t)(v12 + 1));
            }
            v13 = (void *)this + 80;
            v14 = (int64_t)v12 << 3;
            if (*(uint64_u *)(v14 + *(uint64_u *)v13) != 0) {
                sub_1414d8df0(*(uint64_u *)(v14 + *(uint64_u *)v13), a4, /*out rax*/ &v15);
                return (v15 & 0xffffffffffffff00) | 1;
            }
            v16 = *(ptr_u *)(a2->f0xe8_64 + 48);
            v17 = VCALL(v16, 10)(v16, 32, 0) /* likely */;
            if (v17 != 0) {
                *(uint8_t *)v17 = 0;
            }
            *(uint64_u *)(v14 + *(uint64_u *)v13) = v17;
            sub_1414d8df0(*(uint64_u *)(v14 + *(uint64_u *)v13), a4, /*out rax*/ &v15);
            return (v15 & 0xffffffffffffff00) | 1;
        }
    }
L_b7:
    v18 = sub_141528a50(this, a2, a3, a4, v1);
    return v18;
}
