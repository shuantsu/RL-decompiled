/* sub_141738980 @ 0x141738980
 * 246 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141738997 sub_14173a290
 *   0x1417389f7 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142557468 g_142557468 write 8
 * interface:
 *   signature: i64@rax sub_141738980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739f70_0; /* likely: accessed elsewhere (types.h) */

struct s_141738980_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141739f70_0 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738980_16) == 42, "");

// 0x141738980 sub_141738980 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_141738980(struct s_141739f70_0 *a1)
{
    struct s_141738980_16 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141738980_16 *)sub_14173a290(a1, 0x50000, &shadow_1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0x18_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x28_8 = shadow_1;
    v1->f0x20_64 = 0xffffffffffffffff;
    v1->f0x29_8 = 0;
    v2 = 0;
    do {
        v3 = ((v2 + 16) << 14) + (uint64_t)v1;
        v4 = memset(v3 + 64, 0, 0x3fc0) /* likely */;
        v5 = v1->f0x20_64 + 1;
        if (v3 != 0) {
            *(uint64_u *)(v3 + 16) = 0;
            *(uint64_u *)(v3 + 24) = v3 + 0x3ff8;
            *(uint64_u *)(v3 + 32) = 0;
            *(uint64_u *)(v3 + 40) = 0;
            *(uint32_u *)(v3 + 48) = 0;
            *(uint32_u *)(v3 + 52) = v5;
            *(uint16_u *)(v3 + 56) = 0;
            v4 = 0;
        }
        *(uint64_u *)((void *)v1 + (v5 << 3) + 48) = v3;
        v1->f0x20_64 = v5;
        if (v2 == 0) {
            v1->f0x8_64 = v3;
        } else {
            v4 = v1->f0x10_64;
            *(uint64_u *)(v3 + 16) = v4;
            v1->f0x10_64 = v3;
            *(uint8_t *)(v3 + 57) = 1;
        }
        v2 = v2 + 1;
    } while (v2 < 4);
    *(ptr_u *)&g_142557468 = v1;
    return (v4 & 0xffffffffffffff00) | 1;
}
