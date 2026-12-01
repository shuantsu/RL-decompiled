/* sub_14186f9e0 @ 0x14186f9e0
 * 199 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186fa5a sub_1417ead80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14186f9e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186f9e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f9e0_0) == 28, "");

struct s_14186f9e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f9e0_1) == 28, "");

struct s_14186f9e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186f9e0_32) == 12, "");

// 0x14186f9e0 sub_14186f9e0 (199 bytes)
// likely: the result (heuristic)
struct s_14186f9e0_1 *sub_14186f9e0(struct s_14186f9e0_0 *a1, struct s_14186f9e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_14186f9e0_32 *v6;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];

    v1 = a1->f0x8_32;
    v2 = a1->f0x18_32;
    v3 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    local_68 = a1->f0x0_32 ^ 0x80000000;
    local_64 = a1->f0x4_32 ^ 0x80000000;
    local_60 = v1 ^ 0x80000000;
    v5 = a1->f0xc_32;
    v6 = (struct s_14186f9e0_32 *)sub_1417ead80((void *)a1 + 12, local_5c, &local_68);
    a2->f0x0_32 = v6->f0x0_32;
    a2->f0x4_32 = v6->f0x4_32;
    a2->f0x8_32 = v6->f0x8_32;
    a2->f0xc_32 = v5 ^ 0x80000000;
    a2->f0x10_32 = v4 ^ 0x80000000;
    a2->f0x14_32 = v3 ^ 0x80000000;
    a2->f0x18_32 = v2;
    return a2;
}
