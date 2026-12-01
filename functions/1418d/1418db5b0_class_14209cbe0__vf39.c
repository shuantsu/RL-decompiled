/* class_14209cbe0::vf39 @ 0x1418db5b0
 * name: class_14209cbe0::vf39 (vtable); C name class_14209cbe0__vf39
 * 352 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418db5c7 (indirect)
 *   0x1418db5dc (indirect)
 *   0x1418db5f1 (indirect)
 *   0x1418db606 (indirect)
 *   0x1418db619 (indirect)
 *   0x1418db62e (indirect)
 *   0x1418db643 (indirect)
 *   0x1418db65d (indirect)
 *   0x1418db684 (indirect)
 *   0x1418db6c3 (indirect)
 * tail calls:
 *   sub_14183b4e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209cbe0 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x14209cbe0 vtable_14209cbe0 [code]
 * interface:
 *   signature: void class_14209cbe0__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_1418db5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db5b0_1) == 244, "");

struct s_1418db5b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db5b0_32) == 12, "");

struct s_1418db5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db5b0_33) == 28, "");

struct s_1418db5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db5b0_34) == 28, "");

// 0x1418db5b0 class_14209cbe0__vf39 (352 bytes)
// likely: that there is no result (heuristic)
void class_14209cbe0__vf39(struct class_14209cbe0 *this, struct s_1418db5b0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v10, *v12;
    struct s_1418db5b0_32 *v9;
    struct s_1418db5b0_33 *v11;
    struct s_1418db5b0_34 *v13;
    uint64_t v14;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = (void *)this->f0x30_64;
    a2->f0x88_32 = (uint32_t)VCALL(v1, 56)(v1) /* likely */;
    v2 = (void *)this->f0x30_64;
    a2->f0x8c_32 = (uint32_t)VCALL(v2, 58)(v2) /* likely */;
    v3 = (void *)this->f0x30_64;
    a2->f0xe0_32 = (uint32_t)VCALL(v3, 60)(v3) /* likely */;
    v4 = (void *)this->f0x30_64;
    a2->f0xe4_32 = (uint32_t)VCALL(v4, 62)(v4) /* likely */;
    v5 = (void *)this->f0x30_64;
    a2->f0xe8_32 = (uint32_t)VCALL(v5, 64)(v5) /* likely */;
    v6 = (void *)this->f0x30_64;
    a2->f0xec_32 = (uint32_t)VCALL(v6, 66)(v6) /* likely */;
    v7 = (void *)this->f0x30_64;
    a2->f0xf0_32 = (uint32_t)VCALL(v7, 68)(v7) /* likely */;
    v8 = (void *)this->f0x30_64;
    v9 = (struct s_1418db5b0_32 *)VCALL(v8, 70)(v8, local_38) /* likely */;
    a2->f0x90_64 = v9->f0x0_64;
    a2->f0x98_32 = v9->f0x8_32;
    v10 = (void *)this->f0x30_64;
    v11 = (struct s_1418db5b0_33 *)VCALL(v10, 72)(v10, local_28) /* likely */;
    a2->f0xa8_32 = v11->f0x8_32;
    a2->f0xac_32 = v11->f0xc_32;
    a2->f0xb0_32 = v11->f0x10_32;
    a2->f0xb4_32 = v11->f0x14_32;
    v12 = (void *)this->f0x30_64;
    a2->f0xb8_32 = v11->f0x18_32;
    v13 = (struct s_1418db5b0_34 *)VCALL(v12, 74)(v12, local_28) /* likely */;
    v14 = this->f0x8_64;
    a2->f0xc8_32 = v13->f0x8_32;
    a2->f0xcc_32 = v13->f0xc_32;
    a2->f0xd0_32 = v13->f0x10_32;
    a2->f0xd4_32 = v13->f0x14_32;
    a2->f0xd8_32 = v13->f0x18_32;
    sub_14183b4e0((void *)this + 24, a2, v14); return;
}
