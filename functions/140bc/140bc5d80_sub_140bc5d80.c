/* sub_140bc5d80 @ 0x140bc5d80
 * 84 bytes, 8 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc5da9 sub_140bc1ed0
 *   0x140bc5dca sub_140bc1ed0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: void sub_140bc5d80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc5d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5d80_32) == 104, "");

// 0x140bc5d80 sub_140bc5d80 (84 bytes)
// likely: that there is no result (heuristic)
void sub_140bc5d80(void)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc5d80_32 *v2;
    uint64_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        sub_140bc1ed0(&shadow_1, v1);
        return;
    }
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
            sub_140bc1ed0(&shadow_1, v1);
            return;
        }
        sub_140bc1ed0(&shadow_1, v1);
        v3 = shadow_1;
        v1 = *(ptr_u *)&g_1424fb810;
    }
    if (v3 != 0) {
        return;
    }
    sub_140bc1ed0(&shadow_1, v1);
    return;
}
