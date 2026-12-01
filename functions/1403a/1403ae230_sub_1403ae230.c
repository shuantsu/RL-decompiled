/* sub_1403ae230 @ 0x1403ae230
 * 196 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae2ea sub_1403b4a70
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1403ae230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403ae230_1 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae230_0) == 96, "");

struct s_1403ae230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[252];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae230_1) == 404, "");

// 0x1403ae230 sub_1403ae230 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ae230(struct s_1403ae230_0 *a1, struct s_1403ae230_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    if ((uint32_t)a4 != 0) {
        *(uint128_u *)a1 = 0;
        *(uint128_u *)&a1->f0x10_64 = 0;
        *(uint128_u *)((void *)a1 + 32) = 0;
        *(uint128_u *)((void *)a1 + 48) = 0;
        *(uint128_u *)&a1->f0x40_64 = 0;
        *(uint128_u *)&a1->f0x50_64 = 0;
        v1 = a2->f0x0_64;
        a1->f0x0_64 = v1;
        a1->f0x50_64 = (uint64_t)a2;
        a1->f0x38_32 = 0xffffffff;
        return v1;
    }
    v2 = a1->f0x10_64;
    if ((v2 >> 20) & 1 && (a2->f0x190_32 & 0x10000000) != 0) {
        v3 = a1->f0x58_64;
        a1->f0x10_64 = v2 & 0xfffffdffffffffff;
        return VCALL(a1, 64)(a1, v3, 0, a4) /* likely */;
    }
    if (a3 != 0) {
        a1->f0x40_64 = a2->f0x40_64;
    }
    return sub_1403b4a70(a1, a1, a2->f0x90_32, a2->f0x80_64, 0, 0, a3 != 0 ? (uint64_t)a1 : 0, 0, 0) /* likely */;
}
