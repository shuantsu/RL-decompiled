/* sub_14096dc30 @ 0x14096dc30
 * 69 bytes, 10 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_14096dc30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096dc30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096dc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14096dc30_0 * */
    uint64_t f0xe0_64; /* struct s_14096dc30_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096dc30_0) == 232, "");

struct s_14096dc30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14096dc30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096dc30_16) == 88, "");

struct s_14096dc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14096dc30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096dc30_32) == 136, "");

// 0x14096dc30 sub_14096dc30 (69 bytes)
// likely: the result (heuristic)
void *sub_14096dc30(struct s_14096dc30_0 *a1, void *a2)
{
    struct s_14096dc30_16 *v1;
    struct s_14096dc30_32 *v2;

    do {
        v1 = (struct s_14096dc30_16 *)a1->f0xe0_64;
        if (v1 == NULL) goto continue_14096dc61;
        if (a2 == NULL) {
            return (void *)v1;
        }
        v2 = (struct s_14096dc30_32 *)v1->f0x50_64;
        if (v2 == NULL) goto continue_14096dc61;
        while (v2 != a2) {
            v2 = (struct s_14096dc30_32 *)v2->f0x80_64;
            if (v2 == NULL) goto continue_14096dc61;
        }
        return (void *)v1;
    continue_14096dc61:
        a1 = (struct s_14096dc30_0 *)a1->f0xd8_64;
    } while (a1 != NULL);
    return (void *)a1;
}
