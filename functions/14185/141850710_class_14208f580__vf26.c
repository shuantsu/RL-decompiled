/* class_14208f580::vf26 @ 0x141850710
 * name: class_14208f580::vf26 (vtable); C name class_14208f580__vf26
 * 774 bytes, 1 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141850728 sub_141840640
 *   0x141850736 (indirect)
 *   0x14185074e (indirect)
 *   0x141850766 (indirect)
 *   0x14185077b (indirect)
 *   0x141850793 (indirect)
 *   0x1418507ab (indirect)
 *   0x1418507c3 (indirect)
 *   0x1418507df (indirect)
 *   0x1418507fb (indirect)
 *   0x141850817 (indirect)
 *   0x141850841 (indirect)
 *   0x14185087c (indirect)
 *   0x1418508b7 (indirect)
 *   0x1418508ec (indirect)
 *   0x141850921 (indirect)
 *   0x141850956 (indirect)
 *   0x141850994 (indirect)
 *   0x1418509af (indirect)
 *   0x1418509bc (indirect)
 *   0x1418509dd (indirect)
 *   0x1418509ea (indirect)
 *   0x1418509ff (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14208f580 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x14208f580 vtable_14208f580 [code]
 * interface:
 *   signature: void class_14208f580__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208f580; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64 */

struct s_141850710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[52];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[8];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_1) == 416, "");

struct s_141850710_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_32) == 16, "");

struct s_141850710_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_33) == 16, "");

struct s_141850710_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_34) == 16, "");

struct s_141850710_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_35) == 16, "");

struct s_141850710_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_36) == 16, "");

struct s_141850710_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141850710_37) == 16, "");

// 0x141850710 class_14208f580__vf26 (774 bytes)
// likely: that there is no result (heuristic)
void class_14208f580__vf26(struct class_14208f580 *this, struct s_141850710_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24,
        *v25, *v26, *v27, *v28, *v29;
    uint64_t v11;
    struct s_141850710_32 *v13;
    struct s_141850710_33 *v15;
    struct s_141850710_34 *v17;
    struct s_141850710_35 *v19;
    struct s_141850710_36 *v21;
    struct s_141850710_37 *v23;
    uint8_t local_28[32];

    sub_141840640((void *)this + 24, a2, this->f0x8_64);
    v1 = (void *)this->f0x48_64;
    a2->f0x90_32 = (uint32_t)VCALL(v1, 80)(v1, 0) /* likely */;
    v2 = (void *)this->f0x48_64;
    a2->f0x94_32 = (uint32_t)VCALL(v2, 80)(v2, 1) /* likely */;
    v3 = (void *)this->f0x48_64;
    a2->f0x98_32 = (uint32_t)VCALL(v3, 80)(v3, 2) /* likely */;
    v4 = (void *)this->f0x48_64;
    a2->f0xa4_32 = (uint32_t)VCALL(v4, 81)(v4, 0) /* likely */;
    v5 = (void *)this->f0x48_64;
    a2->f0x9c_32 = (uint32_t)VCALL(v5, 81)(v5, 1) /* likely */;
    v6 = (void *)this->f0x48_64;
    a2->f0xa0_32 = (uint32_t)VCALL(v6, 81)(v6, 2) /* likely */;
    v7 = (void *)this->f0x48_64;
    *(uint128_u *)((void *)a2 + 168) = *(uint128_u *)VCALL(v7, 82)(v7, local_28) /* likely */;
    v8 = (void *)this->f0x48_64;
    *(uint128_u *)((void *)a2 + 184) = *(uint128_u *)VCALL(v8, 83)(v8, local_28) /* likely */;
    v9 = (void *)this->f0x48_64;
    *(uint128_u *)((void *)a2 + 200) = *(uint128_u *)VCALL(v9, 84)(v9, local_28) /* likely */;
    v10 = (void *)this->f0x48_64;
    v11 = VCALL(v10, 85)(v10, local_28) /* likely */;
    *(uint128_u *)((void *)a2 + 216) = *(uint128_u *)v11;
    *(uint128_u *)((void *)a2 + 232) = *(uint128_u *)(v11 + 16);
    v12 = (void *)this->f0x48_64;
    v13 = (struct s_141850710_32 *)VCALL(v12, 86)(v12, local_28, 0) /* likely */;
    a2->f0xf8_32 = v13->f0x0_32;
    a2->f0xfc_32 = v13->f0x4_32;
    a2->f0x100_32 = v13->f0x8_32;
    a2->f0x104_32 = v13->f0xc_32;
    v14 = (void *)this->f0x48_64;
    v15 = (struct s_141850710_33 *)VCALL(v14, 86)(v14, local_28, 1) /* likely */;
    a2->f0x108_32 = v15->f0x0_32;
    a2->f0x10c_32 = v15->f0x4_32;
    a2->f0x110_32 = v15->f0x8_32;
    a2->f0x114_32 = v15->f0xc_32;
    v16 = (void *)this->f0x48_64;
    v17 = (struct s_141850710_34 *)VCALL(v16, 86)(v16, local_28, 2) /* likely */;
    a2->f0x118_32 = v17->f0x0_32;
    a2->f0x11c_32 = v17->f0x4_32;
    a2->f0x120_32 = v17->f0x8_32;
    a2->f0x124_32 = v17->f0xc_32;
    v18 = (void *)this->f0x48_64;
    v19 = (struct s_141850710_35 *)VCALL(v18, 88)(v18, local_28) /* likely */;
    a2->f0x138_32 = v19->f0x0_32;
    a2->f0x13c_32 = v19->f0x4_32;
    a2->f0x140_32 = v19->f0x8_32;
    a2->f0x144_32 = v19->f0xc_32;
    v20 = (void *)this->f0x48_64;
    v21 = (struct s_141850710_36 *)VCALL(v20, 87)(v20, local_28) /* likely */;
    a2->f0x128_32 = v21->f0x0_32;
    a2->f0x12c_32 = v21->f0x4_32;
    a2->f0x130_32 = v21->f0x8_32;
    a2->f0x134_32 = v21->f0xc_32;
    v22 = (void *)this->f0x48_64;
    v23 = (struct s_141850710_37 *)VCALL(v22, 89)(v22, local_28) /* likely */;
    a2->f0x148_32 = v23->f0x0_32;
    a2->f0x14c_32 = v23->f0x4_32;
    a2->f0x150_32 = v23->f0x8_32;
    a2->f0x154_32 = v23->f0xc_32;
    v24 = (void *)this->f0x48_64;
    VCALL(v24, 90)(v24, (void *)a2 + 344, (void *)a2 + 356) /* likely */;
    v25 = (void *)this->f0x48_64;
    VCALL(v25, 91)(v25, (void *)a2 + 372, (void *)a2 + 384) /* likely */;
    v26 = (void *)this->f0x48_64;
    a2->f0x18c_32 = (uint32_t)VCALL(v26, 32)(v26) /* likely */;
    v27 = (void *)this->f0x48_64;
    VCALL(v27, 92)(v27, (void *)a2 + 400, (void *)a2 + 404) /* likely */;
    v28 = (void *)this->f0x48_64;
    a2->f0x198_32 = (uint32_t)VCALL(v28, 97)(v28) /* likely */;
    v29 = (void *)this->f0x48_64;
    a2->f0x19c_32 = (uint32_t)VCALL(v29, 69)(v29) /* likely */;
    return;
}
