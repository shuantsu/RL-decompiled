/* sub_14104fb10 @ 0x14104fb10
 * 164 bytes, 16 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104fb38 sub_141050280
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14104fb10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14104fb10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[4];
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fb10_0) == 46, "");

// 0x14104fb10 sub_14104fb10 (164 bytes)
// likely: the result (heuristic)
int32_t sub_14104fb10(struct s_14104fb10_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = a1->f0x18_64;
    if (v1 == 0) {
        return 17;
    }
    v2 = a1->f0x28_32;
    if (((uint8_t)v2 & 1) == 0) {
        a1->f0x20_16 = a1->f0x20_16 + 1;
        v3 = 0;
        v4 = v2 & 2;
        if (a1->f0x20_16 >= a1->f0x22_16) {
            if (v4 != 0) {
                a1->f0x18_64 = a1->f0x8_64;
            }
            a1->f0x20_16 = 0;
            v3 = 1;
        } else if (v4 != 0) {
            a1->f0x18_64 = v1 + 24;
        }
    } else {
        v3 = (uint8_t)sub_141050280(a1);
    }
    if ((a1->f0x28_8 & 2) == 0 || (v3 != 0 && a1->f0x2d_8 == 0)) {
        return 17;
    }
    a1->f0x24_16 = 0;
    return 1;
}
