/* sub_1410fb8a0 @ 0x1410fb8a0
 * 29 bytes, 3 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1410fb8c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519d90 g_142519d90 read 8
 * interface:
 *   signature: void sub_1410fb8a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fb8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb8a0_32) == 16, "");

struct s_1410fb8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410fb8a0 sub_1410fb8a0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1410fb8a0(uint64_t a1)
{
    struct s_1410fb8a0_32 *v1;

    v1 = *(ptr_u *)&g_142519d90;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_64 = a1;
    sub_1410fb8c0(*(uint64_u *)&g_142519d90); return;
}
