/* sub_14103fba0 @ 0x14103fba0
 * 63 bytes, 6 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14103fba0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103fba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103fba0_32 * */
    uint8_t _pad_0x10[304];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fba0_0) == 325, "");

struct s_14103fba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fba0_32) == 344, "");

// 0x14103fba0 sub_14103fba0 (63 bytes)
// likely: the result (heuristic)
uint64_t sub_14103fba0(struct s_14103fba0_0 *a1, uint8_t a2)
{
    uint64_t rax; // = rax at entry
    uint8_t v1, v2;
    struct s_14103fba0_32 *v3;

    v1 = a1->f0x140_16 != 0;
    if (v1 != a2) {
        a1->f0x144_8 = a1->f0x144_8 | 2;
    }
    v2 = a1->f0x144_8 & 2;
    a1->f0x140_16 = a2;
    if (v2 == 0) {
        v3 = (struct s_14103fba0_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v3 = (struct s_14103fba0_32 *)a1->f0x8_64;
        if (v3 != NULL) {
            v3->f0x154_32 = 0x42ca0000;
        }
    }
    return (uint64_t)v3;
}
