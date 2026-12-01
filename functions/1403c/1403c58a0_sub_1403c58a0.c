/* sub_1403c58a0 @ 0x1403c58a0
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c58ca sub_1403dd480
 *   0x1403c58cf _Cnd_do_broadcast_at_thread_exit (import)
 *   0x1403c58dc sub_1417096b8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i32@rax sub_1403c58a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c58a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403dd480_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c58a0_0) == 12, "");

struct s_1403c58a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c58a0_32) == 96, "");

struct s_1403c58a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c58a0_33) == 12, "");

struct s_1403dd480_0; /* likely: accessed elsewhere (types.h) */

// 0x1403c58a0 sub_1403c58a0 (73 bytes)
// likely: the result (heuristic)
int32_t sub_1403c58a0(struct s_1403c58a0_0 *a1)
{
    struct s_1403c58a0_32 *gs_base; // = gs_base at entry

    *(uint32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 8) = a1->f0x8_32;
    sub_1403dd480(a1->f0x0_64);
    _Cnd_do_broadcast_at_thread_exit() /* likely */;
    sub_14038f780();
    return 0;
}
