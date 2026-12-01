/* class_14201c170::vf49 @ 0x1414ffd40
 * name: class_14201c170::vf49 (vtable); C name class_14201c170__vf49
 * 469 bytes, 26 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x1414ffdfc (indirect)
 *   0x1414ffe23 sub_1413c4da0
 *   0x1414ffe54 sub_1414ff7c0
 *   0x1414ffe74 sub_141533150
 *   0x1414ffe8d (indirect)
 *   0x1414ffe9d sub_141388660
 *   0x1414ffec2 sub_141520960
 * tail calls:
 *   sub_141500429
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x1414fff1a
 *   warning[unproven-stack] at 0x1414ffeff: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14150042e: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x1414ffd95: stack pointer at exit not proven balanced
 * class: class_14201c170 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: ? class_14201c170__vf49(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414ffd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_32) == 104, "");

struct s_1414ffd40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_33) == 110, "");

struct s_1414ffd40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ffd40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_34) == 240, "");

struct s_1414ffd40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ffd40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_35) == 48, "");

struct s_1414ffd40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414ffd40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_36) == 32, "");

struct s_1414ffd40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ffd40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_38) == 28, "");

struct s_1414ffd40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_39) == 124, "");

struct s_1414ffd40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1414ffd40_41 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_40) == 52, "");

struct s_1414ffd40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ffd40_41) == 28, "");

// 0x1414ffd40 class_14201c170__vf49 (469 bytes)
uint64_t class_14201c170__vf49(struct class_14201c170 *this, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t r13; // = r13 at entry
    uint64_t rbp; // = rbp at entry
    struct s_1414ffd40_32 *v1;
    uint64_t v2, v3, v6, v8, v11, v17, v18, v19, v20, v21, v23;
    bool v4;
    void *v5, *v12;
    uint32_t v7, v9;
    struct s_1414ffd40_33 *v10;
    struct s_1414ffd40_34 *v13;
    struct s_1414ffd40_38 *v14;
    struct s_1414ffd40_39 *v15;
    struct s_1414ffd40_40 *v16;
    struct s_1414ffd40_41 *v22;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_50;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = rbx;
    shadow_0 = (uint64_t)this;
    local_8 = rsi;
    local_10 = rdi;
    local_18 = r12;
    local_20 = r14;
    local_28 = r15;
    v1 = (struct s_1414ffd40_32 *)this->f0x10_64;
    v2 = (int32_t)a2;
    v3 = v1->f0x60_64;
    v4 = v3 == 0;
    if (v4) {
        return sub_1414ffd96(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_90), __unset(stack_98), __unset(stack_a0), __unset(stack_a8), __unset(stack_b0), __noarg, __noarg, __noarg, __noarg, __unset(stack_d8));
    }
    v5 = (void *)v1->f0x58_64;
    v6 = 0;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(v5 + (v6 << 4)) == 0) break;
        v6 = v7 + 1;
        if (v6 >= v3) {
            return sub_1414ffd96(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_90), __unset(stack_98), __unset(stack_a0), __unset(stack_a8), __unset(stack_b0), __noarg, __noarg, __noarg, __noarg, __unset(stack_d8));
        }
        v7 = v6;
    }
    if (*(uint64_u *)(v5 + ((uint64_t)v7 << 4) + 8) == 0) {
        return sub_1414ffd96(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_90), __unset(stack_98), __unset(stack_a0), __unset(stack_a8), __unset(stack_b0), __noarg, __noarg, __noarg, __noarg, __unset(stack_d8));
    }
    shadow_2 = r13;
    if (!v4) {
        v8 = 0;
        v9 = 0;
        do {
            if (*(uint32_u *)(v5 + (v8 << 4)) == 0) {
                v10 = *(ptr_u *)(v5 + ((uint64_t)v9 << 4) + 8);
                goto L_b11;
            }
            v8 = v9 + 1;
            v9 = v8;
        } while (v8 < v3);
    }
    v10 = NULL;
L_b11:
    v11 = v10->f0x6d_8;
    shadow_1 = rbp;
    v12 = (void *)v10 + (v11 << 2);
    v13 = (struct s_1414ffd40_34 *)VCALL(v12, 30)(v12) /* likely */;
    local_78 = (uint64_t)v13;
    v14 = (struct s_1414ffd40_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v13->f0xe8_64 + 40) + 24) + 1560), a3);
    local_68 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    local_50 = 0;
    if ((uint8_t)sub_1414ff7c0(v13, &local_68, &local_50, 0, 0, 0, 0) == 0 || local_50 != 6) {
        return sub_14150042f(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_68), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_c8), __unset(stack_d0));
    }
    v15 = (struct s_1414ffd40_39 *)sub_141533150(&local_50, v13);
    if (v15 == NULL) {
        return sub_14150042f(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_68), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_c8), __unset(stack_d0));
    }
    if ((uint32_t)VCALL(&v15->f0x20_64, 2)((void *)v15 + 32) /* likely */ != 7) {
        return sub_14150042f(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_68), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_c8), __unset(stack_d0));
    }
    v16 = (struct s_1414ffd40_40 *)sub_141388660(this->f0x10_64);
    local_70 = (uint64_t)v16;
    v16->f0x30_32 = 0;
    v17 = v16->f0x18_64;
    sub_141520960((void *)v16 + 16, (void *)v16 + 16, 1);
    if (v17 != 0) {
        v18 = __clobbered_rcx;
        v19 = __clobbered_rdx;
        v20 = v15->f0x78_32;
        if (a2 > 5) {
            return sub_141500429(v18, v19, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_68), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_c8), __unset(stack_d0));
        }
        v21 = (uint64_t)*(uint32_u *)((v2 << 2) + 0x141500468) + 0x140000000;
        __indirect_jump(v21, /*rax*/ v2, /*rcx*/ v21, /*rdx*/ 0x140000000, /*rbx*/ v17, /*rbp*/ v15, /*rsi*/ v20, /*rdi*/ (void *)v16 + 16, /*r12*/ a4, /*r13*/ v13, /*r14*/ v2, /*r15*/ 1);
    }
    v19 = v16->f0x10_64 + (v17 << 3);
    v18 = 1 - v17;
    if (v17 == 1) {
        v20 = v15->f0x78_32;
        if (a2 > 5) {
            return sub_141500429(v18, v19, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_68), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_c8), __unset(stack_d0));
        }
        v21 = (uint64_t)*(uint32_u *)((v2 << 2) + 0x141500468) + 0x140000000;
        __indirect_jump(v21, /*rax*/ v2, /*rcx*/ v21, /*rdx*/ 0x140000000, /*rbx*/ v17, /*rbp*/ v15, /*rsi*/ v20, /*rdi*/ (void *)v16 + 16, /*r12*/ a4, /*r13*/ v13, /*r14*/ v2, /*r15*/ 1);
    }
    for (;;) {
        if (v19 != 0) {
            v22 = (struct s_1414ffd40_41 *)v16->f0x28_64;
            *(ptr_u *)v19 = v22;
            v22->f0x18_32 = v22->f0x18_32 + 1;
        }
        v19 = v19 + 8;
        v23 = v18 - 1;
        if (v18 != 1) {
            v18 = v23;
        } else {
            v18 = v23;
            break;
        }
    }
    v20 = v15->f0x78_32;
    if (a2 > 5) {
        return sub_141500429(v18, v19, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_68), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_c8), __unset(stack_d0));
    }
    v21 = (uint64_t)*(uint32_u *)((v2 << 2) + 0x141500468) + 0x140000000;
    __indirect_jump(v21, /*rax*/ v2, /*rcx*/ v21, /*rdx*/ 0x140000000, /*rbx*/ v17, /*rbp*/ v15, /*rsi*/ v20, /*rdi*/ (void *)v16 + 16, /*r12*/ a4, /*r13*/ v13, /*r14*/ v2, /*r15*/ 1);
}
