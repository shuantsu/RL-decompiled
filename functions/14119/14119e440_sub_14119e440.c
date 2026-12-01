/* sub_14119e440 @ 0x14119e440
 * 47 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14119e440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119e440_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14119e440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_14119e440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e440_0) == 912, "");

struct s_14119e440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e440_32) == 40, "");

// 0x14119e440 sub_14119e440 (47 bytes)
// likely: the result (heuristic)
int32_t sub_14119e440(struct s_14119e440_0 *a1, void *a2, void *a3)
{
    struct s_14119e440_32 *v1;
    uint64_t v2;

    v1 = (struct s_14119e440_32 *)a1->f0x388_64;
    *(uint64_u *)a3 = 0;
    if (v1 != NULL) {
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            *(uint64_u *)a2 = v2;
            *(uint64_u *)a3 = v1->f0x20_64;
            return 1;
        }
    }
    return 0;
}
