/* sub_141111c00 @ 0x141111c00
 * 188 bytes, 5 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141112070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141111c00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141111c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111c00_1) == 116, "");

struct s_141111c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[112];
    uint32_t f0x138_32;
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111c00_0) == 317, "");

// 0x141111c00 sub_141111c00 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141111c00(struct s_141111c00_0 *a1, struct s_141111c00_1 *a2, uint8_t a3)
{
    if (a2 != NULL) {
        if (a3 != 0) {
            *(uint128_u *)((void *)a1 + 84) = *(uint128_u *)a2;
            *(uint128_u *)((void *)a1 + 100) = *(uint128_u *)((void *)a2 + 16);
            *(uint128_u *)((void *)a1 + 116) = *(uint128_u *)((void *)a2 + 32);
            *(uint128_u *)((void *)a1 + 132) = *(uint128_u *)((void *)a2 + 48);
            *(uint128_u *)((void *)a1 + 148) = *(uint128_u *)((void *)a2 + 64);
            *(uint128_u *)((void *)a1 + 164) = *(uint128_u *)((void *)a2 + 80);
            *(uint128_u *)((void *)a1 + 180) = *(uint128_u *)((void *)a2 + 96);
            a1->f0xc4_32 = a2->f0x70_32;
            sub_141112070(a1); return;
        }
        a1->f0x13c_8 = 1;
        *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)a2;
        *(uint128_u *)((void *)a1 + 216) = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)((void *)a1 + 232) = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)((void *)a1 + 248) = *(uint128_u *)((void *)a2 + 48);
        *(uint128_u *)((void *)a1 + 264) = *(uint128_u *)((void *)a2 + 64);
        *(uint128_u *)((void *)a1 + 280) = *(uint128_u *)((void *)a2 + 80);
        *(uint128_u *)((void *)a1 + 296) = *(uint128_u *)((void *)a2 + 96);
        a1->f0x138_32 = a2->f0x70_32;
    }
    return;
}
