/* sub_1419383b0 @ 0x1419383b0
 * 74 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419383c7 QueryPerformanceCounter (import)
 *   0x1419383ee sub_1417c07d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1419383b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419383b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419383b0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419383b0_0) == 16, "");

struct s_1419383b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419383b0_32) == 18, "");

// 0x1419383b0 sub_1419383b0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1419383b0(struct s_1419383b0_0 *a1)
{
    struct s_1419383b0_32 *v1;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_18 = 0xfffffffffffffffe;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (struct s_1419383b0_32 *)a1->f0x0_64;
    v1->f0x0_64 = v1->f0x0_64 + (shadow_0 - a1->f0x8_64);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x0_64 + 16), 0);
    return;
}
