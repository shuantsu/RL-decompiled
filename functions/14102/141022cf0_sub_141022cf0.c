/* sub_141022cf0 @ 0x141022cf0
 * 90 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022d20 sub_140fe9210
 *   0x141022d40 sub_140fedad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: void sub_141022cf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141022cf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141022cf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022cf0_0) == 24, "");

struct s_140fe9210_3; /* likely: accessed elsewhere (types.h) */

struct s_140fe9210_0; /* likely: accessed elsewhere (types.h) */

// 0x141022cf0 sub_141022cf0 (90 bytes)
// likely: that there is no result (heuristic)
void sub_141022cf0(struct s_141022cf0_0 *a1, struct s_140fe9210_3 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140fe9210_0 *v3;
    uint8_t local_18;
    uint8_t local_10;

    v1 = a1->f0xc_32;
    if ((v1 >> 8) & 1) {
        sub_140fedad0(a2, 0, a1->f0x10_64, a1->f0x8_32, 0);
        return;
    }
    v2 = a1->f0x0_32;
    v3 = *(ptr_u *)&g_142517c40;
    local_10 = 0;
    local_18 = 0;
    sub_140fe9210(v3, v2, (v1 >> 2) & 0x1f, a2);
    return;
}
