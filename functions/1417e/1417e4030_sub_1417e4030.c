/* sub_1417e4030 @ 0x1417e4030
 * 30 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1418049d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417e4030(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e4030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049d0_0 * */
    uint8_t _pad_0x288[840];
    uint64_t f0x5d0_64; /* struct s_1417e4030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4030_0) == 1496, "");

struct s_1417e4030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4030_32) == 16, "");

struct s_1418049d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e4030 sub_1417e4030 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1417e4030(struct s_1417e4030_0 *a1)
{
    struct s_1417e4030_32 *v1;

    v1 = (struct s_1417e4030_32 *)a1->f0x5d0_64;
    sub_1418049d0(a1->f0x280_64, (int64_t)(v1->f0x8_64 - v1->f0x0_64) >> 3); return;
}
