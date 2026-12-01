/* sub_1411c0800 @ 0x1411c0800
 * 61 bytes, 7 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c0800(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c0800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411c0800_32 * */
    uint8_t _pad_0x898[424];
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[504];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0800_0) == 3144, "");

struct s_1411c0800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0800_32) == 24, "");

// 0x1411c0800 sub_1411c0800 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1411c0800(struct s_1411c0800_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a2 == 6) {
        *(uint64_u *)(a1->f0x890_64 + 16) = a3;
        return 1;
    }
    if (a2 == 56) {
        a1->f0xa40_64 = a3;
        return 1;
    }
    if (a2 != 79) {
        return 0;
    }
    a1->f0xc40_64 = a3;
    return 1;
}
