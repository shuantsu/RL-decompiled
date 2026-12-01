/* sub_1403cb060 @ 0x1403cb060
 * 88 bytes, 1 blocks, 22 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403cb060(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cb060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403cb060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb060_0) == 868, "");

// 0x1403cb060 sub_1403cb060 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1403cb060(struct s_1403cb060_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;

    v1 = a1->f0x358_64 + ((int64_t)(int32_t)a1->f0x360_32 << 2) - 4;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = (uint8_t)((v2 + 1) ^ v2) ^ v2;
    v3 = a1->f0x360_32;
    v4 = (void *)a1->f0x358_64;
    *(uint32_u *)(v4 + ((int64_t)a2 << 2)) = (uint8_t)(*(uint32_u *)(v4 + ((int64_t)(int32_t)(v3 - 1) << 2)) - 1) | ((v3 - a2) << 8);
    return;
}
