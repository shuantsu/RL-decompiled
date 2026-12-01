/* sub_1413f1c40 @ 0x1413f1c40
 * 296 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413f1c7e sub_1413751c0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413f1c40: likely: the text leaves out a computation its likely facts hide: add at 0x1413f1c76 from and at 0x1413f1c6e (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413f1c7e
 * interface:
 *   signature: i8@rax sub_1413f1c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f1c40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[6];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1c40_0) == 68, "");

struct s_1413f1c40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[6];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1c40_1) == 68, "");

// 0x1413f1c40 sub_1413f1c40 (296 bytes)
// likely: the result (heuristic)
int8_t sub_1413f1c40(struct s_1413f1c40_0 *a1, struct s_1413f1c40_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    float v1, v2, v3, v4;

    if (((a1->f0x42_8 >> 2) & 1) != 0 && ((a2->f0x42_8 >> 2) & 1) != 0) {
        if ((uint32_t)sub_141373b20((a1->f0x8_64 & 0xfffffffffffffffc) + 12, (a2->f0x8_64 & 0xfffffffffffffffc) + 12, r8, r9, xmm1, xmm2, xmm3) == 0) goto L_b6;
    }
    if (((uint8_t)(a1->f0x42_16 >> 11) & 1) == 0) {
        return 0;
    }
    if (((uint8_t)(a2->f0x42_16 >> 11) & 1) == 0) {
        return 0;
    }
    if (a1->f0x30_64 != a2->f0x30_64) {
        return 0;
    }
L_b6:
    if (((a2->f0x38_32 ^ a1->f0x38_32) & 0xffffff) != 0) {
        return 0;
    }
    if (a1->f0x3b_8 != a2->f0x3b_8) {
        return 0;
    }
    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x3e_16)) * 0.05f;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x3e_16)) * 0.05f;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return 0;
    }
    if (((a2->f0x40_8 ^ a1->f0x40_8) & 8) != 0) {
        return 0;
    }
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int16_t)a1->f0x3c_16 / 20)));
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int16_t)a2->f0x3c_16 / 20)));
    if (f32_unordered(v3, v4) || f32_lessgreater(v3, v4)) {
        return 0;
    }
    return 1;
}
