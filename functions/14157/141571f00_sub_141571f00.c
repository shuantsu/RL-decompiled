/* sub_141571f00 @ 0x141571f00
 * 185 bytes, 16 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141571f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141571f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141571f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571f00_0) == 96, "");

struct s_141571f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571f00_32) == 16, "");

struct s_141571f00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571f00_33) == 24, "");

// 0x141571f00 sub_141571f00 (185 bytes)
// likely: the result (heuristic)
uint64_t sub_141571f00(struct s_141571f00_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141571f00_32 *v1;
    uint64_t v2, v3;
    int64_t v4, v6;
    struct s_141571f00_33 *v5;
    uint8_t ret_addr[16]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 > a3) {
        return a2;
    }
    v1 = (struct s_141571f00_32 *)a1->f0x58_64;
    do {
        if (v1 == NULL) goto continue_141571fa4;
        v2 = 8;
        v3 = 5381;
        do {
            v3 = *(uint8_t *)(ret_addr + v2 + 15) + v3 * 0x1003f;
            v2 = v2 - 1;
        } while (v2 != 0);
        v4 = v1->f0x8_64 & v3;
        v5 = (void *)v1 + (v4 * 56 + 16);
        if (v5->f0x0_64 == -2 || v5->f0x8_64 != (uint64_t)v4) goto continue_141571fa4;
        v6 = v4;
        for (;;) {
            if (v5->f0x8_64 == (uint64_t)v4 && v5->f0x10_64 == a2) {
                if (v6 < 0 || (uint64_t)v1 + 32 + v6 * 56 == 0) break;
                return a2;
            }
            v6 = v5->f0x0_64;
            if (v6 == -1) break;
            v5 = (void *)v1 + (v6 * 56 + 16);
        }
    continue_141571fa4:
        a2 = a2 + 1;
        shadow_1 = a2;
    } while (a2 <= a3);
    return a2;
}
