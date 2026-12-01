/* sub_140654db0 @ 0x140654db0
 * 119 bytes, 11 blocks, 38 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140654db0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140654db0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint16_t f0x1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654db0_1) == 4, "");

// 0x140654db0 sub_140654db0 (119 bytes)
// likely: the result (heuristic)
struct s_140654db0_1 *sub_140654db0(uint64_t a1, struct s_140654db0_1 *a2, uint32_t a3)
{
    if (a3 == 0) {
        a2->f0x1_16 = 0x8000;
        a2->f0x0_8 = a3;
        a2->f0x3_8 = 255;
        return a2;
    }
    if (a3 == 1) {
        a2->f0x1_16 = 0xff00;
        a2->f0x0_8 = 0;
        a2->f0x3_8 = 255;
        return a2;
    }
    if (a3 == 2) {
        a2->f0x1_16 = 128;
        a2->f0x0_8 = 0;
        a2->f0x3_8 = 255;
        return a2;
    }
    a2->f0x2_8 = 0;
    if (a3 == 3) {
        a2->f0x0_16 = 0xff00;
        a2->f0x3_8 = 255;
        return a2;
    }
    a2->f0x1_8 = 0;
    a2->f0x3_8 = 255;
    if (a3 != 4) {
        a2->f0x0_8 = 255;
        return a2;
    }
    a2->f0x0_8 = 128;
    return a2;
}
