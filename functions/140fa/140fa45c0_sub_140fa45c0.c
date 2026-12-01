/* sub_140fa45c0 @ 0x140fa45c0
 * 110 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fa45c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa45c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa45c0_0) == 12, "");

struct s_140fa45c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa45c0_32) == 16, "");

// 0x140fa45c0 sub_140fa45c0 (110 bytes)
// likely: the result (heuristic)
void *sub_140fa45c0(struct s_140fa45c0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    int32_t v2, v3, v6, v7, v9, v10;
    uint64_t v4, v5, v8;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        *(ptr_u *)a2 = v1;
        return a2;
    }
    v2 = a1->f0x8_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (uint32_t)v2;
        v5 = 0;
        do {
            v6 = v4 + v5;
            v7 = (v6 - (v6 >> 31)) >> 1;
            v8 = *(uint64_u *)(v1 + ((int64_t)v7 << 4) + 8) + 8;
            v9 = *(uint64_u *)v8 >= a3 ? (uint32_t)v7 : (uint32_t)v4;
            v10 = *(uint64_u *)v8 >= a3 ? (uint32_t)v5 : (uint32_t)(v7 + 1);
            v4 = (uint32_t)v9;
            v5 = (uint32_t)v10;
        } while (v10 < v9);
        v3 = v9;
    }
    *(ptr_u *)a2 = v1 + ((int64_t)v3 << 4);
    return a2;
}
