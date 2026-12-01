/* sub_140f8dd90 @ 0x140f8dd90
 * 125 bytes, 3 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f8dd90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8dd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[256];
    uint64_t f0x164_64;
    uint64_t f0x16c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8dd90_0) == 372, "");

// 0x140f8dd90 sub_140f8dd90 (125 bytes)
// likely: the result (heuristic)
struct s_140f8dd90_0 *sub_140f8dd90(struct s_140f8dd90_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x2c_64 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x164_64 = 0;
    a1->f0x16c_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v1 = (void *)a1 + 100;
    v2 = 4;
    do {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 8) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 24) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 40) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 48) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 56) = 0x3f8000003f800000;
        v1 = v1 + 64;
        v2 = v2 - 1;
    } while (v2 != 0);
    return a1;
}
