/* sub_14096b300 @ 0x14096b300
 * 96 bytes, 9 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14096b300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096b300_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096b300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b300_0) == 140, "");

struct s_14096b300_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b300_2) == 228, "");

struct s_14096b300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b300_32) == 104, "");

// 0x14096b300 sub_14096b300 (96 bytes)
// likely: the result (heuristic)
void *sub_14096b300(struct s_14096b300_0 *a1, uint64_t a2, struct s_14096b300_2 *a3)
{
    int32_t v1, v3;
    void *v2;
    int64_t v4;

    if (a3 == NULL) {
        return NULL;
    }
    v1 = a3->f0xe0_32;
    if ((uint32_t)v1 != a1->f0x88_32) {
        return NULL;
    }
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a3->f0xd8_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)(*(uint64_u *)v2 + 96) != a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return NULL;
        }
        v2 = v2 + 8;
        v3 = v3 + 1;
    }
    if (v3 != -1) {
        return *(ptr_u *)(a1->f0x80_64 + ((int64_t)v3 << 3));
    }
    return NULL;
}
