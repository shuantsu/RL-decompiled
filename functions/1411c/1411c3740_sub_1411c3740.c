/* sub_1411c3740 @ 0x1411c3740
 * 79 bytes, 9 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c3740(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c3740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c3740_33 * */
    uint8_t _pad_0x10[720];
    uint64_t f0x2e0_64; /* struct s_1411c3740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3740_0) == 744, "");

struct s_1411c3740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3740_32) == 68, "");

struct s_1411c3740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c3740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3740_33) == 200, "");

struct s_1411c3740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3740_34) == 97, "");

// 0x1411c3740 sub_1411c3740 (79 bytes)
// likely: the result (heuristic)
int32_t sub_1411c3740(struct s_1411c3740_0 *a1)
{
    struct s_1411c3740_32 *v1;
    uint32_t v2;

    v1 = (struct s_1411c3740_32 *)a1->f0x2e0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x40_32;
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 4) == 0) {
        if ((v1->f0x1c_32 & 0x1c8) != 0) {
            if (v2 == 1285) {
                return 2313;
            }
        }
    } else if (v2 == 2313) {
        return 1028;
    }
    return v2;
}
