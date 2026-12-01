/* sub_1417ebcc0 @ 0x1417ebcc0
 * 389 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ebcdf sub_1418ac770
 *   0x1417ebceb sub_14186f800
 *   0x1417ebcf7 sub_14186f800
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417ebcc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ebcc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1418ac770_0 * */
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[47];
    uint64_t f0x1d8_64; /* struct s_1417ebcc0_32 * */
    uint8_t _pad_0x1e0[8];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebcc0_1) == 504, "");

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ebcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebcc0_32) == 256, "");

// 0x1417ebcc0 sub_1417ebcc0 (389 bytes)
// likely: the result (heuristic)
int32_t sub_1417ebcc0(void *a1, struct s_1417ebcc0_1 *a2, struct s_1417ebcc0_1 *a3)
{
    int32_t v1, v2, v4, v5;
    uint64_t v3, v6, v7;

    if ((uint8_t)sub_1418ac770(a2->f0x180_64, a2, a3) == 0) {
        if ((uint8_t)sub_14186f800() != 0) {
            if ((uint8_t)sub_14186f800() != 0) {
                return 5;
            }
        }
    }
    if ((a2->f0x1a8_8 & 7) != 0 || (a3->f0x1a8_8 & 7) != 0) {
        return 4;
    }
    v1 = a2->f0x198_32;
    if (v1 == 4) {
        return 0;
    }
    v2 = a3->f0x198_32;
    if (v2 == 4) {
        return 0;
    }
    if (v1 > v2) {
        v3 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_1417ebcc0_1 *)v3;
    }
    v4 = a2->f0x198_32;
    v5 = a3->f0x198_32;
    if (*(uint64_u *)(a1 + ((v5 + (int64_t)v4 * 10) << 3) + 8) == 0) {
        return 1;
    }
    if (v4 != 6) {
        if (v5 != 6) {
            return 0;
        }
        if (v4 != v5) {
            v6 = (uint64_t)a3;
            a3 = a2;
            a2 = (struct s_1417ebcc0_1 *)v6;
            goto L_b19;
        }
    }
    if (v5 == 6) {
        return 0;
    }
    if (v4 != 6) {
        v7 = (uint64_t)a3;
        a3 = a2;
        a2 = (struct s_1417ebcc0_1 *)v7;
    }
L_b19:
    if (*(uint32_u *)(a2->f0x1d8_64 + 252) == 255 && *(uint64_u *)(a1 + ((int64_t)(int32_t)a3->f0x198_32 << 3) + 1608) == 0) {
        return (uint32_t)((uint32_t)((int64_t)(a2->f0x1f0_64 - a2->f0x1e8_64) / 24) != 0) + 1;
    }
    return 0;
}
