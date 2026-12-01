/* sub_140055390 @ 0x140055390
 * 69 bytes, 3 blocks, 18 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140055390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140055390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055390_2) == 244, "");

// 0x140055390 sub_140055390 (69 bytes)
// likely: that there is no result (heuristic)
void sub_140055390(void *a1, void *a2, struct s_140055390_2 *a3)
{
    uint128_t v1, v2;
    uint32_t v3;
    void *v4;

    v1 = *(uint128_u *)a1 ^ *(uint128_u *)a3;
    v2 = *(uint128_u *)((void *)a3 + 16);
    v3 = a3->f0xf0_32;
    v4 = (void *)a3 + 32;
    do {
        v1 = aesdec(v1, v2);
        v2 = *(uint128_u *)v4;
        v3 = v3 - 1;
        v4 = v4 + 16;
    } while (v3 != 0);
    *(uint128_u *)a2 = aesdeclast(v1, v2);
    return;
}
