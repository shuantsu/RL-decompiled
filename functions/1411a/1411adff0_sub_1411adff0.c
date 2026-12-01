/* sub_1411adff0 @ 0x1411adff0
 * 48 bytes, 7 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411adff0(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411adff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411adff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adff0_0) == 2472, "");

struct s_1411adff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411adff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adff0_32) == 1552, "");

struct s_1411adff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[26];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411adff0_33) == 40, "");

// 0x1411adff0 sub_1411adff0 (48 bytes)
// likely: the result (heuristic)
void *sub_1411adff0(struct s_1411adff0_0 *a1, uint16_t a2)
{
    struct s_1411adff0_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
    v2 = 0;
    while (v1->f0x8_16 != a2) {
        v2 = v2 + 1;
        if (v2 >= 28) {
            return NULL;
        }
        v1 = (void *)v1 + 40;
    }
    if (v1->f0x24_32 == 0) {
        v1 = NULL;
    }
    return (void *)v1;
}
