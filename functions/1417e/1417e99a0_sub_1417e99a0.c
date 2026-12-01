/* sub_1417e99a0 @ 0x1417e99a0
 * 46 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e99b7 sub_141858c60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417e99a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9f30_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417e99a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[412];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e99a0_2) == 414, "");

struct s_1417e99a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[412];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e99a0_1) == 414, "");

struct s_1417e99a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e99a0_16) == 8, "");

// 0x1417e99a0 sub_1417e99a0 (46 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e99a0(void *a1, struct s_1417e99a0_1 *a2, struct s_1417e99a0_2 *a3)
{
    struct s_1417e99a0_16 *v1;

    v1 = (struct s_1417e99a0_16 *)sub_141858c60(a1 + 88, a2->f0x19c_16, a3->f0x19c_16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x4_32;
}
