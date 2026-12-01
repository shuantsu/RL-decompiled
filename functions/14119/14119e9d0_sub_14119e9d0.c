/* sub_14119e9d0 @ 0x14119e9d0
 * 91 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e9d5 __chkstk
 *   0x14119e9fe memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14119e9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119e9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e9d0_0) == 600, "");

// 0x14119e9d0 sub_14119e9d0 (91 bytes)
// likely: the result (heuristic)
int32_t sub_14119e9d0(struct s_14119e9d0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x250_64;
    v2 = (uint64_t)a1 + 600;
    if (v1 <= 3) {
        shadow_0 = 0;
        memcpy(&shadow_0, v2, v1) /* likely */;
        v2 = (uint64_t)&shadow_0;
    }
    return ((((((uint32_t)*(uint8_t *)(v2 + 3) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 1)) << 8) | *(uint8_t *)v2;
}
