/* sub_1415fec30 @ 0x1415fec30
 * 79 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fec70 sub_1415dc330
 * tail calls:
 *   sub_1415dc3d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415fec30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fec30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fec30_0) == 96, "");

// 0x1415fec30 sub_1415fec30 (79 bytes)
// likely: the result (heuristic)
uint64_t sub_1415fec30(struct s_1415fec30_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5;

    v1 = a1->f0x44_32;
    if (v1 + 8 > a1->f0x58_64) {
        return sub_1415dc3d0(a1);
    }
    *(uint64_u *)a2 = *(uint64_u *)(v1 + a1->f0x50_64);
    v2 = a1->f0x40_32;
    a1->f0x44_32 = a1->f0x44_32 + 8;
    v3 = (uint8_t)v2 & 0x18;
    if (v3 == 8) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = sub_1415dc330(*(uint64_u *)a2, /*out rax*/ &v4);
        *(uint64_u *)a2 = v5;
    }
    return v4;
}
