/* sub_1412dfcb0 @ 0x1412dfcb0
 * 247 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dfcbb __chkstk
 *   0x1412dfd6c sub_14007cc80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412dfcb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, rsi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dfc00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412dfcb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dfcb0_1) == 32, "");

struct s_1412dfcb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dfcb0_0) == 248, "");

// 0x1412dfcb0 sub_1412dfcb0 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1412dfcb0(struct s_1412dfcb0_0 *a1, struct s_1412dfcb0_1 *a2)
{
    uint64_t v1;

    __chkstk();
    a1->f0xc0_32 = ((((((uint32_t)a2->f0x13_8 << 8) | a2->f0x12_8) << 8) | a2->f0x11_8) << 8) | a2->f0x10_8;
    a1->f0xc4_32 = ((((((uint32_t)a2->f0x17_8 << 8) | a2->f0x16_8) << 8) | a2->f0x15_8) << 8) | a2->f0x14_8;
    a1->f0xc8_32 = ((((((uint32_t)a2->f0x1b_8 << 8) | a2->f0x1a_8) << 8) | a2->f0x19_8) << 8) | a2->f0x18_8;
    a1->f0xcc_32 = ((((((uint32_t)a2->f0x1f_8 << 8) | a2->f0x1e_8) << 8) | a2->f0x1d_8) << 8) | a2->f0x1c_8;
    v1 = sub_14007cc80(a1, a2, (void *)a1 + 232);
    a1->f0xe0_64 = 0;
    if ((uint32_t)v1 == 0) {
        a1->f0xe8_64 = (uint64_t)sub_14007cd40;
        a1->f0xf0_64 = (uint64_t)sub_14007ce60;
    }
    return;
}
