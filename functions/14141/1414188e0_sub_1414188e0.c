/* sub_1414188e0 @ 0x1414188e0
 * 237 bytes, 4 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414189af sub_141360190
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414188e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414188e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1414188e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414188e0_0) == 64, "");

struct s_1414188e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414188e0_1) == 32, "");

struct s_1414188e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1414188e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414188e0_32) == 64, "");

// 0x1414188e0 sub_1414188e0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_1414188e0(struct s_1414188e0_0 *a1, struct s_1414188e0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_1414188e0_32 *v2;

    v1 = a1->f0x28_64;
    v2 = (struct s_1414188e0_32 *)a1->f0x38_64;
    v3 = v1 & 0xfffffffffffff000;
    v4 = *(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    a2->f0x0_32 = *(uint32_u *)(v4 + 16);
    a2->f0x4_32 = *(uint32_u *)(v4 + 20);
    a2->f0x8_32 = *(uint32_u *)(v4 + 24);
    a2->f0xc_32 = *(uint32_u *)(v4 + 28);
    a2->f0x10_32 = *(uint32_u *)(v4 + 32);
    a2->f0x14_32 = *(uint32_u *)(v4 + 36);
    a2->f0x18_32 = *(uint32_u *)(v4 + 40);
    a2->f0x1c_32 = *(uint32_u *)(v4 + 44);
    while (v2 != NULL) {
        v5 = v2->f0x28_64;
        v6 = v5 & 0xfffffffffffff000;
        sub_141360190(a2, (*(uint64_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)(uint32_t)((int64_t)(v5 - v6 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 16);
        v2 = (struct s_1414188e0_32 *)v2->f0x38_64;
    }
    return;
}
