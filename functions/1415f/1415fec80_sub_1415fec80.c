/* sub_1415fec80 @ 0x1415fec80
 * 121 bytes, 4 blocks, 35 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1415dc3d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415fec80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fec80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fec80_0) == 96, "");

// 0x1415fec80 sub_1415fec80 (121 bytes)
// likely: the result (heuristic)
uint64_t sub_1415fec80(struct s_1415fec80_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v7;
    uint8_t v5;
    uint64_t v6;

    v1 = a1->f0x44_32;
    v2 = v1 + 4;
    if (v2 > a1->f0x58_64) {
        return sub_1415dc3d0(a1);
    }
    v3 = *(uint32_u *)(v1 + a1->f0x50_64);
    v4 = a1->f0x40_32;
    v5 = (uint8_t)v4 & 0x18;
    a1->f0x44_32 = v2;
    if (v5 == 8) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    } else {
        v7 = v3 << 16;
        v6 = v7;
        v3 = (((v3 & 0xff0000) | (v3 >> 16)) >> 8) | (((v3 & 0xff00) | v7) << 8);
    }
    *(uint64_u *)a2 = v_fconvert32to64x2((uint64_t)v3);
    return v6;
}
