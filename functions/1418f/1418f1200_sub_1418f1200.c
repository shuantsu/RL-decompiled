/* sub_1418f1200 @ 0x1418f1200
 * 84 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f124a sub_1418f2fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418f1200(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f1200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1200_0) == 56, "");

// 0x1418f1200 sub_1418f1200 (84 bytes)
// likely: that there is no result (heuristic)
void sub_1418f1200(struct s_1418f1200_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_30 = a1->f0x20_32;
    v1 = a1->f0x28_32;
    local_10 = a2;
    local_2c = v1;
    v2 = a1->f0x30_64;
    local_38 = (uint64_t)a1;
    local_28 = v2;
    v3 = a5;
    local_20 = a4;
    local_18 = v3;
    sub_1418f2fe0(0, ((uint32_t)1 << (a3 & 0x1f)) - 1, &local_38);
    return;
}
