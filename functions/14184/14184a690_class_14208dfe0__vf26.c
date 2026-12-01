/* class_14208dfe0::vf26 @ 0x14184a690
 * name: class_14208dfe0::vf26 (vtable); C name class_14208dfe0__vf26
 * 340 bytes, 1 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184a6a8 sub_141840640
 *   0x14184a6b9 (indirect)
 *   0x14184a6e2 (indirect)
 *   0x14184a709 (indirect)
 *   0x14184a730 (indirect)
 *   0x14184a757 (indirect)
 *   0x14184a77e (indirect)
 *   0x14184a7a5 (indirect)
 *   0x14184a7b8 (indirect)
 *   0x14184a7cb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208dfe0 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x14208dfe0 vtable_14208dfe0 [code]
 * interface:
 *   signature: void class_14208dfe0__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208dfe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64 */

struct s_14184a690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_1) == 240, "");

struct s_14184a690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_32) == 24, "");

struct s_14184a690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_33) == 12, "");

struct s_14184a690_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_34) == 12, "");

struct s_14184a690_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_35) == 12, "");

struct s_14184a690_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_36) == 12, "");

struct s_14184a690_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a690_37) == 12, "");

// 0x14184a690 class_14208dfe0__vf26 (340 bytes)
// likely: that there is no result (heuristic)
void class_14208dfe0__vf26(struct class_14208dfe0 *this, struct s_14184a690_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v14, *v15;
    struct s_14184a690_32 *v2;
    struct s_14184a690_33 *v4;
    struct s_14184a690_34 *v6;
    struct s_14184a690_35 *v8;
    struct s_14184a690_36 *v10;
    struct s_14184a690_37 *v12;
    uint8_t local_28[32];

    sub_141840640((void *)this + 24, a2, this->f0x8_64);
    v1 = (void *)this->f0x48_64;
    v2 = (struct s_14184a690_32 *)VCALL(v1, 65)(v1, local_28) /* likely */;
    *(uint128_u *)((void *)a2 + 160) = *(uint128_u *)v2;
    a2->f0xb0_64 = v2->f0x10_64;
    v3 = (void *)this->f0x48_64;
    v4 = (struct s_14184a690_33 *)VCALL(v3, 67)(v3, local_28) /* likely */;
    a2->f0xb8_64 = v4->f0x0_64;
    a2->f0xc0_32 = v4->f0x8_32;
    v5 = (void *)this->f0x48_64;
    v6 = (struct s_14184a690_34 *)VCALL(v5, 74)(v5, local_28) /* likely */;
    a2->f0xd0_64 = v6->f0x0_64;
    a2->f0xd8_32 = v6->f0x8_32;
    v7 = (void *)this->f0x48_64;
    v8 = (struct s_14184a690_35 *)VCALL(v7, 73)(v7, local_28) /* likely */;
    a2->f0xc4_64 = v8->f0x0_64;
    a2->f0xcc_32 = v8->f0x8_32;
    v9 = (void *)this->f0x48_64;
    v10 = (struct s_14184a690_36 *)VCALL(v9, 75)(v9, local_28) /* likely */;
    a2->f0xdc_64 = v10->f0x0_64;
    a2->f0xe4_32 = v10->f0x8_32;
    v11 = (void *)this->f0x48_64;
    v12 = (struct s_14184a690_37 *)VCALL(v11, 77)(v11, local_28) /* likely */;
    a2->f0x90_32 = v12->f0x0_32;
    a2->f0x94_32 = v12->f0x4_32;
    a2->f0x98_32 = v12->f0x8_32;
    v13 = (void *)this->f0x48_64;
    a2->f0xe8_32 = (uint32_t)VCALL(v13, 69)(v13) /* likely */;
    v14 = (void *)this->f0x48_64;
    a2->f0xec_32 = (uint32_t)VCALL(v14, 32)(v14) /* likely */;
    v15 = (void *)this->f0x48_64;
    a2->f0x9c_32 = (uint32_t)VCALL(v15, 79)(v15) /* likely */;
    return;
}
