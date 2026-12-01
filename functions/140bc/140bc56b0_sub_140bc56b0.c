/* sub_140bc56b0 @ 0x140bc56b0
 * 78 bytes, 8 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc56d9 sub_140bc1ed0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc56b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc56b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc56b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc56b0_32) == 104, "");

struct s_140bc56b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc56b0_33) == 104, "");

// 0x140bc56b0 sub_140bc56b0 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc56b0(void)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc56b0_32 *v2;
    struct s_140bc56b0_33 *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        v3 = (struct s_140bc56b0_33 *)v2->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
            return 0;
        }
        sub_140bc1ed0(&shadow_1, v1);
        v3 = (struct s_140bc56b0_33 *)shadow_1;
    }
    if (v3 != NULL) {
        return v3->f0x60_64;
    }
    return 0;
}
