/* sub_140f439e0 @ 0x140f439e0
 * 146 bytes, 9 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f439e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f307c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f439e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f439e0_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f439e0_1) == 52, "");

struct s_140f439e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f439e0_32 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f439e0_0) == 52, "");

struct s_140f439e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f439e0_32) == 340, "");

struct s_140f439e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f439e0_33) == 340, "");

// 0x140f439e0 sub_140f439e0 (146 bytes)
// likely: the result (heuristic)
int32_t sub_140f439e0(struct s_140f439e0_0 *a1, struct s_140f439e0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = a2->f0x30_32;
    v2 = a1->f0x30_32;
    v3 = v2 & 1;
    if (v3 != (v1 & 1)) {
        return ((uint64_t)(v3 ^ 1) << 1) - 1;
    }
    v4 = (*(uint32_u *)(a1->f0x18_64 + 336) >> 1) & 1;
    if (v4 != ((*(uint32_u *)(a2->f0x18_64 + 336) >> 1) & 1)) {
        return ((uint64_t)(v4 ^ 1) << 1) - 1;
    }
    v5 = v2 ^ v1;
    if ((v5 & 4) != 0) {
        return ((uint8_t)v2 & 4) != 0 ? (uint32_t)0xffffffff : 1;
    }
    if ((v5 & 2) == 0) {
        return 0;
    }
    return ((uint8_t)v2 & 2) != 0 ? (uint32_t)0xffffffff : 1;
}
