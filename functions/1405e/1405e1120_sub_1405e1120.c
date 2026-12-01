/* sub_1405e1120 @ 0x1405e1120
 * 70 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405e1120(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1120_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405e1120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1405e1120_32 * */
    uint8_t _pad_0x28[368];
    uint64_t f0x198_64; /* struct s_1405e1120_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1120_0) == 416, "");

struct s_1405e1120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1120_1) == 320, "");

struct s_1405e1120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1120_32) == 94, "");

// 0x1405e1120 sub_1405e1120 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1405e1120(struct s_1405e1120_0 *a1, struct s_1405e1120_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    *(uint16_u *)(a1->f0x20_64 + 92) = 385;
    a1->f0x198_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = a2->f0x13c_32;
        a2->f0x13c_32 = (((a3 << 17) ^ v1) & 0x20000) ^ v1;
        v2 = a1->f0x198_64 + 316;
        *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffbffff;
    }
    return;
}
