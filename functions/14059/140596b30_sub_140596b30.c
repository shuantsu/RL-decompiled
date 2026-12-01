/* sub_140596b30 @ 0x140596b30
 * 44 bytes, 5 blocks, 14 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140596b30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140589af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140596b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140596b30_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596b30_0) == 32, "");

struct s_140596b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140596b30_32) == 24, "");

// 0x140596b30 sub_140596b30 (44 bytes)
// likely: the result (heuristic)
int32_t sub_140596b30(struct s_140596b30_0 *a1)
{
    struct s_140596b30_32 *v1;
    void *v2;

    v1 = (struct s_140596b30_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->f0x10_64 = a1->f0x18_64;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        *(uint64_u *)v2 = a1->f0x10_64;
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
