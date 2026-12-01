/* sub_1403c6480 @ 0x1403c6480
 * 32 bytes, 1 blocks, 7 instructions; found by TailTarget (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1403c6480(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, gs_base}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c6480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6480_32) == 96, "");

struct s_1403c6480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6480_33) == 12, "");

// 0x1403c6480 sub_1403c6480 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1403c6480(void *a1)
{
    struct s_1403c6480_32 *gs_base; // = gs_base at entry

    *(uint32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 8) = *(uint32_u *)a1;
    return;
}
