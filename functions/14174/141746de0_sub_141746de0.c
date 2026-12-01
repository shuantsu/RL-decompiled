/* sub_141746de0 @ 0x141746de0
 * 115 bytes, 19 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141746de0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141746de0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746de0_0) == 33, "");

// 0x141746de0 sub_141746de0 (115 bytes)
// likely: the result (heuristic)
int32_t sub_141746de0(struct s_141746de0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 < 3 || (v1 >= 0x10000 && (a1->f0x20_8 & 2) != 0)) {
        return 1;
    }
    if (a1->f0x10_64 == 0) {
        return 2;
    }
    if (a1->f0x8_32 <= 11) {
        return 3;
    }
    if (a1->f0x18_64 == 0) {
        if ((a1->f0x20_8 & 4) == 0) {
            return 7;
        }
    } else {
        if (a1->f0x4_32 <= 1) {
            return 4;
        }
        if ((a1->f0x20_8 & 2) == 0) {
            if (a1->f0xc_32 <= 11) {
                return 6;
            }
        } else if (a1->f0xc_32 <= 5) {
            return 5;
        }
    }
    return 0;
}
