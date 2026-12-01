/* sub_140806080 @ 0x140806080
 * 162 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140806080(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140806080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140806080_32 * */
    uint8_t _pad_0x60[60];
    uint64_t f0x9c_64;
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[366];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[172];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[412];
    uint32_t f0x46c_32;
    uint32_t f0x470_32;
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806080_0) == 1144, "");

struct s_140806080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[532];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806080_32) == 544, "");

// 0x140806080 sub_140806080 (162 bytes)
// likely: that there is no result (heuristic)
void sub_140806080(struct s_140806080_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    uint16_t v3;
    struct s_140806080_32 *v6;

    v1 = a1->f0x2cc_32;
    if (!((v1 >> 17) & 1)) {
        return;
    }
    v2 = a1->f0x9c_64;
    v3 = a1->f0xa4_16;
    if ((uint16_t)v2 != a1->f0x46c_32 || (uint16_t)(v2 >> 32) != a1->f0x470_32 || v3 != a1->f0x474_32) {
        return;
    }
    if ((v1 >> 19) & 1) {
        v4 = v1 & 0xfff1ffff;
        a1->f0x2cc_32 = v4;
    } else if (!((v1 >> 18) & 1)) {
        v5 = v1 & 0xfffdffff;
        a1->f0x2cc_32 = v5;
    }
    v6 = (struct s_140806080_32 *)a1->f0x58_64;
    a1->f0x214_64 = v6->f0x214_64;
    a1->f0x21c_32 = v6->f0x21c_32;
    return;
}
