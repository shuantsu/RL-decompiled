/* sub_14108ea30 @ 0x14108ea30
 * 101 bytes, 5 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14108ea30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ea30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14108ea30_2 * */
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[8];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ea30_0) == 74, "");

struct s_14108ea30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint64_t f0x80_64; /* struct s_14108ea30_32 * */
    uint64_t f0x88_64; /* struct s_14108ea30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ea30_2) == 144, "");

struct s_14108ea30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ea30_32) == 36, "");

// 0x14108ea30 sub_14108ea30 (101 bytes)
// likely: the result (heuristic)
struct s_14108ea30_0 *sub_14108ea30(struct s_14108ea30_0 *a1, uint64_t a2, struct s_14108ea30_2 *a3)
{
    struct s_14108ea30_2 *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = (uint64_t)a3;
    if (a3 != NULL) {
        a3->f0x50_32 = a3->f0x50_32 + 1;
    }
    a1->f0x2c_64 = 0;
    a1->f0x48_16 = a1->f0x48_16 & 0xfff8;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 4;
    v1 = (struct s_14108ea30_2 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x28_32 = 0;
        return a1;
    }
    v1->f0x88_64 = (uint64_t)a1;
    a1->f0x28_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 128) + 32);
    return a1;
}
