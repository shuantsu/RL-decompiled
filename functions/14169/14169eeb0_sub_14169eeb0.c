/* sub_14169eeb0 @ 0x14169eeb0
 * 35 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14169eeb0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169eeb0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169eeb0_0) == 6, "");

struct s_14169eeb0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169eeb0_2) == 52, "");

// 0x14169eeb0 sub_14169eeb0 (35 bytes)
// likely: the result (heuristic)
void *sub_14169eeb0(struct s_14169eeb0_0 *a1, uint64_t a2, struct s_14169eeb0_2 *a3)
{
    a1->f0x0_16 = 0xff70;
    a1->f0x2_8 = (uint8_t)(((uint32_t)a2 - a3->f0x30_32) >> 8);
    a1->f0x3_8 = (uint8_t)a2 - a3->f0x30_8;
    a1->f0x4_16 = 0;
    return (void *)a1 + 6;
}
