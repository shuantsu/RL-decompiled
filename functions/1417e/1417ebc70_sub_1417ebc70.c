/* sub_1417ebc70 @ 0x1417ebc70
 * 61 bytes, 3 blocks, 17 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1417ebcc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417ebc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ebc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebc70_1) == 16, "");

// 0x1417ebc70 sub_1417ebc70 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1417ebc70(void *a1, struct s_1417ebc70_1 *a2, struct s_1417ebc70_1 *a3)
{
    bool v1;
    struct s_1417ebc70_1 *v2, *v3;

    v1 = (int32_t)a2->f0xc_32 > (int32_t)a3->f0xc_32;
    v2 = v1 ? a2 : a3;
    v3 = v1 ? a3 : a2;
    if (v2->f0xc_32 == 0) {
        return sub_1417ebcc0(a1, v2 == NULL ? 0 : (uint64_t)v2 - 8, v3 == NULL ? 0 : (uint64_t)v3 - 8);
    }
    return 7;
}
