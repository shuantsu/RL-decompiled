/* sub_1416ef210 @ 0x1416ef210
 * 127 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef227 QueryPerformanceCounter (import)
 *   0x1416ef25a GetTickCount (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce40 g_14255ce40 read 1
 *   0x14255ce48 g_14255ce48 read 8
 * interface:
 *   signature: i64@rax sub_1416ef210(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ef210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef210_0) == 12, "");

// 0x1416ef210 sub_1416ef210 (127 bytes)
// likely: the result (heuristic)
struct s_1416ef210_0 *sub_1416ef210(struct s_1416ef210_0 *a1)
{
    uint32_t v1;
    int64_t v2, v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)&g_14255ce40 == 0) {
        v1 = (uint32_t)GetTickCount() /* likely */;
        a1->f0x0_64 = v1 / 1000;
        a1->f0x8_32 = v1 % 1000 * 1000;
        return a1;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2 = shadow_0;
    v3 = *(uint64_u *)&g_14255ce48;
    v4 = v2 % v3;
    a1->f0x0_64 = v2 / v3;
    a1->f0x8_32 = v4 * 1000000 / *(int64_u *)&g_14255ce48;
    return a1;
}
