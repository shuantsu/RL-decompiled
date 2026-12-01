/* sub_14187f440 @ 0x14187f440
 * 118 bytes, 8 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14187f440(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187f440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_14187f440_32 * */
    uint64_t f0x180_64; /* struct s_14187f440_32 * */
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[76];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f440_0) == 504, "");

struct s_14187f440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[1040];
    uint64_t f0x5d0_64; /* struct s_14187f440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f440_32) == 1496, "");

struct s_14187f440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f440_33) == 349, "");

// 0x14187f440 sub_14187f440 (118 bytes)
// likely: the result (heuristic)
uint64_t sub_14187f440(struct s_14187f440_0 *a1)
{
    struct s_14187f440_32 *v1;
    uint32_t v2, v4;
    int64_t v3;

    v1 = (struct s_14187f440_32 *)a1->f0x180_64;
    if ((*(uint8_t *)(v1->f0x5d0_64 + 348) & 1) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x198_32;
    if (v2 == 4) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (v2 == 6) {
        v3 = a1->f0x1f0_64 - a1->f0x1e8_64;
        if ((uint32_t)(v3 / 24) != 0) {
            return (((uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2) >> 63) & 0xffffffffffffff00) | 1;
        }
    }
    v1 = (struct s_14187f440_32 *)a1->f0x178_64;
    if (v1 != NULL) {
        v4 = v1->f0x1bc_32;
        v1 = (struct s_14187f440_32 *)(uint64_t)(v4 >> 7);
        if (((uint8_t)(v4 >> 7) & 1) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
}
