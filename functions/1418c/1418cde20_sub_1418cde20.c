/* sub_1418cde20 @ 0x1418cde20
 * 421 bytes, 7 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cde4a (indirect)
 *   0x1418cde77 (indirect)
 *   0x1418cde8a (indirect)
 *   0x1418cde9f (indirect)
 *   0x1418cdeb2 (indirect)
 *   0x1418cdebf (indirect)
 *   0x1418cdecc (indirect)
 *   0x1418cdee2 (indirect)
 *   0x1418cdef7 (indirect)
 *   0x1418cdf14 (indirect)
 *   0x1418cdf33 (indirect)
 *   0x1418cdf5c (indirect)
 *   0x1418cdf73 (indirect)
 *   0x1418cdf7d (indirect)
 *   0x1418cdf8f (indirect)
 *   0x1418cdf9f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418cde20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418cde20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1418cde20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_0) == 64, "");

struct s_1418cde20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_3) == 16, "");

struct s_1418cde20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_1) == 128, "");

struct s_1418cde20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_32) == 104, "");

struct s_1418cde20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_33) == 12, "");

struct s_1418cde20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_34) == 16, "");

struct s_1418cde20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cde20_35) == 40, "");

// 0x1418cde20 sub_1418cde20 (421 bytes)
// likely: the result (heuristic)
void *sub_1418cde20(struct s_1418cde20_0 *a1, struct s_1418cde20_1 *a2, void *a3, struct s_1418cde20_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1418cde20_32 *v1, *v2;
    uint128_t v3;
    struct s_1418cde20_33 *v4;
    struct s_1418cde20_34 *v5;
    struct s_1418cde20_35 *v6;
    void *v7, *v8, *v9, *v10;
    uint8_t local_28[16];

    a2->f0x64_32 = (uint32_t)VCALL(a3, 19)(a3) /* likely */ | 0x4000;
    a2->f0x40_32 = *(uint32_u *)(*(uint64_u *)a4->f0x0_64 + 84);
    v1 = *(ptr_u *)a4->f0x0_64;
    a2->f0x3c_32 = v1->f0x64_32;
    a2->f0x60_16 = (uint16_t)VCALL(a3, 25)(a3, __noarg, v1) /* likely */;
    v2 = *(ptr_u *)a4->f0x0_64;
    a2->f0x38_16 = (uint16_t)VCALL(v2, 22)(v2) /* likely */;
    *(uint128_u *)((void *)a2 + 108) = *(uint128_u *)VCALL(a3, 27)(a3, local_28) /* likely */;
    a2->f0x28_64 = VCALL(a3, 8)(a3) /* likely */;
    a2->f0x30_64 = VCALL(a3, 6)(a3) /* likely */;
    a2->f0x20_64 = VCALL(a3, 9)(a3) /* likely */;
    a2->f0x8_64 = a6;
    a2->f0x62_16 = (uint16_t)VCALL(a3, 12)(a3) /* likely */;
    a2->f0x10_64 = a4->f0x8_64;
    v3 = VCALL(a3, 23)(a3) /* likely */;
    a2->f0x7c_32 = 0;
    a2->f0x68_32 = v3;
    v4 = (struct s_1418cde20_33 *)VCALL(a3, 13)(a3, local_28) /* likely */;
    a2->f0x44_32 = v4->f0x0_32;
    a2->f0x48_32 = v4->f0x4_32;
    a2->f0x4c_32 = v4->f0x8_32;
    v5 = (struct s_1418cde20_34 *)VCALL(a3, 14)(a3, local_28) /* likely */;
    v6 = (struct s_1418cde20_35 *)a5;
    a2->f0x50_32 = v5->f0x0_32;
    a2->f0x54_32 = v5->f0x4_32;
    a2->f0x58_32 = v5->f0x8_32;
    v7 = (void *)v6->f0x18_64;
    a2->f0x5c_32 = v5->f0xc_32;
    v8 = (void *)VCALL(v7, 15)(v7, a2) /* likely */;
    a1->f0x3c_32 = a1->f0x3c_32 + 1;
    if (v8 == NULL) {
        return v8;
    }
    VCALL(v8, 5)(v8, a3) /* likely */;
    v9 = (void *)v6->f0x18_64;
    if ((uint32_t)VCALL(v9, 5)(v9) /* likely */ != 4) {
        v10 = (void *)v6->f0x20_64;
        VCALL(v10, 5)(v10, v8) /* likely */;
    }
    if (a2->f0x10_64 == 0) {
        a4->f0x8_64 = VCALL(v8, 122)(v8) /* likely */;
    }
    return v8;
}
