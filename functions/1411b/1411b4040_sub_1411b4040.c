/* sub_1411b4040 @ 0x1411b4040
 * 79 bytes, 5 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b4040(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411af1a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1411b4040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b4040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4040_0) == 16, "");

struct s_1411b4040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b4040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4040_32) == 200, "");

struct s_1411b4040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b4040_33) == 97, "");

// 0x1411b4040 sub_1411b4040 (79 bytes)
// likely: the result (heuristic)
int32_t sub_1411b4040(struct s_1411b4040_0 *a1, int32_t a2, int32_t a3)
{
    if (a2 == a3) {
        return 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
        return (a2 == 256 ? 65280 : a2) > (a3 == 256 ? 65280 : a3) ? (uint32_t)0xffffffff : 1;
    }
    return a2 < a3 ? (uint32_t)0xffffffff : 1;
}
