/* sub_14195e2a0 @ 0x14195e2a0
 * 234 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14195ba30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14195e2a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195e2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[19];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[68];
    uint64_t f0x138_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e2a0_0) == 320, "");

struct s_14195ba30_0; /* likely: accessed elsewhere (types.h) */

// 0x14195e2a0 sub_14195e2a0 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_14195e2a0(struct s_14195e2a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a2 & 0x3ffff;
    if ((a2 & 0x3c0000) == 0x380000) {
        v2 = a1->f0x138_64 + ((uint64_t)v1 << 4);
        return sub_14195ba30(*(uint64_u *)v2, *(uint32_u *)(v2 + 8), a1) /* likely */;
    }
    v3 = a1->f0xb8_32;
    if (v1 >= a1->f0xc0_32 * v3) {
        v4 = 0;
        return v4 == 0 ? 0 : v4 + 32;
    }
    if (v1 >> 5 < a1->f0xf0_32 && (*(uint32_u *)(a1->f0xe8_64 + ((uint64_t)v1 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (a1->f0xbc_32 != 1) {
            v4 = ((v3 - 1) & (uint64_t)v1) * 216 + *(uint64_u *)(a1->f0xd8_64 + ((uint64_t)v1 >> (a1->f0xc4_8 & 0x3f) << 3));
            return v4 == 0 ? 0 : v4 + 32;
        }
        v4 = (uint64_t)v1 * 216 + *(uint64_u *)a1->f0xd8_64;
        return v4 == 0 ? 0 : v4 + 32;
    }
    v4 = 0;
    return v4 == 0 ? 0 : v4 + 32;
}
