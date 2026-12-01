/* sub_141737b10 @ 0x141737b10
 * 201 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141737b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141737b10_2 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737b10_1) == 80, "");

struct s_141737b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141737b10_1 * */
    uint64_t f0x8_64; /* struct s_141737b10_2 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737b10_0) == 56, "");

struct s_141737b10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141737b10_2 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737b10_2) == 64, "");

// 0x141737b10 sub_141737b10 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_141737b10(struct s_141737b10_0 *a1, struct s_141737b10_1 *a2, struct s_141737b10_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    int32_t v1, v3, v5;
    uint64_t v2, v4, v6, v9, v10;
    struct s_141737b10_2 *v7;
    struct s_141737b10_1 *v8;
    void *v11;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a2->f0x48_64;
    a1->f0x28_64 = a1->f0x28_64 - v3 * v4;
    if (v4 >= v2) {
        v5 = v3;
        v6 = 0;
    } else if (a1->f0x18_64 != 0) {
        v5 = v3;
        v6 = 0;
    } else {
        a1->f0x18_64 = a3->f0x38_64;
        v7 = (struct s_141737b10_2 *)a3->f0x20_64;
        if (v7 == NULL) {
            a2 = NULL;
        } else {
            v7->f0x18_64 = 0;
        }
        v5 = v3 - 1;
        v6 = (uint64_t)a3;
        a3 = v7;
    }
    if (v5 != 0) {
        a3->f0x18_64 = a1->f0x0_64;
        v8 = (struct s_141737b10_1 *)a1->f0x0_64;
        if (v8 != NULL) {
            v8->f0x20_64 = (uint64_t)a3;
        }
        v9 = a1->f0x8_64;
        a1->f0x0_64 = (uint64_t)a2;
        if (v9 == 0) {
            a1->f0x10_64 = a3->f0x38_64;
            a1->f0x8_64 = (uint64_t)a3;
        }
        a1->f0x30_64 = a1->f0x30_64 + v5 * v4;
    }
    if (a1->f0x28_64 == 0 && a1->f0x0_64 == 0) {
        v10 = 1022 - (int64_t)v1;
        v11 = a4 + (v10 >> 6 << 3);
        *(uint64_u *)v11 = *(uint64_u *)v11 & ~shl64(1, (uint8_t)(63 - ((uint32_t)v10 & 0x3f)));
    }
    return v6;
}
