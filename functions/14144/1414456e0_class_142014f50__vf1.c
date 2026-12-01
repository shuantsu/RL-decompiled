/* class_142014f50::vf1 @ 0x1414456e0
 * name: class_142014f50::vf1 (vtable); C name class_142014f50__vf1
 * 405 bytes, 9 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141445721 (indirect)
 *   0x141445750 sub_14135e0c0
 *   0x1414457f8 sub_14135e760
 *   0x141445811 sub_1414458d0
 *   0x14144581e sub_14135e0c0
 *   0x141445837 sub_14135e3e0
 *   0x141445840 sub_14135e760
 *   0x141445849 sub_14135f700
 *   0x141445852 sub_14135d250
 *   0x14144585a sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014f50 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142014f50 vtable_142014f50 [code]
 * interface:
 *   signature: void class_142014f50__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014f50; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414456e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[48];
    uint64_t f0xb8_64; /* struct s_1414456e0_37 * */
    uint64_t f0xc0_64; /* struct s_1414456e0_37 * */
    uint64_t f0xc8_64; /* struct s_1414456e0_35 * */
    uint64_t f0xd0_64; /* struct s_1414456e0_35 * */
    uint64_t f0xd8_64; /* struct s_1414456e0_33 * */
    uint64_t f0xe0_64; /* struct s_1414456e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_32) == 232, "");

struct s_1414456e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_33) == 16, "");

struct s_1414456e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414456e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_34) == 16, "");

struct s_1414456e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_35) == 16, "");

struct s_1414456e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414456e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_36) == 16, "");

struct s_1414456e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_37) == 16, "");

struct s_1414456e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414456e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414456e0_38) == 16, "");

// 0x1414456e0 class_142014f50__vf1 (405 bytes)
// likely: that there is no result (heuristic)
void class_142014f50__vf1(struct class_142014f50 *this)
{
    struct s_1414456e0_32 *v1, *v3;
    void *v2, *v4, *v11;
    struct s_1414456e0_33 *v5, *v6;
    struct s_1414456e0_35 *v7, *v8;
    struct s_1414456e0_37 *v9, *v10;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[16];

    v1 = (struct s_1414456e0_32 *)this->f0x10_64;
    *(uint128_u *)local_30 = 0;
    v2 = (void *)v1->f0x80_64;
    *(uint128_u *)local_20 = 0;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, local_30) /* likely */;
        local_58 = *(uint64_u *)local_20;
        local_50 = *(uint64_u *)&local_30[8];
    }
    v3 = (struct s_1414456e0_32 *)this->f0x10_64;
    local_40 = (uint64_t)&local_40;
    local_48 = (uint64_t)v3;
    local_38 = (uint64_t)&local_40;
    v4 = (void *)v3 + 32;
    sub_14135e0c0(v4);
    v5 = (struct s_1414456e0_33 *)v3->f0xe0_64;
    if ((void *)v5 != &v3->f0xd8_64) {
        v6 = (struct s_1414456e0_33 *)v3->f0xd8_64;
        v3->f0xd8_64 = (uint64_t)&v3->f0xd8_64;
        v3->f0xe0_64 = (uint64_t)&v3->f0xd8_64;
        v6->f0x8_64 = (uint64_t)&local_40;
        v5->f0x0_64 = local_40;
        *(ptr_u *)(local_40 + 8) = v5;
        local_40 = (uint64_t)v6;
    }
    v7 = (struct s_1414456e0_35 *)v3->f0xd0_64;
    if ((void *)v7 != &v3->f0xc8_64) {
        v8 = (struct s_1414456e0_35 *)v3->f0xc8_64;
        v3->f0xc8_64 = (uint64_t)&v3->f0xc8_64;
        v3->f0xd0_64 = (uint64_t)&v3->f0xc8_64;
        v8->f0x8_64 = (uint64_t)&local_40;
        v7->f0x0_64 = local_40;
        *(ptr_u *)(local_40 + 8) = v7;
        local_40 = (uint64_t)v8;
    }
    v9 = (struct s_1414456e0_37 *)v3->f0xc0_64;
    if ((void *)v9 != &v3->f0xb8_64) {
        v10 = (struct s_1414456e0_37 *)v3->f0xb8_64;
        v3->f0xb8_64 = (uint64_t)&v3->f0xb8_64;
        v3->f0xc0_64 = (uint64_t)&v3->f0xb8_64;
        v10->f0x8_64 = (uint64_t)&local_40;
        v9->f0x0_64 = local_40;
        *(ptr_u *)(local_40 + 8) = v9;
        local_40 = (uint64_t)v10;
    }
    sub_14135e760(v4);
    *(ptr_u *)(this->f0x10_64 + 80) = &local_48;
    sub_1414458d0(&local_48, &local_58);
    v11 = (void *)(this->f0x10_64 + 32);
    sub_14135e0c0(v11);
    *(uint64_u *)(this->f0x10_64 + 80) = 0;
    sub_14135e3e0(this->f0x10_64 + 72);
    sub_14135e760(v11);
    sub_14135f700(this->f0x10_64);
    sub_14135d250((void *)this + 24);
    sub_14135f700(this);
    return;
}
