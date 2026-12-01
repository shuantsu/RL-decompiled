/* sub_1417e4c90 @ 0x1417e4c90
 * 62 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417e4c90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e4c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1417e4c90_1 * */
    uint8_t _pad_0x100[960];
    uint64_t f0x4c0_64; /* struct s_1417e4c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4c90_0) == 1224, "");

struct s_1417e4c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4c90_1) == 16, "");

struct s_1417e4c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5688];
    uint32_t f0x1638_32;
    uint32_t f0x163c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4c90_32) == 5696, "");

// 0x1417e4c90 sub_1417e4c90 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1417e4c90(struct s_1417e4c90_0 *a1, struct s_1417e4c90_1 *a2)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    a2->f0x8_64 = a1->f0xf8_64;
    a1->f0xf8_64 = (uint64_t)a2;
    v1 = a1->f0x4c0_64 + 5688;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = *(uint32_u *)v1;
    v3 = a1->f0x4c0_64 + 5692;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v2 < v4 ? v4 : v2;
    return;
}
