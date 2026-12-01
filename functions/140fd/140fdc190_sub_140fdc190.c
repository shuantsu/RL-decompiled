/* sub_140fdc190 @ 0x140fdc190
 * 95 bytes, 8 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fdc190(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc190_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140fdc190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc190_2) == 56, "");

struct s_140fdc190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc190_32) == 44, "");

// 0x140fdc190 sub_140fdc190 (95 bytes)
// likely: the result (heuristic)
void *sub_140fdc190(uint64_t a1, void *a2, struct s_140fdc190_2 *a3, uint32_t a4)
{
    struct s_140fdc190_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    if (a3 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v1 = (struct s_140fdc190_32 *)a3->f0x30_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (void *)v1->f0x20_64;
    v3 = v2 + (uint64_t)v1->f0x28_32 * 12;
    for (; v2 != v3; v2 = (uint64_t)v2 + 12) {
        if (*(uint32_u *)v2 == a4) break;
    }
    v4 = v2 == v3 ? 0 : (uint64_t)v2 + 4;
    if (v4 != 0) {
        *(uint64_u *)a2 = *(uint64_u *)v4;
        return a2;
    }
    *(uint64_u *)a2 = 0;
    return a2;
}
