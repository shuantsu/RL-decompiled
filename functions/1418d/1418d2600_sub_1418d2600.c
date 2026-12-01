/* sub_1418d2600 @ 0x1418d2600
 * 138 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d266e (indirect)
 *   0x1418d2678 sub_1418f57a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d2600(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1418d2600_32 * */
    uint8_t _pad_0x48[24];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2600_0) == 104, "");

struct s_1418d2600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2600_32) == 1896, "");

struct s_1418d2600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2600_33) == 98, "");

// 0x1418d2600 sub_1418d2600 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d2600(struct s_1418d2600_0 *a1)
{
    struct s_1418d2600_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;

    v1 = (struct s_1418d2600_32 *)a1->f0x40_64;
    v2 = a1->f0x60_16;
    v3 = (void *)v1->f0x760_64;
    v4 = v1->f0x758_64;
    if (v2 != (uint32_t)(((uint64_t)v3 - v4) >> 3) - 1) {
        *(uint64_u *)(v4 + ((uint64_t)v2 << 3)) = *(uint64_u *)(v3 - 8);
    }
    v1->f0x760_64 = v1->f0x760_64 - 8;
    if (v2 < (uint32_t)((v1->f0x760_64 - v1->f0x758_64) >> 3)) {
        *(uint16_u *)(*(uint64_u *)(v1->f0x758_64 + ((uint64_t)v2 << 3)) + 96) = v2;
    }
    v5 = VCALL(a1, 2)(a1, v1, v2, v3) /* likely */;
    v6 = a1->f0x64_32;
    if (v6 != 0) {
        v5 = sub_1418f57a0(v6);
        a1->f0x64_32 = 0;
    }
    return v5;
}
