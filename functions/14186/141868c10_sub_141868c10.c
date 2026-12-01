/* sub_141868c10 @ 0x141868c10
 * 241 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141868ca8 sub_1417b0ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141868c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141868c10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868c10_2) == 16, "");

struct s_141868c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[28];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[12];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[140];
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868c10_0) == 616, "");

struct s_141868c10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868c10_1) == 12, "");

struct s_141868c10_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868c10_3) == 12, "");

struct s_141868c10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868c10_32) == 16, "");

struct s_141868c10_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868c10_33) == 28, "");

// 0x141868c10 sub_141868c10 (241 bytes)
// likely: that there is no result (heuristic)
void sub_141868c10(struct s_141868c10_0 *a1, struct s_141868c10_1 *a2, struct s_141868c10_2 *a3, struct s_141868c10_3 *a4, uint64_t a5)
{
    struct s_141868c10_32 *v1;
    struct s_141868c10_33 *v2;
    uint8_t local_28[32];

    a1->f0x258_32 = a3->f0x0_32;
    a1->f0x25c_32 = a3->f0x4_32;
    a1->f0x260_32 = a3->f0x8_32;
    a1->f0x264_32 = a3->f0xc_32;
    a1->f0x24c_32 = a2->f0x0_32;
    a1->f0x250_32 = a2->f0x4_32;
    v1 = (struct s_141868c10_32 *)a5;
    a1->f0x254_32 = a2->f0x8_32;
    a1->f0x19c_32 = v1->f0x0_32;
    a1->f0x1a0_32 = v1->f0x4_32;
    a1->f0x1a4_32 = v1->f0x8_32;
    a1->f0x1a8_32 = v1->f0xc_32;
    a1->f0x190_32 = a4->f0x0_32;
    a1->f0x194_32 = a4->f0x4_32;
    a1->f0x198_32 = a4->f0x8_32;
    v2 = (struct s_141868c10_33 *)sub_1417b0ec0((void *)a1 + 588, local_28, (void *)a1 + 372);
    a1->f0x158_32 = v2->f0x0_32;
    a1->f0x15c_32 = v2->f0x4_32;
    a1->f0x160_32 = v2->f0x8_32;
    a1->f0x164_32 = v2->f0xc_32;
    a1->f0x168_32 = v2->f0x10_32;
    a1->f0x16c_32 = v2->f0x14_32;
    a1->f0x170_32 = v2->f0x18_32;
    a1->f0x1ac_32 = a1->f0x1ac_32 + 1;
    a1->f0x1bc_32 = a1->f0x1bc_32 | 0x1000;
    return;
}
