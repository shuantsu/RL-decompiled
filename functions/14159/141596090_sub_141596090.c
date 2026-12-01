/* sub_141596090 @ 0x141596090
 * 125 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415960f3 sub_141650600
 *   0x141596100 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141596090(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141596090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596090_0) == 24, "");

struct s_141596090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596090_32) == 100, "");

// 0x141596090 sub_141596090 (125 bytes)
// likely: the result (heuristic)
int32_t sub_141596090(struct s_141596090_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_141596090_32 *v2;
    uint128_t v4;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = a1->f0x8_32;
    local_28 = 0;
    local_20 = 0;
    a1->f0x8_32 = v1 + 1;
    v2 = (struct s_141596090_32 *)a1->f0x10_64;
    if (v1 >= v2->f0x60_32) {
        v3 = 0;
    } else {
        *(uint32_u *)local_38 = *(uint32_u *)(v2->f0x58_64 + ((uint64_t)v1 << 2));
        v4 = *(uint128_u *)local_38;
        local_28 = 3;
        *(uint128_u *)local_18 = v4;
        v3 = 3;
    }
    v5 = *(uint32_u *)local_18;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return v5;
        }
        sub_141650390(&local_28);
    }
    return v5;
}
