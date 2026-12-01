/* sub_1413c6510 @ 0x1413c6510
 * 137 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6565 sub_1413797e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b5a60 g_1422b5a60 read 16
 *   0x1422b5a70 g_1422b5a70 read 16
 *   0x1422b5a80 g_1422b5a80 read 16
 * interface:
 *   signature: void sub_1413c6510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6510_32) == 12, "");

struct s_1413c6510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6510_33) == 12, "");

// 0x1413c6510 sub_1413c6510 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1413c6510(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1413c6510_33 *v3;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 10) >> 9;
    v3 = (struct s_1413c6510_33 *)sub_1413797e0(a1, ((v2 & 1) << 13) | 1);
    *(uint128_u *)((void *)v3 + 16) = *(uint128_u *)&g_1422b5a60;
    *(uint128_u *)((void *)v3 + 32) = *(uint128_u *)&g_1422b5a70;
    *(uint128_u *)((void *)v3 + 48) = *(uint128_u *)&g_1422b5a80;
    v3->f0xa_16 = v3->f0xa_16 & 0xfdff;
    return;
}
