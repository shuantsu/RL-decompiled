/* sub_141488600 @ 0x141488600
 * 272 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148864a sub_141488bf0
 *   0x141488698 sub_141488b00
 *   0x1414886a9 sub_141488450
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141488600(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488600_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141488600_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141488600_34 * */
    uint64_t f0x30_64; /* struct s_141488600_35 * */
    uint64_t f0x38_64; /* struct s_141488600_33 * */
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488600_3) == 72, "");

struct s_141488b00_0; /* likely: accessed elsewhere (types.h) */

struct s_141488600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488600_32) == 56, "");

struct s_141488600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488600_33) == 6, "");

struct s_141488600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488600_34) == 56, "");

struct s_141488600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488600_35) == 48, "");

// 0x141488600 sub_141488600 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_141488600(struct s_141488b00_0 *a1, uint64_t a2, uint32_t a3, struct s_141488600_3 *a4)
{
    struct s_141488600_32 *v1;
    uint32_t v2, v3;
    uint16_t v4, v5, v8;
    bool v6;
    uint64_t v7;

    v1 = (struct s_141488600_32 *)a4->f0x10_64;
    if (v1->f0x0_64 == 0) {
        v2 = a4->f0x44_16;
        if (v2 > (uint32_t)(a2 << 1)) {
            if (v1->f0x20_64 != 0) {
                if (v1->f0x28_64 == 0 && v1->f0x36_16 == *(uint16_u *)(a4->f0x38_64 + 4)) {
                    v3 = v1->f0x34_16;
                    if (v3 > (uint32_t)a2) {
                        v4 = v1->f0x30_16;
                        v5 = a4->f0x42_16;
                        v6 = v4 == v5;
                        if (v6 ^ (v4 + v3 == v5 + v2)) {
                            sub_141488b00(a1, a4, v6, (uint16_t)a2);
                        }
                    }
                }
            } else if (v1->f0x28_64 == 0) {
                sub_141488bf0(a1, a4, (uint16_t)a2);
            }
        }
    }
    v7 = sub_141488450(a1, (uint32_t)a2, a3, a4->f0x10_64);
    if (v7 == 0) {
        a4->f0x46_16 = a4->f0x46_16 + 1;
    }
    v8 = a4->f0x46_16;
    if (v8 < 17) {
        if (v8 != 0 && v7 != 0) {
            a4->f0x46_16 = v8 - 1;
        }
    } else {
        *(uint64_u *)(a4->f0x28_64 + 48) = a4->f0x30_64;
        *(uint64_u *)(a4->f0x30_64 + 40) = a4->f0x28_64;
        a4->f0x40_16 = a4->f0x40_16 | 0x8000;
    }
    return v7;
}
