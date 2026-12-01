/* sub_141597fa0 @ 0x141597fa0
 * 30 bytes, 3 blocks, 10 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141597fa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141597fa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597fa0_0) == 104, "");

struct s_141597fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597fa0_32) == 110, "");

// 0x141597fa0 sub_141597fa0 (30 bytes)
void sub_141597fa0(struct s_141597fa0_0 *a1, void *a2)
{
    struct s_141597fa0_32 *v1;

    v1 = (struct s_141597fa0_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        *(uint8_t *)a2 = *(uint8_t *)((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2) + 104) & 1;
        return;
    }
    *(uint8_t *)a2 = (uint8_t)(uint64_t)v1;
    return;
}
