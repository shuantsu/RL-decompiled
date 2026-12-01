/* sub_141736d90 @ 0x141736d90
 * 240 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141736d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141736d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141736d90_16 * */
    uint64_t f0x8_64; /* struct s_141736d90_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736d90_0) == 56, "");

struct s_141736d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141736d90_16 * */
    uint64_t f0x20_64; /* struct s_141736d90_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736d90_32) == 80, "");

struct s_141736d90_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736d90_16) == 64, "");

// 0x141736d90 sub_141736d90 (240 bytes)
// likely: the result (heuristic)
void *sub_141736d90(struct s_141736d90_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    struct s_141736d90_32 *v1, *v3, *v4;
    int64_t v2;
    bool v5;
    struct s_141736d90_16 *v6;
    struct s_141736d90_16 *v7;
    uint64_t v8;
    void *v9;

    v1 = (struct s_141736d90_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x20_64;
    if ((int64_t)(a2 - v1->f0x38_64) < v2) {
        return NULL;
    }
    for (;;) {
        v3 = (struct s_141736d90_32 *)a1->f0x8_64;
        a1->f0x30_64 = a1->f0x30_64 - v3->f0x48_64;
        v4 = (struct s_141736d90_32 *)v3->f0x20_64;
        a1->f0x8_64 = (uint64_t)v4;
        v5 = v4 == NULL;
        if (v5) break;
        if ((int64_t)(a2 - v4->f0x38_64) <= v2) {
            if (v5) break;
            v6 = (struct s_141736d90_16 *)v4->f0x18_64;
            a1->f0x10_64 = v4->f0x38_64;
            v4->f0x18_64 = 0;
            a1->f0x18_64 = v6->f0x38_64;
            return (void *)v6;
        }
    }
    v7 = (struct s_141736d90_16 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    if (a1->f0x28_64 == 0) {
        v8 = 1022 - (int64_t)a4;
        v9 = a3 + (v8 >> 6 << 3);
        *(uint64_u *)v9 = *(uint64_u *)v9 & ~shl64(1, (uint8_t)(63 - ((uint32_t)v8 & 0x3f)));
    }
    a1->f0x18_64 = v7->f0x38_64;
    return (void *)v7;
}
