/* sub_1413f1ba0 @ 0x1413f1ba0
 * 155 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413f1bde sub_1413751c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413f1ba0: likely: the text leaves out a computation its likely facts hide: add at 0x1413f1bd6 from and at 0x1413f1bce (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413f1bde
 * interface:
 *   signature: i8@rax sub_1413f1ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f1ba0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1ba0_0) == 68, "");

struct s_1413f1ba0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1ba0_1) == 68, "");

// 0x1413f1ba0 sub_1413f1ba0 (155 bytes)
// likely: the result (heuristic)
int8_t sub_1413f1ba0(struct s_1413f1ba0_0 *a1, struct s_1413f1ba0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint8_t v1;

    if (((a1->f0x42_8 >> 2) & 1) != 0 && ((a2->f0x42_8 >> 2) & 1) != 0) {
        if ((uint32_t)sub_141373b20((a1->f0x8_64 & 0xfffffffffffffffc) + 12, (a2->f0x8_64 & 0xfffffffffffffffc) + 12, r8, r9, xmm1, xmm2, xmm3) == 0) {
            v1 = a1->f0x40_8 ^ a2->f0x40_8;
            if ((v1 & 1) != 0 || (v1 & 2) != 0) {
                return 0;
            }
            return 1;
        }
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
    v1 = a1->f0x40_8 ^ a2->f0x40_8;
    if ((v1 & 1) != 0 || (v1 & 2) != 0) {
        return 0;
    }
    return 1;
}
