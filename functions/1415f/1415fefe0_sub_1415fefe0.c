/* sub_1415fefe0 @ 0x1415fefe0
 * 86 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415feffd sub_1415dc3d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415fefe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fefe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fefe0_0) == 96, "");

// 0x1415fefe0 sub_1415fefe0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1415fefe0(struct s_1415fefe0_0 *a1, void *a2)
{
    int16_t v1, v6;
    uint32_t v2, v3, v7;
    uint16_t v4;
    uint8_t v5;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0;
    v2 = a1->f0x44_32;
    v3 = v2 + 2;
    if (v3 > a1->f0x58_64) {
        sub_1415dc3d0(a1);
        *(uint32_u *)a2 = v1;
        return (int32_t)v1;
    }
    v4 = *(uint16_u *)(v2 + a1->f0x50_64);
    v5 = (uint8_t)a1->f0x40_32 & 0x18;
    a1->f0x44_32 = v3;
    if (v5 == 8) {
        v6 = v4;
    } else {
        v6 = bswap16(v4);
    }
    v7 = v6;
    *(uint32_u *)a2 = v7;
    return v7;
}
