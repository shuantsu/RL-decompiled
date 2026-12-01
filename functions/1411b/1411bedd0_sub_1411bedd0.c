/* sub_1411bedd0 @ 0x1411bedd0
 * 81 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411bedd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bedd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7168];
    uint64_t f0x1c00_64; /* struct s_1411bedd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bedd0_0) == 7176, "");

struct s_1411bedd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bedd0_1) == 64, "");

struct s_1411bedd0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[30];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bedd0_32) == 34, "");

// 0x1411bedd0 sub_1411bedd0 (81 bytes)
// likely: the result (heuristic)
void *sub_1411bedd0(struct s_1411bedd0_0 *a1, struct s_1411bedd0_1 *a2, void *a3)
{
    struct s_1411bedd0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_1411bedd0_32 *)a1->f0x1c00_64;
    v2 = a2->f0x3c_32;
    v3 = v1->f0x0_16;
    if (v2 == v3) {
        return (void *)v1 + 4;
    }
    if (v2 == (uint32_t)((uint64_t)v3 + 1) && v1->f0x20_16 != v3) {
        if (a2->f0x4_32 - 21 <= 1) {
            *(uint32_u *)a3 = 1;
            return (void *)(a1->f0x1c00_64 + 16);
        }
    }
    return NULL;
}
