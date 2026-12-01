/* sub_14169ad50 @ 0x14169ad50
 * 57 bytes, 1 blocks, 13 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14169ad50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169ad50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ad50_1) == 96, "");

struct s_14169ad50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ad50_0) == 408, "");

// 0x14169ad50 sub_14169ad50 (57 bytes)
// likely: that there is no result (heuristic)
void sub_14169ad50(struct s_14169ad50_0 *a1, struct s_14169ad50_1 *a2, void *a3, void *a4, uint32_t a5)
{
    *(uint8_t *)(a5 + *(uint64_u *)a4) = *(uint8_t *)(((uint32_t)((uint64_t)(*(uint32_u *)a2->f0x58_64 * *(int16_u *)a3 + 4) >> 3) & 0x3ff) + a1->f0x190_64 + 128);
    return;
}
