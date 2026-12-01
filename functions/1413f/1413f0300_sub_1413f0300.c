/* sub_1413f0300 @ 0x1413f0300
 * 365 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413f037d sub_1413751c0
 *   0x1413f03d8 sub_1413f01f0
 *   0x1413f03e4 sub_1413f1d70
 *   0x1413f03ef sub_1413f1d70
 *   0x1413f03fb sub_1413f1d70
 *   0x1413f041c sub_1413751c0
 *   0x1413f043a sub_1413f0260
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413f0300: likely: the text leaves out a computation its likely facts hide: add at 0x1413f0375 from and at 0x1413f036d (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413f037d, 0x1413f041c
 * interface:
 *   signature: i8@rax sub_1413f0300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f0300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1413f0260_1 * */
    uint64_t f0x30_64; /* struct s_1413f01f0_1 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0300_1) == 68, "");

struct s_1413f0300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1413f0260_0 * */
    uint64_t f0x30_64; /* struct s_1413f01f0_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0300_0) == 68, "");

struct s_1413f01f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f01f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0260_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f0260_1; /* likely: accessed elsewhere (types.h) */

// 0x1413f0300 sub_1413f0300 (365 bytes)
// likely: the result (heuristic)
int8_t sub_1413f0300(struct s_1413f0300_0 *a1, struct s_1413f0300_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint16_t v1, v2;
    uint8_t v3, v4;
    struct s_1413f01f0_0 *v5;
    struct s_1413f01f0_1 *v6;
    uint64_t v7;
    struct s_1413f0260_0 *v8;
    struct s_1413f0260_1 *v9;

    v1 = a1->f0x42_16;
    v2 = a2->f0x42_16;
    if (v1 != v2) {
        return 0;
    }
    if (a1->f0x40_8 != a2->f0x40_8) {
        return 0;
    }
    if (a1->f0x38_32 != a2->f0x38_32) {
        return 0;
    }
    if (a1->f0x3e_16 != a2->f0x3e_16) {
        return 0;
    }
    v3 = ((uint8_t)v1 >> 2) & 1;
    if (v3 != (((uint8_t)v2 >> 2) & 1)) {
        return 0;
    }
    if (v3 != 0) {
        if ((uint32_t)sub_141373b20((a1->f0x8_64 & 0xfffffffffffffffc) + 12, (a2->f0x8_64 & 0xfffffffffffffffc) + 12, r8, r9, xmm1, xmm2, xmm3) != 0) {
            return 0;
        }
    }
    if (a1->f0x3c_16 != a2->f0x3c_16) {
        return 0;
    }
    v4 = (uint8_t)(a1->f0x42_16 >> 11) & 1;
    if (v4 != ((uint8_t)(a2->f0x42_16 >> 11) & 1)) {
        return 0;
    }
    if (v4 != 0) {
        v5 = (struct s_1413f01f0_0 *)a1->f0x30_64;
        v6 = (struct s_1413f01f0_1 *)a2->f0x30_64;
        if ((void *)v5 != v6) {
            if (v5 == NULL || v6 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_1413f01f0(v5, v6) == 0) {
                return 0;
            }
        }
    }
    v7 = sub_1413f1d70(a2);
    if ((uint8_t)sub_1413f1d70(a1) != (uint8_t)v7) {
        return 0;
    }
    if ((uint8_t)sub_1413f1d70(a1) != 0) {
        if ((uint32_t)sub_141373b20((a1->f0x18_64 & 0xfffffffffffffffc) + 12, (a2->f0x18_64 & 0xfffffffffffffffc) + 12) != 0) {
            return 0;
        }
    }
    v8 = (struct s_1413f0260_0 *)a1->f0x28_64;
    if (v8 != NULL) {
        v9 = (struct s_1413f0260_1 *)a2->f0x28_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_1413f0260(v8, v9) != 0) {
                return 1;
            }
        }
    }
    if ((uint64_t)v8 == a2->f0x28_64) {
        return 1;
    }
    return 0;
}
