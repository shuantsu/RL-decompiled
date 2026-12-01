/* sub_1410804e0 @ 0x1410804e0
 * 29 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410804e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410804e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410804e0_1) == 12, "");

struct s_1410804e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410804e0_32) == 852, "");

// 0x1410804e0 sub_1410804e0 (29 bytes)
// likely: the result (heuristic)
struct s_1410804e0_1 *sub_1410804e0(void *a1, struct s_1410804e0_1 *a2)
{
    struct s_1410804e0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(a1 - 16);
    v2 = v1->f0x350_32;
    a2->f0x0_64 = v1->f0x348_64;
    a2->f0x8_32 = v2;
    return a2;
}
