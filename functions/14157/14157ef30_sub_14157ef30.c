/* sub_14157ef30 @ 0x14157ef30
 * 11 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14157ef30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ef30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef30_0) == 100, "");

// 0x14157ef30 sub_14157ef30 (11 bytes)
// likely: the result (heuristic)
int8_t sub_14157ef30(struct s_14157ef30_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)(a1->f0x60_32 >> 2) & 1;
    *(uint8_t *)a2 = v1;
    return v1;
}
