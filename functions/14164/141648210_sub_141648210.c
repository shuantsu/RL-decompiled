/* sub_141648210 @ 0x141648210
 * 106 bytes, 13 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141621da0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141648210(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64; /* struct s_141648210_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648210_0) == 40, "");

struct s_141648210_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141648210_16 * */
    uint64_t f0x18_64; /* struct s_141648210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648210_16) == 32, "");

struct s_141648210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648210_32) == 24, "");

// 0x141648210 sub_141648210 (106 bytes)
// likely: the result (heuristic)
struct s_141648210_16 *sub_141648210(struct s_141648210_0 *a1, uint16_t a2)
{
    struct s_141648210_16 *v1, *v2, *v3;

    if (a2 > a1->f0x10_16) {
        return sub_141621da0(a1, a2);
    }
    v1 = (struct s_141648210_16 *)a1->f0x20_64;
    if (v1 == NULL) {
        return sub_141621da0(a1, a2);
    }
    while (v1->f0x2_16 < a2) {
        v1 = (struct s_141648210_16 *)v1->f0x10_64;
        if (v1 == NULL) {
            return sub_141621da0(a1, a2);
        }
    }
    if ((uint64_t)v1 != a1->f0x20_64) {
        *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
        v2 = (struct s_141648210_16 *)v1->f0x10_64;
        if (v2 != NULL) {
            v2->f0x18_64 = v1->f0x18_64;
        }
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        return v1;
    }
    v3 = (struct s_141648210_16 *)v1->f0x10_64;
    a1->f0x20_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x18_64 = 0;
    }
    v1->f0x10_64 = 0;
    return v1;
}
