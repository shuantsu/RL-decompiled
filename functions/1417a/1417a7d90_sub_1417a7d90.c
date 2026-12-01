/* sub_1417a7d90 @ 0x1417a7d90
 * 74 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7dc3 sub_1417734d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_1417a7d90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7d90_32) == 24, "");

struct s_1417a7d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a7d90_33) == 40, "");

// 0x1417a7d90 sub_1417a7d90 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1417a7d90(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (*(uint32_u *)a1 != 0) {
        v1 = 0;
        do {
            sub_1417734d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14255ab80 + 16) + (v1 << 3)) + 32));
            v2 = (uint32_t)v1 + 1;
            v1 = v2;
        } while (v2 < *(uint32_u *)a1);
    }
    return;
}
