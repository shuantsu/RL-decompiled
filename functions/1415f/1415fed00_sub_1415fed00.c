/* sub_1415fed00 @ 0x1415fed00
 * 49 bytes, 4 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1415dc3d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415fed00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fed00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fed00_0) == 96, "");

// 0x1415fed00 sub_1415fed00 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_1415fed00(struct s_1415fed00_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x44_32;
    if (v1 + 4 > a1->f0x58_64) {
        return sub_1415dc3d0(a1);
    }
    *(uint32_u *)a2 = *(uint32_u *)(v1 + a1->f0x50_64);
    v2 = a1->f0x40_32;
    a1->f0x44_32 = a1->f0x44_32 + 4;
    v3 = (uint8_t)v2 & 0x18;
    if (v3 == 8) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = bswap32(*(uint32_u *)a2);
        *(uint32_u *)a2 = v5;
        v4 = v5;
    }
    return v4;
}
