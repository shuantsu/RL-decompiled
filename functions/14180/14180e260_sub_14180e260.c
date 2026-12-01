/* sub_14180e260 @ 0x14180e260
 * 17 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14180e260(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14180e260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14180e260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e260_1) == 64, "");

struct s_14180e260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e260_32) == 56, "");

// 0x14180e260 sub_14180e260 (17 bytes)
// likely: the result (heuristic)
void *sub_14180e260(uint64_t a1, struct s_14180e260_1 *a2)
{
    if (a2 != NULL) {
        return *(ptr_u *)(a2->f0x38_64 + 48);
    }
    return NULL;
}
