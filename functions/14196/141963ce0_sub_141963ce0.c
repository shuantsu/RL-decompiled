/* sub_141963ce0 @ 0x141963ce0
 * 241 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141963da0 sub_141963a50
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141963ce0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141963ce0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141963ce0_2) == 36, "");

struct s_141963ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141963ce0_1) == 24, "");

// 0x141963ce0 sub_141963ce0 (241 bytes)
// likely: the result (heuristic)
uint64_t sub_141963ce0(uint64_t a1, struct s_141963ce0_1 *a2, struct s_141963ce0_2 *a3)
{
    int32_t v1, v7;
    float v2, v3, v5;
    uint64_t v4;
    int64_t v6;

    a3->f0x8_64 = 0;
    a3->f0x18_64 = 0;
    a3->f0x0_64 = 0x3f800000;
    a3->f0x10_64 = 0x3f800000;
    a3->f0x20_32 = 0x3f800000;
    v1 = 0;
    do {
        v2 = as_f32((uint32_t)((uint128_t)a2->f0x4_32 & 0x7fffffff));
        v3 = as_f32((uint32_t)((uint128_t)a2->f0x8_32 & 0x7fffffff));
        if (!(v3 > v2)) {
            v4 = 1;
        } else {
            v2 = v3;
            v4 = 2;
        }
        v5 = as_f32((uint32_t)((uint128_t)a2->f0x14_32 & 0x7fffffff));
        if (!(v5 > v2)) {
            v6 = 0;
        } else {
            v2 = v5;
            v4 = 2;
            v6 = 1;
        }
        if (!(v2 >= 1e-15f)) break;
        sub_141963a50(__noarg, a2, a3, v6, (uint32_t)v4, /*out rax*/ &v4);
        v7 = v1 + 1;
        v1 = v7;
    } while (v1 < 10);
    return v4;
}
